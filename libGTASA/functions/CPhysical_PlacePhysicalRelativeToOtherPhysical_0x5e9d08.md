# Function: `PlacePhysicalRelativeToOtherPhysical`

> **Qualified Name:** `CPhysical::PlacePhysicalRelativeToOtherPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9d08` |
| **Signature** | `void PlacePhysicalRelativeToOtherPhysical(CPhysical * pBasePhysical, CPhysical * pToBePlacedPhysical, CVector Offset)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x5e9d08` .. `0x5e9e0f` |

## Function Metadata

**Comment:**

Physical.cpp:5482
DWARF DIE: a30e64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9d08
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void PlacePhysicalRelativeToOtherPhysical(CPhysical * pBasePhysical, CPhysical * pToBePlacedPhysical, CVector Offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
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
 * TYPE: CVector * | CVector
 * TYPE: RwObject * | RwObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5482
   DWARF DIE: a30e64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPhysical::PlacePhysicalRelativeToOtherPhysical
               (CPhysical *pBasePhysical,CPhysical *pToBePlacedPhysical,CVector Offset)

{
  RwMatrix *pMatrix;
  RwReal RVar1;
  CMatrix *pCVar2;
  RwObject *pRVar3;
  CVector *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_50;
  
                    /* Unresolved local var: CVector NewCoors@[???] */
  local_50.super_RwV3d.z = Offset.super_RwV3d.z;
  local_50.super_RwV3d.y = Offset.super_RwV3d.y;
  local_50.super_RwV3d.x = Offset.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CVar8 = operator*((pBasePhysical->super_CEntity).super_CPlaceable.m_pMat,&local_50);
  pCVar4 = &pBasePhysical->m_vecMoveSpeed;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar5 = CTimer::ms_fTimeStep * 0.9;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar7 = CVar8.super_RwV3d.x + fVar5 * (pCVar4->super_RwV3d).x;
  fVar6 = CVar8.super_RwV3d.y + (pBasePhysical->m_vecMoveSpeed).super_RwV3d.y * fVar5;
  fVar5 = CVar8.super_RwV3d.z + (pBasePhysical->m_vecMoveSpeed).super_RwV3d.z * fVar5;
  CWorld::Remove(&pToBePlacedPhysical->super_CEntity);
  CMatrix::operator=((pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_pMat,
                     (pBasePhysical->super_CEntity).super_CPlaceable.m_pMat);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar2 = (pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_pMat;
  if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         fVar7;
    (pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
         fVar6;
    (pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
         fVar5;
  }
  else {
    pCVar2->tx = fVar7;
    ((pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_pMat)->ty = fVar6;
    ((pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_pMat)->tz = fVar5;
  }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
  (pToBePlacedPhysical->m_vecMoveSpeed).super_RwV3d.z =
       (pBasePhysical->m_vecMoveSpeed).super_RwV3d.z;
  RVar1 = (pCVar4->super_RwV3d).y;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar3 = (pToBePlacedPhysical->super_CEntity).m_pRwObject;
  (pToBePlacedPhysical->m_vecMoveSpeed).super_RwV3d.x = (pCVar4->super_RwV3d).x;
  (pToBePlacedPhysical->m_vecMoveSpeed).super_RwV3d.y = RVar1;
  if (pRVar3 != (RwObject *)0x0) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar2 = (pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar3->parent + 0x20);
    if (pCVar2 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(pToBePlacedPhysical->super_CEntity).super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar2,pMatrix);
    }
  }
  CEntity::UpdateRwFrame(&pToBePlacedPhysical->super_CEntity);
  CWorld::Add(&pToBePlacedPhysical->super_CEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9d08` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e9d08` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e9d08` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e9d08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e9d30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5e9d30` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e9d30` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e9d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e9d3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 9 | `0x5e9d3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x5e9d3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x5e9d3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5e9d3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e9d3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5e9d3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e9d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e9d4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 17 | `0x5e9d4c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e9d4c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e9d4c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e9d5c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x5e9d5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x5e9d5c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e9d5c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e9d5c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e9d5c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e9d5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e9d5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e9d64` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 29 | `0x5e9d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 30 | `0x5e9d68` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x5e9d6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 32 | `0x5e9d6c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x5e9d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 34 | `0x5e9d70` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5e9d74` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100003f0, 8)` | Direct function call |
| 36 | `0x5e9d74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5e9d74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5e9d74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5e9d74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5e9d74` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e9d78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5e9d78` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e9d78` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e9d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e9d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5e9d7c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e9d7c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e9d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e9d80` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x5e9d80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5e9d80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5e9d80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5e9d80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5e9d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5e9d84` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e9d84` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e9d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e9d88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x5e9d88` | **CBRANCH** | `` | `(ram, 0x5e9da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5e9d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 61 | `0x5e9d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5e9d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e9d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x5e9d90` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e9d90` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e9d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e9d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 68 | `0x5e9d94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5e9d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e9d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x5e9d98` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e9d98` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e9d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000228, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e9d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 75 | `0x5e9d9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e9d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e9da0` | **BRANCH** | `` | `(ram, 0x5e9dac, 1)` | Unconditional jump to target address |
| 78 | `0x5e9da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x5140, 4)` | Store value to memory address |
| 79 | `0x5e9da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 80 | `0x5e9da4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e9da4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e9da4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e9da4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e9da4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e9da4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000368, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e9da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 95 | `0x5e9da8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5e9da8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e9da8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e9da8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e9da8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5e9da8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e9da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e9dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x5e9dac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5e9dac` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e9dac` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e9dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5e9db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x5e9db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5e9db0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e9db0` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e9db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e9db4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e9db4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e9db4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e9db4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e9db4` | **LOAD** | `(unique, 0x100003b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 117 | `0x5e9db4` | **LOAD** | `(unique, 0x100003bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 118 | `0x5e9db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5e9db8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e9db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e9dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x100003b8, 4)` | Store value to memory address |
| 122 | `0x5e9dbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e9dbc` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e9dbc` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e9dbc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e9dbc` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e9dbc` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e9dbc` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5e9dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (unique, 0x100003bc, 4)` | Store value to memory address |
| 130 | `0x5e9dc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x5e9dc0` | **CBRANCH** | `` | `(ram, 0x5e9de4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5e9dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5e9dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e9dc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x5e9dc8` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e9dc8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e9dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e9dcc` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x20, 8)` | Integer addition |
| 139 | `0x5e9dcc` | **CAST** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x5e9dcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 141 | `0x5e9dd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x5e9dd0` | **CBRANCH** | `` | `(ram, 0x5e9ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5e9dd4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 144 | `0x5e9dd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5e9dd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5e9dd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5e9dd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5e9dd8` | **BRANCH** | `` | `(ram, 0x5e9de4, 1)` | Unconditional jump to target address |
| 149 | `0x5e9ddc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e9ddc` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5e9ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e9de0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x5e9de0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5e9de0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5e9de0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5e9de0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5e9de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5e9de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5e9de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5e9de4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5e9de8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000408, 8)` | Direct function call |
| 162 | `0x5e9de8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5e9de8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5e9de8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5e9de8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5e9de8` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e9df0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000410, 8)` | Direct function call |
| 168 | `0x5e9df0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5e9df0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5e9df0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5e9df0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5e9df0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x5e9e0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x5e9e0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 216 | 616 | 400 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 616 | 617 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 617 | 618 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 618 | 623 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 620 | 623 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 619 | 623 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 621 | 623 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 621 | 622 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 622 | 622 | 0 |
| fVar5 | (register, 0x5080, 4) | ? | — | 77 | 86 | 9 |
| fVar5 | (register, 0x5100, 4) | ? | — | 87 | 198 | 111 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 726 | 829 | 103 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 119 | 761 | 642 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 127 | 138 | 11 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 97 | 738 | 641 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 40 | 220 | 180 |
| fVar7 | (register, 0x5140, 4) | ? | — | 83 | 194 | 111 |
| fVar6 | (register, 0x5120, 4) | ? | — | 85 | 196 | 111 |
| RVar1 | (unique, 0x100003bc, 4) | ? | — | 832 | 839 | 7 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 138 | 842 | 704 |
| pToBePlacedPhysical | (register, 0x4008, 8) | ? | — | 734 | 844 | 110 |
| pBasePhysical | (register, 0x4000, 8) | ? | — | 724 | 752 | 28 |
| Offset | (VARIABLE, 0x0, 12) | ? | — | 213 | 216 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pToBePlacedPhysical | CPhysical * | 1 |
| pBasePhysical | CPhysical * | 1 |
| Offset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5e9de4 | INDIRECT@0x5e9de8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 79

## Decompiler AST

Nodes: 359 | Edges: 358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9d08 | — |
| block_1 | BlockNode | B1 | 0x5e9da4 | — |
| block_2 | BlockNode | B2 | 0x5e9d8c | — |
| block_3 | BlockNode | B3 | 0x5e9dac | — |
| block_4 | BlockNode | B4 | 0x5e9dc4 | — |
| block_5 | BlockNode | B5 | 0x5e9ddc | — |
| block_6 | BlockNode | B6 | 0x5e9dd4 | — |
| block_7 | BlockNode | B7 | 0x5e9de4 | — |
| stmt_0 | StmtNode | assignment | 0x5e9d08 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9d08 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e9d08 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e9d08 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5e9d30 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e9d30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e9d30 | 6 |
| expr_13 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e9d30 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5e9d3c | 8 |
| expr_17 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8... | — | — |
| stmt_18 | StmtNode | assignment | 0x5e9d3c | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e9d3c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e9d3c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e9d3c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e9d3c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e9d3c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e9d3c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5e9d4c | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e9d4c | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e9d4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e9d4c | 19 |
| expr_39 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5e9d5c | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5e9d5c | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e9d5c | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e9d5c | 23 |
| expr_47 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e9d5c | 24 |
| expr_49 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9d5c | 25 |
| expr_51 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e9d5c | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e9d5c | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e9d64 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (const, 0x3f666666, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e9d68 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e9d68 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e9d6c | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e9d6c | 32 |
| expr_65 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e9d70 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e9d70 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5e9d74 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100003f0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e9d74 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e9d74 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e9d74 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e9d74 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e9d74 | 40 |
| expr_81 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5e9d78 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e9d78 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e9d78 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e9d78 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5e9d7c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e9d7c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e9d7c | 47 |
| expr_95 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e9d7c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5e9d80 | 49 |
| expr_99 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e9d80 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e9d80 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e9d80 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e9d80 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | load | 0x5e9d84 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e9d84 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e9d84 | 56 |
| expr_113 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e9d84 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e9d88 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5e9d88 | 59 |
| expr_119 | ExprNode | None (ram, 0x5e9da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | store | 0x5e9d8c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e9d8c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e9d8c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5e9d90 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e9d90 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e9d90 | 65 |
| expr_131 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e9d90 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5e9d94 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e9d94 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e9d94 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5e9d98 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e9d98 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e9d98 | 72 |
| expr_145 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e9d98 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000228, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5e9d9c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e9d9c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e9d9c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5e9da0 | 77 |
| expr_155 | ExprNode | None (ram, 0x5e9dac, 1) | — | — |
| stmt_156 | StmtNode | store | 0x5e9da4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x5140, 4) | — | — |
| stmt_158 | StmtNode | store | 0x5e9da4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e9da4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e9da4 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e9da4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e9da4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000118, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e9da4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e9da4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e9da4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e9da4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e9da4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e9da4 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e9da4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e9da4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e9da4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e9da4 | 93 |
| expr_187 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000368, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5e9da8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e9da8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e9da8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e9da8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e9da8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9da8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e9da8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e9da8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000378, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5e9dac | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e9dac | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e9dac | 104 |
| expr_209 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e9dac | 105 |
| expr_211 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e9dac | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5e9db0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e9db0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e9db0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e9db0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e9db0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000280, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e9db4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000398, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e9db4 | 113 |
| expr_227 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e9db4 | 114 |
| expr_229 | ExprNode | (unique, 0x100003a8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e9db4 | 115 |
| expr_231 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5e9db4 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b8, 4) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5e9db4 | 117 |
| expr_235 | ExprNode | (unique, 0x100003bc, 4) (const, 0x1b1, 4), (unique, 0x100003b0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5e9db8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e9db8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e9db8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5e9dbc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x100003b8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e9dbc | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x79, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e9dbc | 123 |
| expr_247 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e9dbc | 124 |
| expr_249 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e9dbc | 125 |
| expr_251 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e9dbc | 126 |
| expr_253 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e9dbc | 127 |
| expr_255 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e9dbc | 128 |
| expr_257 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5e9dbc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (unique, 0x100003bc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e9dc0 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x5e9dc0 | 131 |
| expr_263 | ExprNode | None (ram, 0x5e9de4, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5e9dc4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e9dc4 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x5e9dc8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e9dc8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e9dc8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e9dc8 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e9dcc | 138 |
| expr_277 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e9dcc | 139 |
| expr_279 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e9dcc | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000400, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e9dd0 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x5e9dd0 | 142 |
| expr_285 | ExprNode | None (ram, 0x5e9ddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | call | 0x5e9dd4 | 143 |
| expr_287 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e9dd4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e9dd4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e9dd4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e9dd4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8a, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5e9dd8 | 148 |
| expr_297 | ExprNode | None (ram, 0x5e9de4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e9ddc | 149 |
| expr_299 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e9ddc | 150 |
| expr_301 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e9ddc | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x5e9de0 | 152 |
| expr_305 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e9de0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e9de0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e9de0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e9de0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e9de4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x5e9de4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x5e9de4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x5e9de4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_322 | StmtNode | call | 0x5e9de8 | 161 |
| expr_323 | ExprNode | None (ram, 0x329750, 8), (unique, 0x10000408, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e9de8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e9de8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e9de8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e9de8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e9de8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000408, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | call | 0x5e9df0 | 167 |
| expr_335 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000410, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e9df0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x91, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e9df0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x91, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e9df0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x91, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e9df0 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x91, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e9df0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000410, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | return | 0x5e9e0c | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e9e0c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9d08 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e9d08 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e9d08 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e9d08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x5e9d30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5e9d30 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e9d30 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e9d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5e9d3c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 9 | 0x5e9d3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 10 | 0x5e9d3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 11 | 0x5e9d3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 12 | 0x5e9d3c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x28, 4) | inferred |
| 13 | 0x5e9d3c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x28, 4) | inferred |
| 14 | 0x5e9d3c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x28, 4) | inferred |
| 15 | 0x5e9d3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28, 4) | inferred |
| 16 | 0x5e9d4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 17 | 0x5e9d4c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 18 | 0x5e9d4c | (unique, 0x10000078, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e9d4c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e9d5c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x5e9d5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x5e9d5c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 23 | 0x5e9d5c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 24 | 0x5e9d5c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e9d5c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e9d5c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5e9d5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5e9d64 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3f666666, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (const, 0x3f666666, 4) | inferred |
| 29 | 0x5e9d68 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x5e9d68 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x5e9d6c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x5e9d6c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x5e9d70 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x5e9d70 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5e9d74 | (ram, 0x32e6a0, 8)((unique, 0x100003f0, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100003f0, 8) | inferred |
| 36 | 0x5e9d74 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x59, 4) | inferred |
| 37 | 0x5e9d74 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | inferred |
| 38 | 0x5e9d74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 39 | 0x5e9d74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 40 | 0x5e9d74 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003f0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 41 | 0x5e9d78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5e9d78 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e9d78 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e9d78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5e9d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5e9d7c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e9d7c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e9d7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5e9d80 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x5e9d80 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4) | inferred |
| 51 | 0x5e9d80 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x5e9d80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | inferred |
| 53 | 0x5e9d80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f, 4) | inferred |
| 54 | 0x5e9d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5e9d84 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5e9d84 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5e9d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x18, 8) | inferred |
| 58 | 0x5e9d88 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5e9d88 | if ((unique, 0x31600, 1)) goto (ram, 0x5e9da4, 1) |  | (ram, 0x5e9da4, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x5e9d8c | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 61 | 0x5e9d8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 62 | 0x5e9d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x5e9d90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x5e9d90 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e9d90 | (unique, 0x10000218, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5e9d90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 67 | 0x5e9d94 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 68 | 0x5e9d94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 69 | 0x5e9d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 70 | 0x5e9d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x5e9d98 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5e9d98 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5e9d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000228, 8), (const, 0x18, 8) | inferred |
| 74 | 0x5e9d9c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 75 | 0x5e9d9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6d, 4) | inferred |
| 76 | 0x5e9d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 77 | 0x5e9da0 | branch((ram, 0x5e9dac, 1)) |  | (ram, 0x5e9dac, 1) | inferred |
| 78 | 0x5e9da4 | *((unique, 0x100002f8, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x5140, 4) | exact |
| 79 | 0x5e9da4 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 80 | 0x5e9da4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc2, 4) | inferred |
| 81 | 0x5e9da4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 82 | 0x5e9da4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5e9da4 | (unique, 0x10000118, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5e9da4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5e9da4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5e9da4 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5e9da4 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e9da4 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5e9da4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5e9da4 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5e9da4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5e9da4 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5e9da4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000368, 8), (const, 0x4, 8) | inferred |
| 94 | 0x5e9da8 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 95 | 0x5e9da8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc6, 4) | inferred |
| 96 | 0x5e9da8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5e9da8 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5e9da8 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5e9da8 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5e9da8 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e9da8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5e9dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x5e9dac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 104 | 0x5e9dac | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 105 | 0x5e9dac | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5e9dac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5e9db0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x5e9db0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 109 | 0x5e9db0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 110 | 0x5e9db0 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5e9db0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5e9db4 | (unique, 0x10000398, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e9db4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5e9db4 | (unique, 0x100003a8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5e9db4 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x4, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5e9db4 | (unique, 0x100003b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003b8, 4) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 117 | 0x5e9db4 | (unique, 0x100003bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003bc, 4) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 118 | 0x5e9db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5e9db8 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5e9db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x20, 8) | inferred |
| 121 | 0x5e9dbc | *((unique, 0x100003d0, 8)) = (unique, 0x100003b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x100003b8, 4) | exact |
| 122 | 0x5e9dbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x79, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x79, 4) | inferred |
| 123 | 0x5e9dbc | (unique, 0x100003c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100003c0, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 124 | 0x5e9dbc | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e9dbc | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5e9dbc | (unique, 0x100003d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100003d8, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 127 | 0x5e9dbc | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5e9dbc | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x4, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | inferred |
| 129 | 0x5e9dbc | *((unique, 0x100003e8, 8)) = (unique, 0x100003bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (unique, 0x100003bc, 4) | exact |
| 130 | 0x5e9dc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5e9dc0 | if ((unique, 0x31600, 1)) goto (ram, 0x5e9de4, 1) |  | (ram, 0x5e9de4, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x5e9dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5e9dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x5e9dc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x5e9dc8 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5e9dc8 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5e9dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x18, 8) | inferred |
| 138 | 0x5e9dcc | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (const, 0x20, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x20, 8) | exact |
| 139 | 0x5e9dcc | (unique, 0x100003f8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x5e9dcc | (unique, 0x23700, 8) = cast((unique, 0x10000400, 8)) | (unique, 0x23700, 8) | (unique, 0x10000400, 8) | inferred |
| 141 | 0x5e9dd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5e9dd0 | if ((unique, 0x31600, 1)) goto (ram, 0x5e9ddc, 1) |  | (ram, 0x5e9ddc, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x5e9dd4 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x5e9dd4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | inferred |
| 145 | 0x5e9dd4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | inferred |
| 146 | 0x5e9dd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4) | inferred |
| 147 | 0x5e9dd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a, 4) | inferred |
| 148 | 0x5e9dd8 | branch((ram, 0x5e9de4, 1)) |  | (ram, 0x5e9de4, 1) | inferred |
| 149 | 0x5e9ddc | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5e9ddc | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5e9ddc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 152 | 0x5e9de0 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x5e9de0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | inferred |
| 154 | 0x5e9de0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4) | inferred |
| 155 | 0x5e9de0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | inferred |
| 156 | 0x5e9de0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc0, 4) | inferred |
| 157 | 0x5e9de4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 158 | 0x5e9de4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 159 | 0x5e9de4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 160 | 0x5e9de4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 161 | 0x5e9de8 | (ram, 0x329750, 8)((unique, 0x10000408, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000408, 8) | inferred |
| 162 | 0x5e9de8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | inferred |
| 163 | 0x5e9de8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | inferred |
| 164 | 0x5e9de8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | inferred |
| 165 | 0x5e9de8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 166 | 0x5e9de8 | (unique, 0x10000408, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000408, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 167 | 0x5e9df0 | (ram, 0x32b1e0, 8)((unique, 0x10000410, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000410, 8) | inferred |
| 168 | 0x5e9df0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x91, 4) | inferred |
| 169 | 0x5e9df0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x91, 4) | inferred |
| 170 | 0x5e9df0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x91, 4) | inferred |
| 171 | 0x5e9df0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91, 4) | inferred |
| 172 | 0x5e9df0 | (unique, 0x10000410, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000410, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 173 | 0x5e9e0c | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x5e9e0c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9d08\n0x5e9d88"]
    BB1["Block 1\n0x5e9da4\n0x5e9da8"]
    BB2["Block 2\n0x5e9d8c\n0x5e9da0"]
    BB3["Block 3\n0x5e9dac\n0x5e9dc0"]
    BB4["Block 4\n0x5e9dc4\n0x5e9dd0"]
    BB5["Block 5\n0x5e9ddc\n0x5e9de0"]
    BB6["Block 6\n0x5e9dd4\n0x5e9dd8"]
    BB7["Block 7\n0x5e9de4\n0x5e9e0c"]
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
| 0 | 0x5e9d08 | 0x5e9d88 | 0 | 2 |
| 1 | 0x5e9da4 | 0x5e9da8 | 1 | 1 |
| 2 | 0x5e9d8c | 0x5e9da0 | 1 | 1 |
| 3 | 0x5e9dac | 0x5e9dc0 | 2 | 2 |
| 4 | 0x5e9dc4 | 0x5e9dd0 | 1 | 2 |
| 5 | 0x5e9ddc | 0x5e9de0 | 1 | 1 |
| 6 | 0x5e9dd4 | 0x5e9dd8 | 1 | 1 |
| 7 | 0x5e9de4 | 0x5e9e0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9d08\n0x5e9d8b"]
    BB1["Block 1\n0x5e9d8c\n0x5e9da3"]
    BB2["Block 2\n0x5e9da4\n0x5e9dab"]
    BB3["Block 3\n0x5e9dac\n0x5e9dc3"]
    BB4["Block 4\n0x5e9dc4\n0x5e9dd3"]
    BB5["Block 5\n0x5e9dd4\n0x5e9ddb"]
    BB6["Block 6\n0x5e9ddc\n0x5e9de3"]
    BB7["Block 7\n0x5e9de4\n0x5e9e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9d08 | 0x5e9d8b | 33 |
| 1 | 0x5e9d8c | 0x5e9da3 | 6 |
| 2 | 0x5e9da4 | 0x5e9dab | 2 |
| 3 | 0x5e9dac | 0x5e9dc3 | 6 |
| 4 | 0x5e9dc4 | 0x5e9dd3 | 4 |
| 5 | 0x5e9dd4 | 0x5e9ddb | 2 |
| 6 | 0x5e9ddc | 0x5e9de3 | 2 |
| 7 | 0x5e9de4 | 0x5e9e0f | 11 |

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
| parameter | pToBePlacedPhysical | CPhysical * |
| parameter | pBasePhysical | CPhysical * |
| parameter | Offset | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlacePhysicalRelativeToOtherPhysical["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> PlacePhysicalRelativeToOtherPhysical
    operator__callee["operator*"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| operator__callee
    Remove_callee["Remove"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| Remove_callee
    operator__callee["operator="]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| operator__callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| UpdateRwFrame_callee
    Add_callee["Add"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x31fd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5e9d3c` | No | Yes | operator* |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5e9d74` | No | Yes | Remove |
| `operator=` | `CMatrix` | `0x323730` | `0x5e9d80` | No | Yes | operator= |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5e9dd4` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5e9de0` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x5e9de8` | No | Yes | UpdateRwFrame |
| `Add` | `CWorld` | `0x32b1e0` | `0x5e9df0` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f58` | — | — | DATA | No | Yes |
| `0x31fd5c` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878ee8` | — | — | INDIRECTION | No | Yes |
| `0x8d1e00` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
