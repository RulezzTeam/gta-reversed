# Function: `Teleport`

> **Qualified Name:** `CObject::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63eedc` |
| **Signature** | `void Teleport(CObject * this, CVector NewCoors, Bool8 bClearOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x63eedc` .. `0x63ef7b` |

## Function Metadata

**Comment:**

Object.cpp:2451
DWARF DIE: bac919
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Teleport(CObject * this, CVector NewCoors, Bool8 bClearOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63eedc
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void Teleport(CObject * this, CVector NewCoors, Bool8 bClearOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: CObject * | CObject
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2451
   DWARF DIE: bac919
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Teleport(CObject * this, CVector NewCoors, Bool8
   bClearOrientation) */

void __thiscall CObject::Teleport(CObject *this,CVector NewCoors,Bool8 bClearOrientation)

{
  RwMatrix *pMatrix;
  CMatrix *pCVar1;
  RwObject *pRVar2;
  
  CWorld::Remove((CEntity *)this);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         NewCoors.super_RwV3d.x;
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
         NewCoors.super_RwV3d.y;
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
         NewCoors.super_RwV3d.z;
    pRVar2 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  }
  else {
    pCVar1->tx = NewCoors.super_RwV3d.x;
    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = NewCoors.super_RwV3d.y;
    ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = NewCoors.super_RwV3d.z;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar2 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  }
  if (pRVar2 != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar2->parent + 0x20);
    if (pCVar1 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar1,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)this);
  CWorld::Add((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63eedc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x63eedc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x63eedc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x63ef00` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000300, 8)` | Direct function call |
| 4 | `0x63ef00` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x63ef04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x63ef04` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63ef04` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63ef04` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63ef04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63ef08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x63ef08` | **CBRANCH** | `` | `(ram, 0x63ef2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63ef0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x63ef0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63ef10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x63ef10` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63ef10` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63ef10` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63ef10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63ef14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x63ef14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63ef18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x63ef18` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63ef18` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63ef18` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63ef18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63ef1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 27 | `0x63ef1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63ef20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x63ef20` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63ef20` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63ef20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x63ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x63ef2c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63ef2c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63ef2c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63ef2c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63ef2c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63ef2c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63ef2c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63ef2c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63ef2c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63ef2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63ef2c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63ef2c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63ef2c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63ef2c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63ef30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x63ef30` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63ef30` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63ef30` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63ef30` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63ef30` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63ef30` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63ef30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63ef34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x63ef34` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63ef34` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63ef34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63ef38` | **INT_NOTEQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x63ef38` | **CBRANCH** | `` | `(ram, 0x63ef5c, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 62 | `0x63ef38` | **MULTIEQUAL** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x63ef3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x63ef3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63ef40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x63ef40` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63ef40` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63ef40` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63ef40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63ef44` | **INT_ADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x20, 8)` | Integer addition |
| 71 | `0x63ef44` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x63ef44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 73 | `0x63ef48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x63ef48` | **CBRANCH** | `` | `(ram, 0x63ef54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x63ef4c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 76 | `0x63ef50` | **BRANCH** | `` | `(ram, 0x63ef5c, 1)` | Unconditional jump to target address |
| 77 | `0x63ef54` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63ef54` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63ef54` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63ef54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63ef58` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x63ef60` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000318, 8)` | Direct function call |
| 83 | `0x63ef60` | **CAST** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x63ef78` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000320, 8)` | Direct function call |
| 85 | `0x63ef78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x63ef78` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bClearOrientation | (register, 0x4008, 1) | ? | — | — | — | — |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 128 | 131 | 3 |
| this | (register, 0x4000, 8) | ? | — | 354 | 446 | 92 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 96 | 444 | 348 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 85 | 96 | 11 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 34 | 356 | 322 |
| pRVar2 | (unique, 0x10000116, 8) | ? | — | 115 | 379 | 264 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 114 | 379 | 265 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 48 | 379 | 331 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bClearOrientation | typedef Bool8 uchar | 1 |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000116, 8) | 0x63ef38 | INT_NOTEQUAL@0x63ef38, PTRSUB@0x63ef3c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63eedc | — |
| block_1 | BlockNode | B1 | 0x63ef2c | — |
| block_2 | BlockNode | B2 | 0x63ef0c | — |
| block_3 | BlockNode | B3 | 0x63ef38 | — |
| block_4 | BlockNode | B4 | 0x63ef3c | — |
| block_5 | BlockNode | B5 | 0x63ef54 | — |
| block_6 | BlockNode | B6 | 0x63ef4c | — |
| block_7 | BlockNode | B7 | 0x63ef5c | — |
| stmt_0 | StmtNode | assignment | 0x63eedc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63eedc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x63eedc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x63ef00 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63ef00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x63ef04 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ef04 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ef04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ef04 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63ef04 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ef08 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x63ef08 | 11 |
| expr_23 | ExprNode | None (ram, 0x63ef2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x63ef0c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63ef0c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x63ef10 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63ef10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63ef10 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63ef10 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63ef10 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | store | 0x63ef14 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63ef14 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | load | 0x63ef18 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63ef18 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63ef18 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63ef18 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63ef18 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x63ef1c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63ef1c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | load | 0x63ef20 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63ef20 | 29 |
| expr_59 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63ef20 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63ef20 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | store | 0x63ef2c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x63ef2c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63ef2c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63ef2c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63ef2c | 36 |
| expr_73 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63ef2c | 37 |
| expr_75 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63ef2c | 38 |
| expr_77 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63ef2c | 39 |
| expr_79 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63ef2c | 40 |
| expr_81 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63ef2c | 41 |
| expr_83 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63ef2c | 42 |
| expr_85 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63ef2c | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000208, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63ef2c | 44 |
| expr_89 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000218, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63ef2c | 45 |
| expr_91 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63ef2c | 46 |
| expr_93 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63ef2c | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x63ef30 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63ef30 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63ef30 | 50 |
| expr_101 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63ef30 | 51 |
| expr_103 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63ef30 | 52 |
| expr_105 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63ef30 | 53 |
| expr_107 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63ef30 | 54 |
| expr_109 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63ef30 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x63ef34 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63ef34 | 57 |
| expr_115 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ef34 | 58 |
| expr_117 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63ef34 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63ef38 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x63ef38 | 61 |
| expr_123 | ExprNode | None (ram, 0x63ef5c, 1), (unique, 0x1000011e, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x63ef38 | 62 |
| expr_125 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | load | 0x63ef3c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63ef3c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x63ef40 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63ef40 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63ef40 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63ef40 | 68 |
| expr_137 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63ef40 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63ef44 | 70 |
| expr_141 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63ef44 | 71 |
| expr_143 | ExprNode | (unique, 0x10000308, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63ef44 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000310, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63ef48 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x63ef48 | 74 |
| expr_149 | ExprNode | None (ram, 0x63ef54, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x63ef4c | 75 |
| expr_151 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x63ef50 | 76 |
| expr_153 | ExprNode | None (ram, 0x63ef5c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x63ef54 | 77 |
| expr_155 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63ef54 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63ef54 | 79 |
| expr_159 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63ef54 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x63ef58 | 81 |
| expr_163 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | call | 0x63ef60 | 82 |
| expr_165 | ExprNode | None (ram, 0x329750, 8), (unique, 0x10000318, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63ef60 | 83 |
| expr_167 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | call | 0x63ef78 | 84 |
| expr_169 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000320, 8) | — | — |
| stmt_170 | StmtNode | return | 0x63ef78 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63ef78 | 86 |
| expr_173 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63eedc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x63eedc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x63eedc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x63ef00 | (ram, 0x32e6a0, 8)((unique, 0x10000300, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000300, 8) | inferred |
| 4 | 0x63ef00 | (unique, 0x10000300, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x63ef04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x63ef04 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63ef04 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63ef04 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63ef04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x18, 8) | inferred |
| 10 | 0x63ef08 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63ef08 | if ((unique, 0x31600, 1)) goto (ram, 0x63ef2c, 1) |  | (ram, 0x63ef2c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x63ef0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x63ef0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x63ef10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x63ef10 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63ef10 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63ef10 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63ef10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8), (const, 0x18, 8) | inferred |
| 19 | 0x63ef14 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 20 | 0x63ef14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 21 | 0x63ef18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x63ef18 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x63ef18 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63ef18 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63ef18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x18, 8) | inferred |
| 26 | 0x63ef1c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 27 | 0x63ef1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 28 | 0x63ef20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x63ef20 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63ef20 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63ef20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x20, 8) | inferred |
| 32 | 0x63ef2c | *((unique, 0x10000200, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (register, 0x5000, 4) | exact |
| 33 | 0x63ef2c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 34 | 0x63ef2c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63ef2c | (unique, 0x100000b6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63ef2c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63ef2c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63ef2c | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63ef2c | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63ef2c | (unique, 0x10000200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63ef2c | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63ef2c | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 43 | 0x63ef2c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000208, 8), (const, 0x8, 8) | inferred |
| 44 | 0x63ef2c | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 45 | 0x63ef2c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63ef2c | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63ef2c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 48 | 0x63ef30 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 49 | 0x63ef30 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63ef30 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63ef30 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63ef30 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 53 | 0x63ef30 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63ef30 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63ef30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 56 | 0x63ef34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x63ef34 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63ef34 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 59 | 0x63ef34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x20, 8) | inferred |
| 60 | 0x63ef38 | (unique, 0x1000011e, 1) = int_notequal((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 1) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 61 | 0x63ef38 | if ((unique, 0x1000011e, 1)) goto (ram, 0x63ef5c, 1) |  | (ram, 0x63ef5c, 1), (unique, 0x1000011e, 1) | inferred |
| 62 | 0x63ef38 | (unique, 0x10000116, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000116, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x63ef3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x63ef3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 65 | 0x63ef40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x63ef40 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x63ef40 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 68 | 0x63ef40 | (unique, 0x10000240, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63ef40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8), (const, 0x18, 8) | inferred |
| 70 | 0x63ef44 | (unique, 0x10000310, 8) = (unique, 0x10000308, 8) + (const, 0x20, 8) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x20, 8) | exact |
| 71 | 0x63ef44 | (unique, 0x10000308, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000308, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x63ef44 | (unique, 0x23700, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x23700, 8) | (unique, 0x10000310, 8) | inferred |
| 73 | 0x63ef48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x63ef48 | if ((unique, 0x31600, 1)) goto (ram, 0x63ef54, 1) |  | (ram, 0x63ef54, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x63ef4c | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x63ef50 | branch((ram, 0x63ef5c, 1)) |  | (ram, 0x63ef5c, 1) | inferred |
| 77 | 0x63ef54 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63ef54 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63ef54 | (unique, 0x10000250, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63ef54 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 81 | 0x63ef58 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x63ef60 | (ram, 0x329750, 8)((unique, 0x10000318, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000318, 8) | inferred |
| 83 | 0x63ef60 | (unique, 0x10000318, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x63ef78 | (ram, 0x32b1e0, 8)((unique, 0x10000320, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000320, 8) | inferred |
| 85 | 0x63ef78 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x63ef78 | (unique, 0x10000320, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x63eedc\n0x63ef08"]
    BB1["Block 1\n0x63ef2c\n0x63ef38"]
    BB2["Block 2\n0x63ef0c\n0x63ef24"]
    BB3["Block 3\n0x63ef38\n0x63ef38"]
    BB4["Block 4\n0x63ef3c\n0x63ef48"]
    BB5["Block 5\n0x63ef54\n0x63ef58"]
    BB6["Block 6\n0x63ef4c\n0x63ef50"]
    BB7["Block 7\n0x63ef5c\n0x63ef78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63eedc | 0x63ef08 | 0 | 2 |
| 1 | 0x63ef2c | 0x63ef38 | 1 | 1 |
| 2 | 0x63ef0c | 0x63ef24 | 1 | 1 |
| 3 | 0x63ef38 | 0x63ef38 | 2 | 2 |
| 4 | 0x63ef3c | 0x63ef48 | 1 | 2 |
| 5 | 0x63ef54 | 0x63ef58 | 1 | 1 |
| 6 | 0x63ef4c | 0x63ef50 | 1 | 1 |
| 7 | 0x63ef5c | 0x63ef78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x63eedc\n0x63ef0b"]
    BB1["Block 1\n0x63ef0c\n0x63ef27"]
    BB2["Block 2\n0x63ef28\n0x63ef2b"]
    BB3["Block 3\n0x63ef2c\n0x63ef3b"]
    BB4["Block 4\n0x63ef3c\n0x63ef4b"]
    BB5["Block 5\n0x63ef4c\n0x63ef53"]
    BB6["Block 6\n0x63ef54\n0x63ef5b"]
    BB7["Block 7\n0x63ef5c\n0x63ef7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63eedc | 0x63ef0b | 12 |
| 1 | 0x63ef0c | 0x63ef27 | 7 |
| 2 | 0x63ef28 | 0x63ef2b | 1 |
| 3 | 0x63ef2c | 0x63ef3b | 4 |
| 4 | 0x63ef3c | 0x63ef4b | 4 |
| 5 | 0x63ef4c | 0x63ef53 | 2 |
| 6 | 0x63ef54 | 0x63ef5b | 2 |
| 7 | 0x63ef5c | 0x63ef7b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bClearOrientation | typedef Bool8 uchar |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Teleport["Teleport"]
    Remove_callee["Remove"]
    Teleport -->|"call"| Remove_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Teleport -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Teleport -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Teleport -->|"call"| UpdateRwFrame_callee
    Add_callee["Add"]
    Teleport -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63ef00` | No | Yes | Remove |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63ef4c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63ef58` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63ef60` | No | Yes | UpdateRwFrame |
| `Add` | `CWorld` | `0x32b1e0` | `0x63ef78` | No | Yes | Add |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ae38` | — | — | INDIRECTION | No | Yes |
| `0x8da3a8` | — | — | DATA | No | Yes |
| `0x930358` | — | — | DATA | No | Yes |
| `0x930428` | — | — | DATA | No | Yes |
| `0x9304f8` | — | — | DATA | No | Yes |
| `0x930f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CObject::Teleport | CObject | WRITE | Yes | Yes |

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
