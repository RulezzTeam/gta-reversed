# Function: `CTaskSimplePickUpEntity`

> **Qualified Name:** `CTaskSimplePickUpEntity::CTaskSimplePickUpEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75fb28` |
| **Signature** | `void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags, float fTimeToAttach)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePickUpEntity` |
| **Class** | `CTaskSimplePickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x75fb28` .. `0x75fc33` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1346
DWARF DIE: 1066950
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags, float fTimeToAttach)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75fb28
 * Qualified namespace: CTaskSimplePickUpEntity
 * Class / struct (namespace): CTaskSimplePickUpEntity
 * Signature: void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags, float fTimeToAttach)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimplePickUpEntity * | CTaskSimplePickUpEntity
 */

/* TaskSecondary.cpp:1346
   DWARF DIE: 1066950
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity *
   pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, CAnimBlock * pAnimBlock,
   CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags, float fTimeToAttach) */

void __thiscall
CTaskSimplePickUpEntity::CTaskSimplePickUpEntity
          (CTaskSimplePickUpEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,CAnimBlock *pAnimBlock,CAnimBlendHierarchy *pAnimHierarchy,
          int32 nFlags,float fTimeToAttach)

{
  RwReal RVar1;
  CEntity **ppAddress;
  CVector *pCVar2;
  
                    /* Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
  ppAddress = &(this->super_CTaskSimpleHoldEntity).m_pHoldEntity;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *ppAddress = pEntity;
  pCVar2 = &(this->super_CTaskSimpleHoldEntity).m_vecAttachOffset;
  (pCVar2->super_RwV3d).x = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_nBoneId = nBone;
  (this->super_CTaskSimpleHoldEntity).m_nOrientateFlags = nOrientateFlags;
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.y = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.z = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_fHeadingOffset = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_nAnimId = ANIM_STD_NUM;
  (this->super_CTaskSimpleHoldEntity).m_nAnimGroup = ANIM_STD_PED;
  (this->super_CTaskSimpleHoldEntity).m_bIsFinished = false;
  (this->super_CTaskSimpleHoldEntity).m_bIsFirstTime = true;
  (this->super_CTaskSimpleHoldEntity).m_bDontDropWhenAnimDone = false;
  (this->super_CTaskSimpleHoldEntity).m_pAnim = (CAnimBlendAssociation *)0x0;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 blockIndex@[???] */
  if (pVecOffset != (CVector *)0x0) {
    (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.z =
         (pVecOffset->super_RwV3d).z;
    RVar1 = (pVecOffset->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pVecOffset->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  if (pEntity != (CEntity *)0x0) {
    pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags | 0x400);
    CEntity::RegisterReference(*ppAddress,ppAddress);
  }
  (this->super_CTaskSimpleHoldEntity).m_nAnimFlags = nFlags;
  (this->super_CTaskSimpleHoldEntity).m_pAnimBlock = pAnimBlock;
  (this->super_CTaskSimpleHoldEntity).m_pAnimHierarchy = pAnimHierarchy;
  CAnimManager::AddAnimBlockRef((int32)((ulong)(pAnimBlock + -0x65391) >> 5));
  this->m_fTimeToAttach = fTimeToAttach;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->m_vecTargetOffset).super_RwV3d.x = 0.0;
  (this->m_vecTargetOffset).super_RwV3d.y = 0.0;
  (this->m_vecTargetOffset).super_RwV3d.z = 0.0;
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b328;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75fb68` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000039d, 8)` | Direct function call |
| 1 | `0x75fb68` | **CAST** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x75fb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x100003a5, 8)` | Store value to memory address |
| 3 | `0x75fb84` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75fb84` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75fb84` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75fb84` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75fb84` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75fb84` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 9 | `0x75fb8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x75fb8c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75fb8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75fb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x75fb90` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75fb90` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75fb90` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75fb90` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75fb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 18 | `0x75fb94` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75fb94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75fb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 21 | `0x75fb98` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75fb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75fb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75fb9c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75fb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x75fba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x75fba0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75fba0` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75fba0` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75fba0` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75fba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0xbf, 4)` | Store value to memory address |
| 39 | `0x75fba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x75fba4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75fba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75fba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x75fba8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75fba8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75fba8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75fba8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75fba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x75fbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x75fbac` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75fbac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75fbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x75fbb0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75fbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75fbb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x75fbb4` | **CBRANCH** | `` | `(ram, 0x75fbc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x75fbb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x75fbb8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75fbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75fbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x75fbbc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75fbbc` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75fbbc` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75fbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75fbc0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75fbc0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75fbc0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75fbc0` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75fbc0` | **LOAD** | `(unique, 0x10000345, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 69 | `0x75fbc0` | **LOAD** | `(unique, 0x10000349, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 70 | `0x75fbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000345, 4)` | Store value to memory address |
| 71 | `0x75fbc4` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75fbc4` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75fbc4` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x75fbc4` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75fbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x10000349, 4)` | Store value to memory address |
| 76 | `0x75fbc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x75fbc8` | **CBRANCH** | `` | `(ram, 0x75fbe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x75fbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x75fbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75fbd0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100003ad, 8), (const, 0x400, 8)` | Bitwise OR |
| 81 | `0x75fbd0` | **CAST** | `(unique, 0x100003ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 82 | `0x75fbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003b5, 8)` | Store value to memory address |
| 83 | `0x75fbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75fbd4` | **CAST** | `(unique, 0x100003b5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 85 | `0x75fbd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 86 | `0x75fbdc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x75fbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4)` | Store value to memory address |
| 88 | `0x75fbe0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75fbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75fbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 8)` | Store value to memory address |
| 91 | `0x75fbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4030, 8)` | Store value to memory address |
| 92 | `0x75fbe4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x75fbe4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75fbe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75fbe4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000014d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75fbf0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x75fbf4` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100003bd, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 98 | `0x75fbf4` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 99 | `0x75fbf8` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 100 | `0x75fbf8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x75fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x75fc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75fc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x75fc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75fc08` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75fc08` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x75fc0c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75fc0c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75fc0c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x75fc0c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75fc0c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x75fc0c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x75fc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x100003c5, 8)` | Store value to memory address |
| 116 | `0x75fc14` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x93b328, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75fc14` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x75fc14` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x75fc14` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x75fc14` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75fc14` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 122 | `0x75fc30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOffset | (register, 0x4010, 8) | ? | — | 100 | 481 | 381 |
| ppAddress | (register, 0x4008, 8) | ? | — | 70 | 427 | 357 |
| RVar1 | (unique, 0x10000349, 4) | ? | — | 484 | 489 | 5 |
| pEntity | (register, 0x4008, 8) | ? | — | 70 | 412 | 342 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 80 | 80 | 0 |
| nBone | (register, 0x4018, 1) | ? | — | 77 | 77 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 388 | 487 | 99 |
| pAnimHierarchy | (register, 0x4030, 8) | ? | — | 129 | 129 | 0 |
| pAnimBlock | (register, 0x4028, 8) | ? | — | 127 | 419 | 292 |
| fTimeToAttach | (register, 0x5000, 4) | ? | — | 141 | 141 | 0 |
| nFlags | (register, 0x4038, 4) | ? | — | 123 | 123 | 0 |
| this | (register, 0x4000, 8) | ? | — | 383 | 497 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOffset | CVector * | 1 |
| pEntity | CEntity * | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |
| nBone | typedef uint8 uchar | 1 |
| pAnimHierarchy | CAnimBlendHierarchy * | 1 |
| pAnimBlock | CAnimBlock * | 1 |
| fTimeToAttach | float | 1 |
| nFlags | typedef int32 sdword | 1 |
| this | CTaskSimplePickUpEntity * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 49

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75fb28 | — |
| block_1 | BlockNode | B1 | 0x75fbb8 | — |
| block_2 | BlockNode | B2 | 0x75fbc8 | — |
| block_3 | BlockNode | B3 | 0x75fbcc | — |
| block_4 | BlockNode | B4 | 0x75fbe0 | — |
| stmt_0 | StmtNode | call | 0x75fb68 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000039d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75fb68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x75fb84 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x100003a5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75fb84 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75fb84 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75fb84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75fb84 | 6 |
| expr_13 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75fb84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75fb84 | 8 |
| expr_17 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | store | 0x75fb8c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75fb8c | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75fb8c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x75fb90 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75fb90 | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75fb90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75fb90 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75fb90 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x75fb94 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75fb94 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75fb94 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | store | 0x75fb98 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x75fb98 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75fb98 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x25, 8) | — | — |
| stmt_46 | StmtNode | store | 0x75fb9c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x75fb9c | 24 |
| expr_49 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75fb9c | 25 |
| expr_51 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75fb9c | 26 |
| expr_53 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75fb9c | 27 |
| expr_55 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75fb9c | 28 |
| expr_57 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75fb9c | 29 |
| expr_59 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75fb9c | 30 |
| expr_61 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75fb9c | 31 |
| expr_63 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x75fb9c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x75fba0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x75fba0 | 34 |
| expr_69 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75fba0 | 35 |
| expr_71 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75fba0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75fba0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | store | 0x75fba0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0xbf, 4) | — | — |
| stmt_78 | StmtNode | store | 0x75fba4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x75fba4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75fba4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | store | 0x75fba8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x75fba8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75fba8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75fba8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75fba8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x49, 8) | — | — |
| stmt_94 | StmtNode | store | 0x75fba8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | store | 0x75fbac | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x75fbac | 49 |
| expr_99 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75fbac | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x4a, 8) | — | — |
| stmt_102 | StmtNode | store | 0x75fbb0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75fbb0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75fbb0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x50, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75fbb4 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x75fbb4 | 55 |
| expr_111 | ExprNode | None (ram, 0x75fbc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x75fbb8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75fbb8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75fbb8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x75fbbc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x75fbbc | 60 |
| expr_121 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75fbbc | 61 |
| expr_123 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000fd, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75fbbc | 62 |
| expr_125 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75fbbc | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000265, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75fbc0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000325, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75fbc0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75fbc0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000335, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75fbc0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x75fbc0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000345, 4) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_138 | StmtNode | load | 0x75fbc0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000349, 4) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_140 | StmtNode | store | 0x75fbc4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000345, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75fbc4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75fbc4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75fbc4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75fbc4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x75fbc4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x10000349, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x75fbc8 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x75fbc8 | 77 |
| expr_155 | ExprNode | None (ram, 0x75fbe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x75fbcc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75fbcc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75fbd0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x100003ad, 8), (const, 0x400, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75fbd0 | 81 |
| expr_163 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | store | 0x75fbd4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003b5, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75fbd4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75fbd4 | 84 |
| expr_169 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | load | 0x75fbd8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | call | 0x75fbdc | 86 |
| expr_173 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | store | 0x75fbe0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x75fbe0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75fbe0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x34, 8) | — | — |
| stmt_180 | StmtNode | store | 0x75fbe4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 8) | — | — |
| stmt_182 | StmtNode | store | 0x75fbe4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4030, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75fbe4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75fbe4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75fbe4 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013d, 8), (const, 0x38, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75fbe4 | 95 |
| expr_191 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000014d, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75fbf0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_194 | StmtNode | assignment | 0x75fbf4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x100003bd, 8), (const, 0x5, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75fbf4 | 98 |
| expr_197 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | call | 0x75fbf8 | 99 |
| expr_199 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x75fbf8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | store | 0x75fc04 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x75fc04 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_206 | StmtNode | store | 0x75fc08 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x75fc08 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75fc08 | 105 |
| expr_211 | ExprNode | (unique, 0x10000175, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75fc08 | 106 |
| expr_213 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x75fc0c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x75fc0c | 108 |
| expr_217 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75fc0c | 109 |
| expr_219 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75fc0c | 110 |
| expr_221 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75fc0c | 111 |
| expr_223 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75fc0c | 112 |
| expr_225 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75fc0c | 113 |
| expr_227 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x75fc0c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | store | 0x75fc14 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x100003c5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75fc14 | 116 |
| expr_233 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x93b328, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75fc14 | 117 |
| expr_235 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x75fc14 | 118 |
| expr_237 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75fc14 | 119 |
| expr_239 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75fc14 | 120 |
| expr_241 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75fc14 | 121 |
| expr_243 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x10000035, 8) | — | — |
| stmt_244 | StmtNode | return | 0x75fc30 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75fb68 | (ram, 0x32b7f0, 8)((unique, 0x1000039d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000039d, 8) | inferred |
| 1 | 0x75fb68 | (unique, 0x1000039d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x75fb84 | *((unique, 0x10000285, 8)) = (unique, 0x100003a5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (unique, 0x100003a5, 8) | exact |
| 3 | 0x75fb84 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 4 | 0x75fb84 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75fb84 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75fb84 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75fb84 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75fb84 | (unique, 0x100003a5, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000002d, 8) | inferred |
| 9 | 0x75fb8c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x75fb8c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75fb8c | (register, 0x4008, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | inferred |
| 12 | 0x75fb90 | *((unique, 0x100001a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4) | exact |
| 13 | 0x75fb90 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75fb90 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75fb90 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75fb90 | (register, 0x4040, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | inferred |
| 17 | 0x75fb94 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 18 | 0x75fb94 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75fb94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x24, 8) | inferred |
| 20 | 0x75fb98 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 21 | 0x75fb98 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75fb98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x25, 8) | inferred |
| 23 | 0x75fb9c | *((unique, 0x100002bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 4) | exact |
| 24 | 0x75fb9c | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75fb9c | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x18, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x18, 8) | inferred |
| 26 | 0x75fb9c | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75fb9c | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x4, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x4, 8) | inferred |
| 28 | 0x75fb9c | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x75fb9c | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x18, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x18, 8) | inferred |
| 30 | 0x75fb9c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 31 | 0x75fb9c | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x75fb9c | *((unique, 0x100002dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4) | exact |
| 33 | 0x75fba0 | *((unique, 0x100002ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 4) | exact |
| 34 | 0x75fba0 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x75fba0 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x28, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x28, 8) | inferred |
| 36 | 0x75fba0 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75fba0 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x2c, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x75fba0 | *((unique, 0x100002fd, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0xbf, 4) | exact |
| 39 | 0x75fba4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x75fba4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75fba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x30, 8) | inferred |
| 42 | 0x75fba8 | *((unique, 0x1000030d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1) | exact |
| 43 | 0x75fba8 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75fba8 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x48, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x48, 8) | inferred |
| 45 | 0x75fba8 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75fba8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x49, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x49, 8) | inferred |
| 47 | 0x75fba8 | *((unique, 0x1000031d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x1, 1) | exact |
| 48 | 0x75fbac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x75fbac | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75fbac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x4a, 8) | inferred |
| 51 | 0x75fbb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 52 | 0x75fbb0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x75fbb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x50, 8) | inferred |
| 54 | 0x75fbb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75fbb4 | if ((unique, 0x31600, 1)) goto (ram, 0x75fbc8, 1) |  | (ram, 0x75fbc8, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x75fbb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x75fbb8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75fbb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 59 | 0x75fbbc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x75fbbc | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75fbbc | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x18, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000fd, 8), (const, 0x18, 8) | inferred |
| 62 | 0x75fbbc | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 63 | 0x75fbbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 64 | 0x75fbc0 | (unique, 0x10000325, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x75fbc0 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75fbc0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x75fbc0 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 68 | 0x75fbc0 | (unique, 0x10000345, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000345, 4) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 69 | 0x75fbc0 | (unique, 0x10000349, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 4) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 70 | 0x75fbc4 | *((unique, 0x10000355, 8)) = (unique, 0x10000345, 4) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000345, 4) | exact |
| 71 | 0x75fbc4 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x75fbc4 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x75fbc4 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x75fbc4 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x4, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | inferred |
| 75 | 0x75fbc4 | *((unique, 0x10000365, 8)) = (unique, 0x10000349, 4) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x10000349, 4) | exact |
| 76 | 0x75fbc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75fbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x75fbe0, 1) |  | (ram, 0x75fbe0, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x75fbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x75fbcc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 80 | 0x75fbd0 | (register, 0x4040, 8) = int_or((unique, 0x100003ad, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100003ad, 8), (const, 0x400, 8) | inferred |
| 81 | 0x75fbd0 | (unique, 0x100003ad, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003ad, 8) | (register, 0x4040, 8) | inferred |
| 82 | 0x75fbd4 | *((unique, 0xc200, 8)) = (unique, 0x100003b5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003b5, 8) | exact |
| 83 | 0x75fbd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 84 | 0x75fbd4 | (unique, 0x100003b5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003b5, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x75fbd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 86 | 0x75fbdc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x75fbe0 | *((unique, 0xc000, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | exact |
| 88 | 0x75fbe0 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75fbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x34, 8) | inferred |
| 90 | 0x75fbe4 | *((unique, 0xef00, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 8) | exact |
| 91 | 0x75fbe4 | *((unique, 0x74100, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4030, 8) | exact |
| 92 | 0x75fbe4 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x75fbe4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x75fbe4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013d, 8), (const, 0x38, 8) | inferred |
| 95 | 0x75fbe4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (unique, 0x1000014d, 8), (const, 0x40, 8) | inferred |
| 96 | 0x75fbf0 | (register, 0x4040, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4028, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 97 | 0x75fbf4 | (register, 0x4000, 8) = int_right((unique, 0x100003bd, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100003bd, 8), (const, 0x5, 8) | inferred |
| 98 | 0x75fbf4 | (unique, 0x100003bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003bd, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x75fbf8 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x75fbf8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x75fc04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x75fc04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 103 | 0x75fc08 | *((unique, 0x1000022d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4) | exact |
| 104 | 0x75fc08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 105 | 0x75fc08 | (unique, 0x10000175, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x75fc08 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 107 | 0x75fc0c | *((unique, 0x1000037d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 4) | exact |
| 108 | 0x75fc0c | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 109 | 0x75fc0c | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 110 | 0x75fc0c | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x4, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x4, 8) | inferred |
| 111 | 0x75fc0c | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 112 | 0x75fc0c | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 113 | 0x75fc0c | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x8, 8) | inferred |
| 114 | 0x75fc0c | *((unique, 0x10000395, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 4) | exact |
| 115 | 0x75fc14 | *((unique, 0x1000029d, 8)) = (unique, 0x100003c5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x100003c5, 8) | exact |
| 116 | 0x75fc14 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x93b328, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x93b328, 8) | inferred |
| 117 | 0x75fc14 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x75fc14 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 119 | 0x75fc14 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 120 | 0x75fc14 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 121 | 0x75fc14 | (unique, 0x100003c5, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100003c5, 8) | (unique, 0x10000035, 8) | inferred |
| 122 | 0x75fc30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x75fb28\n0x75fbb4"]
    BB1["Block 1\n0x75fbb8\n0x75fbc4"]
    BB2["Block 2\n0x75fbc8\n0x75fbc8"]
    BB3["Block 3\n0x75fbcc\n0x75fbdc"]
    BB4["Block 4\n0x75fbe0\n0x75fc30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75fb28 | 0x75fbb4 | 0 | 2 |
| 1 | 0x75fbb8 | 0x75fbc4 | 1 | 1 |
| 2 | 0x75fbc8 | 0x75fbc8 | 2 | 2 |
| 3 | 0x75fbcc | 0x75fbdc | 1 | 1 |
| 4 | 0x75fbe0 | 0x75fc30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75fb28\n0x75fbb7"]
    BB1["Block 1\n0x75fbb8\n0x75fbc7"]
    BB2["Block 2\n0x75fbc8\n0x75fbcb"]
    BB3["Block 3\n0x75fbcc\n0x75fbdf"]
    BB4["Block 4\n0x75fbe0\n0x75fc33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75fb28 | 0x75fbb7 | 36 |
| 1 | 0x75fbb8 | 0x75fbc7 | 4 |
| 2 | 0x75fbc8 | 0x75fbcb | 1 |
| 3 | 0x75fbcc | 0x75fbdf | 5 |
| 4 | 0x75fbe0 | 0x75fc33 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOffset | CVector * |
| parameter | pEntity | CEntity * |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | nBone | typedef uint8 uchar |
| parameter | pAnimHierarchy | CAnimBlendHierarchy * |
| parameter | pAnimBlock | CAnimBlock * |
| parameter | fTimeToAttach | float |
| parameter | nFlags | typedef int32 sdword |
| parameter | this | CTaskSimplePickUpEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0x100002dd, 8) |
| global_write | addr: (unique, 0x100002ed, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x10000365, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (unique, 0x10000395, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePickUpEntity["CTaskSimplePickUpEntity"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimplePickUpEntity -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimplePickUpEntity -->|"call"| RegisterReference_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    CTaskSimplePickUpEntity -->|"call"| AddAnimBlockRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75fb68` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75fbdc` | No | Yes | RegisterReference |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x75fbf8` | No | Yes | AddAnimBlockRef |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883fc8` | — | — | INDIRECTION | No | Yes |
| `0x900140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePickUpEntity`

```mermaid
classDiagram
    class CTaskSimplePickUpEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToAttach
        CVector m_vecTargetOffset
        CTaskSimplePickUpEntity()
        CTaskSimplePickUpEntity()
        CTaskSimplePickUpEntity()
        virtual ~CTaskSimplePickUpEntity()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b318`
