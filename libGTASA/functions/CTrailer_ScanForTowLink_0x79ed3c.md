# Function: `ScanForTowLink`

> **Qualified Name:** `CTrailer::ScanForTowLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79ed3c` |
| **Signature** | `void ScanForTowLink(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x79ed3c` .. `0x79eebf` |

## Function Metadata

**Comment:**

Trailer.cpp:618
DWARF DIE: 1182c67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForTowLink(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79ed3c
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void ScanForTowLink(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlaybackGoingOnForCar @ 0x32b330 | CVehicleRecording
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CTrailer * | CTrailer
 * TYPE: short | short
 * TYPE: uint | uint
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
 * TYPE: bool | bool
 * TYPE: short[2] | short[2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:618
   DWARF DIE: 1182c67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForTowLink(CTrailer * this) */

void __thiscall CTrailer::ScanForTowLink(CTrailer *this)

{
  bool bVar1;
  uint uVar2;
  CTrailer *pCVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  CEntity *apCStackY_400f0 [32764];
  short local_f4 [2];
  CEntity *apCStack_f0 [16];
  RwV3d local_70;
  ulonglong local_60;
  float local_58;
  
                    /* Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CVector vecTowHitchPos@[???]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vecTowBarPos@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???]
                       Unresolved local var: CVector vecDiff@[???] */
  if ((((this->super_CAutomobile).super_CVehicle.m_pTowingVehicle == (CVehicle *)0x0) &&
      (bVar1 = CVehicleRecording::IsPlaybackGoingOnForCar((CVehicle *)this), !bVar1)) &&
     ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex != 0x262)
     ) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_60 = 0;
    local_58 = 0.0;
    local_70.x = 0.0;
    local_70.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_70.z = 0.0;
    uVar2 = (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable._vptr_CPlaceable[0x3c])(this,&local_70,0,this);
    if (((uVar2 & 1) != 0) &&
       (CWorld::FindObjectsInRange
                  ((CVector *)&local_70,10.0,true,local_f4,0x10,apCStack_f0,false,true,false,false,
                   false), 0 < local_f4[0])) {
      sVar4 = 0;
      do {
        pCVar3 = (CTrailer *)apCStack_f0[sVar4];
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (((pCVar3 != this) &&
            (uVar2 = (*(pCVar3->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable._vptr_CPlaceable[0x3d])(pCVar3,&local_60,0,this),
            (uVar2 & 1) != 0)) &&
           ((fVar5 = local_70.x - (float)local_60,
            fVar6 = local_70.y - (float)((ulong)local_60 >> 0x20),
            SQRT(fVar5 * fVar5 + fVar6 * fVar6) < RELINK_TRAILER_DIFF_LIMIT_XY &&
            (ABS(local_70.z - local_58) < RELINK_TRAILER_DIFF_LIMIT_Z)))) {
          (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            _vptr_CPlaceable[0x3e])(this,pCVar3,0);
          return;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < local_f4[0]);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79ed5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x79ed5c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79ed5c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79ed5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79ed60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x79ed60` | **CBRANCH** | `` | `(ram, 0x79ee88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79ed68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b330, 8), (unique, 0x100001fa, 8)` | Direct function call |
| 7 | `0x79ed68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x79ed68` | **INDIRECT** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x79ed68` | **INDIRECT** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x79ed68` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x79ed6c` | **CBRANCH** | `` | `(ram, 0x79ee88, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 12 | `0x79ed6c` | **BOOL_NEGATE** | `(unique, 0x1000007d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x79ed70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x79ed70` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79ed70` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79ed70` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79ed70` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79ed70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79ed74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x262, 2)` | Integer inequality comparison (!=) |
| 20 | `0x79ed78` | **CBRANCH** | `` | `(ram, 0x79ee88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x79ed80` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x79ed84` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x79ed88` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 24 | `0x79ed88` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x79ed88` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x79ed8c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x79ed90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 28 | `0x79ed90` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79ed90` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79ed90` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79ed90` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x79ed90` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79ed90` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79ed94` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79eda0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x79eda0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x79eda8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 38 | `0x79eda8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79eda8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79eda8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x79eda8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x79eda8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x79eda8` | **INDIRECT** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x79eda8` | **INDIRECT** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x79edac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x79edac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x79edac` | **CBRANCH** | `` | `(ram, 0x79ee88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x79edb4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79edbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79edc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79ede0` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x10000202, 8), (const, 0x41200000, 4), ...` | Direct function call |
| 52 | `0x79ede0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x79ede0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79ede0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79ede0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x79ede0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x79ede0` | **INDIRECT** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x79ede0` | **INDIRECT** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x79ede0` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x79edec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff0c, 2)` | Signed integer less-than (<) |
| 61 | `0x79edec` | **CBRANCH** | `` | `(ram, 0x79ee88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x79ee00` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 63 | `0x79ee04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x79ee04` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x79ee04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x79ee04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x79ee04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x79ee04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x79ee04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x79ee04` | **MULTIEQUAL** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (ram, 0x98dc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x79ee04` | **MULTIEQUAL** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (ram, 0x98dc74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x79ee08` | **LOAD** | `(unique, 0x1000020a, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x79ee08` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79ee08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x79ee08` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 76 | `0x79ee0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 77 | `0x79ee10` | **CBRANCH** | `` | `(ram, 0x79ee74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x79ee14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 79 | `0x79ee14` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79ee14` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79ee14` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79ee14` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79ee14` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79ee14` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79ee18` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79ee24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x79ee24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x79ee2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 89 | `0x79ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x79ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x79ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x79ee2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x79ee2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x79ee2c` | **INDIRECT** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x79ee2c` | **INDIRECT** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x79ee30` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 97 | `0x79ee30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x79ee30` | **CBRANCH** | `` | `(ram, 0x79ee74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x79ee3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 100 | `0x79ee3c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 101 | `0x79ee3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x79ee3c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x79ee3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x79ee3c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100001f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x79ee3c` | **INT_RIGHT** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000212, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x79ee3c` | **CAST** | `(unique, 0x10000212, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Type cast without changing bit representation |
| 107 | `0x79ee44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x79ee44` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 109 | `0x79ee48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 110 | `0x79ee4c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 111 | `0x79ee50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98dc70, 4)` | Floating-point less-than |
| 112 | `0x79ee54` | **CBRANCH** | `` | `(ram, 0x79ee74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x79ee64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| 114 | `0x79ee68` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 115 | `0x79ee6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98dc74, 4)` | Floating-point less-than |
| 116 | `0x79ee70` | **CBRANCH** | `` | `(ram, 0x79eea4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x79ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x79ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x79ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x79ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x79ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x79ee74` | **MULTIEQUAL** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x79ee74` | **MULTIEQUAL** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x79ee78` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40b8, 2), (const, 0x1, 2)` | Integer addition |
| 125 | `0x79ee84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2)` | Signed integer less-than (<) |
| 126 | `0x79ee84` | **CBRANCH** | `` | `(ram, 0x79ee04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x79ee88` | **MULTIEQUAL** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x79ee88` | **MULTIEQUAL** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x79eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x79eea0` | **COPY** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4)` | Direct copy/assignment of a value |
| 131 | `0x79eea0` | **COPY** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4)` | Direct copy/assignment of a value |
| 132 | `0x79eea0` | **COPY** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4)` | Direct copy/assignment of a value |
| 133 | `0x79eea0` | **COPY** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4)` | Direct copy/assignment of a value |
| 134 | `0x79eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x79eea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 136 | `0x79eea4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x79eea4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79eea4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x79eea4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x79eea4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x79eea4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x79eeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x79eeb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x79eeb8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 145 | `0x79eeb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x79eeb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x79eeb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x79eeb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x79eeb8` | **INDIRECT** | `(ram, 0x98dc70, 4)` | `(ram, 0x98dc70, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x79eeb8` | **INDIRECT** | `(ram, 0x98dc74, 4)` | `(ram, 0x98dc74, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 68 | 935 | 867 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 935 | 936 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 936 | 942 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 937 | 942 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 754 | 1131 | 377 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 941 | 942 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 938 | 938 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 72 | 944 | 872 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 944 | 945 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 945 | 951 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 946 | 951 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 266 | 950 | 684 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 950 | 951 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 947 | 947 | 0 |
| fVar6 | (register, 0x5004, 4) | ? | — | 209 | 220 | 11 |
| this | (register, 0x4000, 8) | ? | — | 91 | 1128 | 1037 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 296 | 886 | 590 |
| sVar4 | (register, 0x40b8, 2) | ? | — | 165 | 886 | 721 |
| sVar4 | (register, 0x40b8, 2) | ? | — | 886 | 888 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 208 | 219 | 11 |
| uVar2 | (register, 0x4000, 4) | ? | — | 91 | 93 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 192 | 194 | 2 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 175 | 1130 | 955 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 917 | 1124 | 207 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 917 | 918 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 918 | 924 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 919 | 924 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 670 | 923 | 253 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 923 | 924 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 920 | 920 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 45 | 1043 | 998 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 907 | 907 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 907 | 908 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 908 | 909 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 154 | 915 | 761 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 910 | 915 | 5 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 910 | 914 | 4 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 312 | 915 | 603 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x79ee04 | INDIRECT@0x79ee2c, MULTIEQUAL@0x79ee74 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x79ee74 | MULTIEQUAL@0x79ee04 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x79ee04 | INDIRECT@0x79ee2c, MULTIEQUAL@0x79ee74 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x79ee74 | MULTIEQUAL@0x79ee04 |
| sVar4 | (register, 0x40b8, 2) | 0x79ee04 | INT_SEXT@0x79ee04, INT_ADD@0x79ee78 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x79ee04 | INDIRECT@0x79ee2c, MULTIEQUAL@0x79ee74 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x79ee74 | MULTIEQUAL@0x79ee04 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x79ee04 | INDIRECT@0x79ee2c, MULTIEQUAL@0x79ee74 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x79ee74 | MULTIEQUAL@0x79ee04, INT_SLESS@0x79ee84 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 109

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79ed3c | — |
| block_1 | BlockNode | B1 | 0x79ed64 | — |
| block_2 | BlockNode | B2 | 0x79ed70 | — |
| block_3 | BlockNode | B3 | 0x79ed7c | — |
| block_4 | BlockNode | B4 | 0x79edb0 | — |
| block_5 | BlockNode | B5 | 0x79edf0 | — |
| block_6 | BlockNode | B6 | 0x79ee04 | — |
| block_7 | BlockNode | B7 | 0x79ee14 | — |
| block_8 | BlockNode | B8 | 0x79ee34 | — |
| block_9 | BlockNode | B9 | 0x79ee58 | — |
| block_10 | BlockNode | B10 | 0x79ee88 | — |
| block_11 | BlockNode | B11 | 0x79ee74 | — |
| block_12 | BlockNode | B12 | 0x79ee88 | — |
| stmt_0 | StmtNode | load | 0x79ed5c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79ed5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79ed5c | 2 |
| expr_5 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79ed5c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x638, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79ed60 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x79ed60 | 5 |
| expr_11 | ExprNode | None (ram, 0x79ee88, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | call | 0x79ed68 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x32b330, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79ed68 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79ed68 | 8 |
| expr_17 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79ed68 | 9 |
| expr_19 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79ed68 | 10 |
| expr_21 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x79ed6c | 11 |
| expr_23 | ExprNode | None (ram, 0x79ee88, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x79ed6c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007d, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x79ed70 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79ed70 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79ed70 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79ed70 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79ed70 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79ed70 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e2, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79ed74 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x262, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x79ed78 | 20 |
| expr_41 | ExprNode | None (ram, 0x79ee88, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x79ed80 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79ed84 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79ed88 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x79ed88 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79ed88 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79ed8c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x79ed90 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79ed90 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79ed90 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79ed90 | 30 |
| expr_61 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79ed90 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79ed90 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79ed90 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79ed94 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_70 | StmtNode | load | 0x79eda0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79eda0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x79eda8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x79eda8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79eda8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79eda8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x79eda8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x79eda8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x79eda8 | 43 |
| expr_87 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x79eda8 | 44 |
| expr_89 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79edac | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79edac | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x79edac | 47 |
| expr_95 | ExprNode | None (ram, 0x79ee88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x79edb4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79edbc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79edc4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_102 | StmtNode | call | 0x79ede0 | 51 |
| expr_103 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x10000202, 8), (const, 0x41200000, 4), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x79ede0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79ede0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79ede0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79ede0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79ede0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x79ede0 | 57 |
| expr_115 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79ede0 | 58 |
| expr_117 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79ede0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79edec | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffff0c, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x79edec | 61 |
| expr_123 | ExprNode | None (ram, 0x79ee88, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x79ee00 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x79ee04 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x79ee04 | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x7c800, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x79ee04 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x79ee04 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x79ee04 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x79ee04 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x79ee04 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x79ee04 | 70 |
| expr_141 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (ram, 0x98dc70, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79ee04 | 71 |
| expr_143 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (ram, 0x98dc74, 4) | — | — |
| stmt_144 | StmtNode | load | 0x79ee08 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020a, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79ee08 | 73 |
| expr_147 | ExprNode | (unique, 0x10000132, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79ee08 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x79ee08 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79ee0c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x79ee10 | 77 |
| expr_155 | ExprNode | None (ram, 0x79ee74, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x79ee14 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79ee14 | 79 |
| expr_159 | ExprNode | (unique, 0x10000142, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79ee14 | 80 |
| expr_161 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79ee14 | 81 |
| expr_163 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79ee14 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79ee14 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79ee14 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79ee18 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x79ee24 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79ee24 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x79ee2c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x79ee2c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0xc0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79ee2c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x79ee2c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x79ee2c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x79ee2c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79ee2c | 94 |
| expr_189 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (const, 0xc0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79ee2c | 95 |
| expr_191 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (const, 0xc0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79ee30 | 96 |
| expr_193 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79ee30 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x79ee30 | 98 |
| expr_197 | ExprNode | None (ram, 0x79ee74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x79ee3c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79ee3c | 100 |
| expr_201 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79ee3c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79ee3c | 102 |
| expr_205 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79ee3c | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79ee3c | 104 |
| expr_209 | ExprNode | (register, 0x5024, 4) (unique, 0x100001f2, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79ee3c | 105 |
| expr_211 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000212, 8), (const, 0x20, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79ee3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000212, 8) (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79ee44 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79ee44 | 108 |
| expr_217 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79ee48 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79ee4c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79ee50 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x98dc70, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x79ee54 | 112 |
| expr_225 | ExprNode | None (ram, 0x79ee74, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x79ee64 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x79ee68 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x79ee6c | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x98dc74, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x79ee70 | 116 |
| expr_233 | ExprNode | None (ram, 0x79eea4, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x79ee74 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x79ee74 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x79ee74 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x79ee74 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x79ee74 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x79ee74 | 122 |
| expr_245 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4)... | — | — |
| stmt_246 | StmtNode | assignment | 0x79ee74 | 123 |
| expr_247 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x79ee78 | 124 |
| expr_249 | ExprNode | (unique, 0x7c800, 2) (register, 0x40b8, 2), (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x79ee84 | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x79ee84 | 126 |
| expr_253 | ExprNode | None (ram, 0x79ee04, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x79ee88 | 127 |
| expr_255 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x79ee88 | 128 |
| expr_257 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4)... | — | — |
| stmt_258 | StmtNode | return | 0x79eea0 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79eea0 | 130 |
| expr_261 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x79eea0 | 131 |
| expr_263 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x79eea0 | 132 |
| expr_265 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79eea0 | 133 |
| expr_267 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4) | — | — |
| stmt_268 | StmtNode | return | 0x79eea0 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x79eea4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x79eea4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79eea4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79eea4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79eea4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x79eea4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79eea4 | 141 |
| expr_283 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x79eeb4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x79eeb4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x79eeb8 | 144 |
| expr_289 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co... | — | — |
| stmt_290 | StmtNode | assignment | 0x79eeb8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x16b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x79eeb8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79eeb8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x16b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79eeb8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79eeb8 | 149 |
| expr_299 | ExprNode | (ram, 0x98dc70, 4) (ram, 0x98dc70, 4), (const, 0x16b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79eeb8 | 150 |
| expr_301 | ExprNode | (ram, 0x98dc74, 4) (ram, 0x98dc74, 4), (const, 0x16b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79ed5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x79ed5c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79ed5c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79ed5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x638, 8) | inferred |
| 4 | 0x79ed60 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79ed60 | if ((unique, 0x31400, 1)) goto (ram, 0x79ee88, 1) |  | (ram, 0x79ee88, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x79ed68 | (register, 0x4000, 1) = (ram, 0x32b330, 8)((unique, 0x100001fa, 8)) | (register, 0x4000, 1) | (ram, 0x32b330, 8), (unique, 0x100001fa, 8) | inferred |
| 7 | 0x79ed68 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x2d, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x2d, 4) | inferred |
| 8 | 0x79ed68 | (ram, 0x98dc70, 4) = indirect((ram, 0x98dc70, 4), (const, 0x2d, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x79ed68 | (ram, 0x98dc74, 4) = indirect((ram, 0x98dc74, 4), (const, 0x2d, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x79ed68 | (unique, 0x100001fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x79ed6c | if ((unique, 0x1000007d, 1)) goto (ram, 0x79ee88, 1) |  | (ram, 0x79ee88, 1), (unique, 0x1000007d, 1) | inferred |
| 12 | 0x79ed6c | (unique, 0x1000007d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000007d, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x79ed70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x79ed70 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79ed70 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79ed70 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79ed70 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 18 | 0x79ed70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e2, 8), (const, 0x32, 8) | inferred |
| 19 | 0x79ed74 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x262, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x262, 2) | inferred |
| 20 | 0x79ed78 | if ((register, 0x108, 1)) goto (ram, 0x79ee88, 1) |  | (ram, 0x79ee88, 1), (register, 0x108, 1) | inferred |
| 21 | 0x79ed80 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x79ed84 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x79ed88 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 24 | 0x79ed88 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x79ed88 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x79ed8c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x79ed90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 28 | 0x79ed90 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79ed90 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79ed90 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x79ed90 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x79ed90 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79ed90 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79ed94 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 35 | 0x79eda0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x79eda0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 37 | 0x79eda8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 38 | 0x79eda8 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x5b, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x5b, 4) | inferred |
| 39 | 0x79eda8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x79eda8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5b, 4) | inferred |
| 41 | 0x79eda8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5b, 4) | inferred |
| 42 | 0x79eda8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5b, 4) | inferred |
| 43 | 0x79eda8 | (ram, 0x98dc70, 4) = indirect((ram, 0x98dc70, 4), (const, 0x5b, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (const, 0x5b, 4) | inferred |
| 44 | 0x79eda8 | (ram, 0x98dc74, 4) = indirect((ram, 0x98dc74, 4), (const, 0x5b, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x79edac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 46 | 0x79edac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x79edac | if ((unique, 0x30c00, 1)) goto (ram, 0x79ee88, 1) |  | (ram, 0x79ee88, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x79edb4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 49 | 0x79edbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 50 | 0x79edc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 51 | 0x79ede0 | (ram, 0x32d380, 8)((unique, 0x10000202, 8), (const, 0x41200000, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x10, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x10000202, 8), (const, 0x41200000, 4)... | inferred |
| 52 | 0x79ede0 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x8c, 4) | inferred |
| 53 | 0x79ede0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | inferred |
| 54 | 0x79ede0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | inferred |
| 55 | 0x79ede0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | inferred |
| 56 | 0x79ede0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x79ede0 | (ram, 0x98dc70, 4) = indirect((ram, 0x98dc70, 4), (const, 0x8c, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (const, 0x8c, 4) | inferred |
| 58 | 0x79ede0 | (ram, 0x98dc74, 4) = indirect((ram, 0x98dc74, 4), (const, 0x8c, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (const, 0x8c, 4) | inferred |
| 59 | 0x79ede0 | (unique, 0x10000202, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x79edec | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffff0c, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffff0c, 2) | inferred |
| 61 | 0x79edec | if ((unique, 0x2400, 1)) goto (ram, 0x79ee88, 1) |  | (ram, 0x79ee88, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x79ee00 | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 63 | 0x79ee04 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 2)) | (register, 0x4040, 8) | (register, 0x40b8, 2) | inferred |
| 64 | 0x79ee04 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x7c800, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x7c800, 2) | inferred |
| 65 | 0x79ee04 | (stack, 0xffffffffffffff0c, 2) = phi((stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2) | inferred |
| 66 | 0x79ee04 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 67 | 0x79ee04 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 68 | 0x79ee04 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 69 | 0x79ee04 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 70 | 0x79ee04 | (ram, 0x98dc70, 4) = phi((ram, 0x98dc70, 4), (ram, 0x98dc70, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (ram, 0x98dc70, 4) | inferred |
| 71 | 0x79ee04 | (ram, 0x98dc74, 4) = phi((ram, 0x98dc74, 4), (ram, 0x98dc74, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (ram, 0x98dc74, 4) | inferred |
| 72 | 0x79ee08 | (unique, 0x1000020a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020a, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x79ee08 | (unique, 0x10000132, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000132, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 74 | 0x79ee08 | (unique, 0xe300, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x79ee08 | (register, 0x40a0, 8) = cast((unique, 0x1000020a, 8)) | (register, 0x40a0, 8) | (unique, 0x1000020a, 8) | inferred |
| 76 | 0x79ee0c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x79ee10 | if ((register, 0x108, 1)) goto (ram, 0x79ee74, 1) |  | (ram, 0x79ee74, 1), (register, 0x108, 1) | inferred |
| 78 | 0x79ee14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 79 | 0x79ee14 | (unique, 0x10000142, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79ee14 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 81 | 0x79ee14 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x79ee14 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 83 | 0x79ee14 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 84 | 0x79ee14 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 85 | 0x79ee18 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 86 | 0x79ee24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x79ee24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 88 | 0x79ee2c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8)... | inferred |
| 89 | 0x79ee2c | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0xc0, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0xc0, 4) | inferred |
| 90 | 0x79ee2c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | inferred |
| 91 | 0x79ee2c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | inferred |
| 92 | 0x79ee2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4) | inferred |
| 93 | 0x79ee2c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4) | inferred |
| 94 | 0x79ee2c | (ram, 0x98dc70, 4) = indirect((ram, 0x98dc70, 4), (const, 0xc0, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (const, 0xc0, 4) | inferred |
| 95 | 0x79ee2c | (ram, 0x98dc74, 4) = indirect((ram, 0x98dc74, 4), (const, 0xc0, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (const, 0xc0, 4) | inferred |
| 96 | 0x79ee30 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 97 | 0x79ee30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x79ee30 | if ((unique, 0x30c00, 1)) goto (ram, 0x79ee74, 1) |  | (ram, 0x79ee74, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x79ee3c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x79ee3c | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 101 | 0x79ee3c | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 102 | 0x79ee3c | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 103 | 0x79ee3c | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 104 | 0x79ee3c | (register, 0x5024, 4) = subpiece((unique, 0x100001f2, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100001f2, 8), (const, 0x0, 4) | inferred |
| 105 | 0x79ee3c | (unique, 0x100001f2, 8) = int_right((unique, 0x10000212, 8), (const, 0x20, 4)) | (unique, 0x100001f2, 8) | (unique, 0x10000212, 8), (const, 0x20, 4) | inferred |
| 106 | 0x79ee3c | (unique, 0x10000212, 8) = cast((stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000212, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 107 | 0x79ee44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x79ee44 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 109 | 0x79ee48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 110 | 0x79ee4c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x79ee50 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x98dc70, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x98dc70, 4) | inferred |
| 112 | 0x79ee54 | if ((register, 0x100, 1)) goto (ram, 0x79ee74, 1) |  | (ram, 0x79ee74, 1), (register, 0x100, 1) | inferred |
| 113 | 0x79ee64 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 114 | 0x79ee68 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x79ee6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x98dc74, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x98dc74, 4) | inferred |
| 116 | 0x79ee70 | if ((register, 0x100, 1)) goto (ram, 0x79eea4, 1) |  | (ram, 0x79eea4, 1), (register, 0x100, 1) | inferred |
| 117 | 0x79ee74 | (stack, 0xffffffffffffff0c, 2) = phi((stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (st... | inferred |
| 118 | 0x79ee74 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 119 | 0x79ee74 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 120 | 0x79ee74 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 121 | 0x79ee74 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 122 | 0x79ee74 | (ram, 0x98dc70, 4) = phi((ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0... | inferred |
| 123 | 0x79ee74 | (ram, 0x98dc74, 4) = phi((ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0... | inferred |
| 124 | 0x79ee78 | (unique, 0x7c800, 2) = (register, 0x40b8, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x40b8, 2), (const, 0x1, 2) | exact |
| 125 | 0x79ee84 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2) | inferred |
| 126 | 0x79ee84 | if ((unique, 0x2400, 1)) goto (ram, 0x79ee04, 1) |  | (ram, 0x79ee04, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x79ee88 | (ram, 0x98dc70, 4) = phi((ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0x98dc70, 4), (ram, 0... | inferred |
| 128 | 0x79ee88 | (ram, 0x98dc74, 4) = phi((ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0x98dc74, 4), (ram, 0... | inferred |
| 129 | 0x79eea0 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x79eea0 | (ram, 0x98dc70, 4) = copy((ram, 0x98dc70, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4) | inferred |
| 131 | 0x79eea0 | (ram, 0x98dc74, 4) = copy((ram, 0x98dc74, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4) | inferred |
| 132 | 0x79eea0 | (ram, 0x98dc70, 4) = copy((ram, 0x98dc70, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4) | inferred |
| 133 | 0x79eea0 | (ram, 0x98dc74, 4) = copy((ram, 0x98dc74, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4) | inferred |
| 134 | 0x79eea0 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x79eea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 136 | 0x79eea4 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x79eea4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 138 | 0x79eea4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 139 | 0x79eea4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 140 | 0x79eea4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 141 | 0x79eea4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 142 | 0x79eeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x79eeb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 144 | 0x79eeb8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 145 | 0x79eeb8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16b, 4) | inferred |
| 146 | 0x79eeb8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16b, 4) | inferred |
| 147 | 0x79eeb8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16b, 4) | inferred |
| 148 | 0x79eeb8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4) | inferred |
| 149 | 0x79eeb8 | (ram, 0x98dc70, 4) = indirect((ram, 0x98dc70, 4), (const, 0x16b, 4)) | (ram, 0x98dc70, 4) | (ram, 0x98dc70, 4), (const, 0x16b, 4) | inferred |
| 150 | 0x79eeb8 | (ram, 0x98dc74, 4) = indirect((ram, 0x98dc74, 4), (const, 0x16b, 4)) | (ram, 0x98dc74, 4) | (ram, 0x98dc74, 4), (const, 0x16b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x79ed3c\n0x79ed60"]
    BB1["Block 1\n0x79ed64\n0x79ed6c"]
    BB2["Block 2\n0x79ed70\n0x79ed78"]
    BB3["Block 3\n0x79ed7c\n0x79edac"]
    BB4["Block 4\n0x79edb0\n0x79edec"]
    BB5["Block 5\n0x79edf0\n0x79ee00"]
    BB6["Block 6\n0x79ee04\n0x79ee10"]
    BB7["Block 7\n0x79ee14\n0x79ee30"]
    BB8["Block 8\n0x79ee34\n0x79ee54"]
    BB9["Block 9\n0x79ee58\n0x79ee70"]
    BB10["Block 10\n0x79ee88\n0x79eebc"]
    BB11["Block 11\n0x79ee74\n0x79ee84"]
    BB12["Block 12\n0x79ee88\n0x79eea0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79ed3c | 0x79ed60 | 0 | 2 |
| 1 | 0x79ed64 | 0x79ed6c | 1 | 2 |
| 2 | 0x79ed70 | 0x79ed78 | 1 | 2 |
| 3 | 0x79ed7c | 0x79edac | 1 | 2 |
| 4 | 0x79edb0 | 0x79edec | 1 | 2 |
| 5 | 0x79edf0 | 0x79ee00 | 1 | 1 |
| 6 | 0x79ee04 | 0x79ee10 | 2 | 2 |
| 7 | 0x79ee14 | 0x79ee30 | 1 | 2 |
| 8 | 0x79ee34 | 0x79ee54 | 1 | 2 |
| 9 | 0x79ee58 | 0x79ee70 | 1 | 2 |
| 10 | 0x79ee88 | 0x79eebc | 1 | 0 |
| 11 | 0x79ee74 | 0x79ee84 | 4 | 2 |
| 12 | 0x79ee88 | 0x79eea0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x79ed3c\n0x79ed63"]
    BB1["Block 1\n0x79ed64\n0x79ed6f"]
    BB2["Block 2\n0x79ed70\n0x79ed7b"]
    BB3["Block 3\n0x79ed7c\n0x79edaf"]
    BB4["Block 4\n0x79edb0\n0x79edef"]
    BB5["Block 5\n0x79edf0\n0x79ee03"]
    BB6["Block 6\n0x79ee04\n0x79ee13"]
    BB7["Block 7\n0x79ee14\n0x79ee33"]
    BB8["Block 8\n0x79ee34\n0x79ee57"]
    BB9["Block 9\n0x79ee58\n0x79ee73"]
    BB10["Block 10\n0x79ee74\n0x79ee87"]
    BB11["Block 11\n0x79ee88\n0x79eea3"]
    BB12["Block 12\n0x79eea4\n0x79eebf"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79ed3c | 0x79ed63 | 10 |
| 1 | 0x79ed64 | 0x79ed6f | 3 |
| 2 | 0x79ed70 | 0x79ed7b | 3 |
| 3 | 0x79ed7c | 0x79edaf | 13 |
| 4 | 0x79edb0 | 0x79edef | 16 |
| 5 | 0x79edf0 | 0x79ee03 | 5 |
| 6 | 0x79ee04 | 0x79ee13 | 4 |
| 7 | 0x79ee14 | 0x79ee33 | 8 |
| 8 | 0x79ee34 | 0x79ee57 | 9 |
| 9 | 0x79ee58 | 0x79ee73 | 7 |
| 10 | 0x79ee74 | 0x79ee87 | 5 |
| 11 | 0x79ee88 | 0x79eea3 | 7 |
| 12 | 0x79eea4 | 0x79eebf | 7 |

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
| 6 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b330, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanForTowLink["ScanForTowLink"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ScanForTowLink
    IsPlaybackGoingOnForCar_callee["IsPlaybackGoingOnForCar"]
    ScanForTowLink -->|"call"| IsPlaybackGoingOnForCar_callee
    None_callee[""]
    ScanForTowLink --->|"indirect"| None_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    ScanForTowLink -->|"call"| FindObjectsInRange_callee
    None_callee[""]
    ScanForTowLink --->|"indirect"| None_callee
    None_callee[""]
    ScanForTowLink --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CTrailer` | `0x79ec18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlaybackGoingOnForCar` | `CVehicleRecording` | `0x32b330` | `0x79ed68` | No | Yes | IsPlaybackGoingOnForCar |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79eda8` | Yes | No |  |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x79ede0` | No | Yes | FindObjectsInRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79ee2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79eeb8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885520` | — | — | INDIRECTION | No | Yes |
| `0x905cb8` | — | — | DATA | No | Yes |
| `0x79ec70` | CTrailer::ProcessAI | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
