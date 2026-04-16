# Function: `CTaskSimplePutDownEntity`

> **Qualified Name:** `CTaskSimplePutDownEntity::CTaskSimplePutDownEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75fc34` |
| **Signature** | `void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, float fTimeToDrop)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePutDownEntity` |
| **Class** | `CTaskSimplePutDownEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x75fc34` .. `0x75fd13` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1358
DWARF DIE: 1066a6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, float fTimeToDrop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75fc34
 * Qualified namespace: CTaskSimplePutDownEntity
 * Class / struct (namespace): CTaskSimplePutDownEntity
 * Signature: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, float fTimeToDrop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimplePutDownEntity * | CTaskSimplePutDownEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVector * | CVector
 * TYPE: AnimationId | AnimationId
 */

/* TaskSecondary.cpp:1358
   DWARF DIE: 1066a6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this, CEntity
   * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId,
   AssocGroupId nAnimGroup, float fTimeToDrop) */

void __thiscall
CTaskSimplePutDownEntity::CTaskSimplePutDownEntity
          (CTaskSimplePutDownEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,AnimationId nAnimId,AssocGroupId nAnimGroup,float fTimeToDrop)

{
  RwReal RVar1;
  CEntity **ppAddress;
  CVector *pCVar2;
  
                    /* Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
  ppAddress = &(this->super_CTaskSimpleHoldEntity).m_pHoldEntity;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *ppAddress = pEntity;
  pCVar2 = &(this->super_CTaskSimpleHoldEntity).m_vecAttachOffset;
  (pCVar2->super_RwV3d).x = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_nBoneId = nBone;
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.y = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.z = 0.0;
  (this->super_CTaskSimpleHoldEntity).m_nOrientateFlags = nOrientateFlags;
  (this->super_CTaskSimpleHoldEntity).m_nAnimId = nAnimId;
  (this->super_CTaskSimpleHoldEntity).m_nAnimGroup = nAnimGroup;
  (this->super_CTaskSimpleHoldEntity).m_bIsFinished = false;
  (this->super_CTaskSimpleHoldEntity).m_pAnimBlock = (CAnimBlock *)0x0;
  (this->super_CTaskSimpleHoldEntity).m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  (this->super_CTaskSimpleHoldEntity).m_bIsFirstTime = true;
  (this->super_CTaskSimpleHoldEntity).m_bDontDropWhenAnimDone = false;
  (this->super_CTaskSimpleHoldEntity).m_pAnim = (CAnimBlendAssociation *)0x0;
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
  this->m_fTimeToDrop = fTimeToDrop;
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b390;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75fc70` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002dc, 8)` | Direct function call |
| 1 | `0x75fc70` | **CAST** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x75fc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100002e4, 8)` | Store value to memory address |
| 3 | `0x75fc88` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75fc88` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75fc88` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75fc88` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75fc88` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75fc88` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x75fc90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x75fc90` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75fc90` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000034, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75fc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x75fc94` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75fc94` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75fc94` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75fc94` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000044, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75fc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 18 | `0x75fc98` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75fc98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75fc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x75fc9c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75fc9c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75fc9c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75fc9c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75fc9c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75fc9c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75fc9c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75fc9c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75fc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x75fca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 31 | `0x75fca0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75fca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75fca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 34 | `0x75fca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 35 | `0x75fca4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75fca4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75fca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75fca4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000009c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75fca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x75fca8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75fca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75fcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x75fcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x75fcac` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75fcac` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75fcac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75fcac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000cc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75fcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x75fcb0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75fcb0` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75fcb0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75fcb0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75fcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x75fcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x75fcb4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75fcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75fcb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x75fcb8` | **CBRANCH** | `` | `(ram, 0x75fccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x75fcbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x75fcbc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75fcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75fcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x75fcc0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75fcc0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000010c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75fcc0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75fcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75fcc4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75fcc4` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75fcc4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75fcc4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75fcc4` | **LOAD** | `(unique, 0x100002b4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 72 | `0x75fcc4` | **LOAD** | `(unique, 0x100002b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 73 | `0x75fcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8), (unique, 0x100002b4, 4)` | Store value to memory address |
| 74 | `0x75fcc8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75fcc8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75fcc8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75fcc8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75fcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x100002b8, 4)` | Store value to memory address |
| 79 | `0x75fccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x75fccc` | **CBRANCH** | `` | `(ram, 0x75fce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x75fcd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x75fcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x75fcd4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002ec, 8), (const, 0x400, 8)` | Bitwise OR |
| 84 | `0x75fcd4` | **CAST** | `(unique, 0x100002ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 85 | `0x75fcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f4, 8)` | Store value to memory address |
| 86 | `0x75fcd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75fcd8` | **CAST** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 88 | `0x75fcdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 89 | `0x75fce0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x75fcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x75fcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75fcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x100002fc, 8)` | Store value to memory address |
| 93 | `0x75fcf4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93b390, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75fcf4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75fcf4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75fcf4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75fcf4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75fcf4` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 99 | `0x75fd10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTimeToDrop | (register, 0x5000, 4) | ? | — | 129 | 129 | 0 |
| nAnimGroup | (register, 0x4030, 4) | ? | — | 84 | 84 | 0 |
| this | (register, 0x4000, 8) | ? | — | 320 | 410 | 90 |
| RVar1 | (unique, 0x100002b8, 4) | ? | — | 404 | 409 | 5 |
| pEntity | (register, 0x4008, 8) | ? | — | 64 | 353 | 289 |
| nBone | (register, 0x4018, 1) | ? | — | 71 | 71 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 325 | 407 | 82 |
| pVecOffset | (register, 0x4010, 8) | ? | — | 103 | 401 | 298 |
| ppAddress | (register, 0x4008, 8) | ? | — | 64 | 357 | 293 |
| nAnimId | (register, 0x4028, 4) | ? | — | 82 | 82 | 0 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 78 | 78 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTimeToDrop | float | 1 |
| nAnimGroup | AssocGroupId | 1 |
| this | CTaskSimplePutDownEntity * | 1 |
| pEntity | CEntity * | 1 |
| nBone | typedef uint8 uchar | 1 |
| pVecOffset | CVector * | 1 |
| nAnimId | AnimationId | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 42

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75fc34 | — |
| block_1 | BlockNode | B1 | 0x75fcbc | — |
| block_2 | BlockNode | B2 | 0x75fccc | — |
| block_3 | BlockNode | B3 | 0x75fcd0 | — |
| block_4 | BlockNode | B4 | 0x75fce4 | — |
| stmt_0 | StmtNode | call | 0x75fc70 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002dc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75fc70 | 1 |
| expr_3 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x75fc88 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75fc88 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75fc88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75fc88 | 5 |
| expr_11 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75fc88 | 6 |
| expr_13 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75fc88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75fc88 | 8 |
| expr_17 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x75fc90 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75fc90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75fc90 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x10000034, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x75fc94 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75fc94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75fc94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75fc94 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75fc94 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000044, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x75fc98 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75fc98 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75fc98 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | store | 0x75fc9c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75fc9c | 21 |
| expr_43 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75fc9c | 22 |
| expr_45 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75fc9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75fc9c | 24 |
| expr_49 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75fc9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75fc9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75fc9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75fc9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x75fc9c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x75fca0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75fca0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75fca0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x25, 8) | — | — |
| stmt_66 | StmtNode | store | 0x75fca4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | — | — |
| stmt_68 | StmtNode | store | 0x75fca4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75fca4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75fca4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75fca4 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008c, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75fca4 | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000009c, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | store | 0x75fca8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x75fca8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75fca8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ac, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | store | 0x75fcac | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x75fcac | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75fcac | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75fcac | 45 |
| expr_91 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75fcac | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bc, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75fcac | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000cc, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | store | 0x75fcb0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x75fcb0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75fcb0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x49, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75fcb0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75fcb0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x4a, 8) | — | — |
| stmt_106 | StmtNode | store | 0x75fcb0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x75fcb4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75fcb4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75fcb4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x50, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75fcb8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x75fcb8 | 58 |
| expr_117 | ExprNode | None (ram, 0x75fccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x75fcbc | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75fcbc | 60 |
| expr_121 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75fcbc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x75fcc0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x75fcc0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75fcc0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000010c, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75fcc0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75fcc0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75fcc4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000294, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75fcc4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75fcc4 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75fcc4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x75fcc4 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b4, 4) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x75fcc4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002b8, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_146 | StmtNode | store | 0x75fcc8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c4, 8), (unique, 0x100002b4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x75fcc8 | 74 |
| expr_149 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75fcc8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75fcc8 | 76 |
| expr_153 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75fcc8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x75fcc8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x100002b8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x75fccc | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x75fccc | 80 |
| expr_161 | ExprNode | None (ram, 0x75fce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x75fcd0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75fcd0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75fcd4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ec, 8), (const, 0x400, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75fcd4 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | store | 0x75fcd8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75fcd8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75fcd8 | 87 |
| expr_175 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | load | 0x75fcdc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | call | 0x75fce0 | 89 |
| expr_179 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | store | 0x75fcec | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x75fcec | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_184 | StmtNode | store | 0x75fcf4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75fcf4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93b390, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75fcf4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75fcf4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75fcf4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75fcf4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75fcf4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000024, 8) | — | — |
| stmt_198 | StmtNode | return | 0x75fd10 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75fc70 | (ram, 0x32b7f0, 8)((unique, 0x100002dc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002dc, 8) | inferred |
| 1 | 0x75fc70 | (unique, 0x100002dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x75fc88 | *((unique, 0x10000214, 8)) = (unique, 0x100002e4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100002e4, 8) | exact |
| 3 | 0x75fc88 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 4 | 0x75fc88 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75fc88 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75fc88 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75fc88 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75fc88 | (unique, 0x100002e4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x75fc90 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x75fc90 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75fc90 | (register, 0x4008, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000034, 8), (const, 0x10, 8) | inferred |
| 12 | 0x75fc94 | *((unique, 0x1000015c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4) | exact |
| 13 | 0x75fc94 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75fc94 | (unique, 0x10000054, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75fc94 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75fc94 | (register, 0x4040, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000044, 8), (const, 0x18, 8) | inferred |
| 17 | 0x75fc98 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 18 | 0x75fc98 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75fc98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x24, 8) | inferred |
| 20 | 0x75fc9c | *((unique, 0x1000024c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4) | exact |
| 21 | 0x75fc9c | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75fc9c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x18, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x18, 8) | inferred |
| 23 | 0x75fc9c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75fc9c | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x4, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | inferred |
| 25 | 0x75fc9c | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75fc9c | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x18, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x18, 8) | inferred |
| 27 | 0x75fc9c | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75fc9c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 29 | 0x75fc9c | *((unique, 0x1000026c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4) | exact |
| 30 | 0x75fca0 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 31 | 0x75fca0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75fca0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x25, 8) | inferred |
| 33 | 0x75fca4 | *((unique, 0xef00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | exact |
| 34 | 0x75fca4 | *((unique, 0x73e00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | exact |
| 35 | 0x75fca4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75fca4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75fca4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008c, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x75fca4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000009c, 8), (const, 0x30, 8) | inferred |
| 39 | 0x75fca8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x75fca8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75fca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ac, 8), (const, 0x48, 8) | inferred |
| 42 | 0x75fcac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 43 | 0x75fcac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 44 | 0x75fcac | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x75fcac | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75fcac | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bc, 8), (const, 0x38, 8) | inferred |
| 47 | 0x75fcac | (unique, 0x74100, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (unique, 0x100000cc, 8), (const, 0x40, 8) | inferred |
| 48 | 0x75fcb0 | *((unique, 0x1000027c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x1, 1) | exact |
| 49 | 0x75fcb0 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75fcb0 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x49, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x49, 8) | inferred |
| 51 | 0x75fcb0 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75fcb0 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4a, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x4a, 8) | inferred |
| 53 | 0x75fcb0 | *((unique, 0x1000028c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 1) | exact |
| 54 | 0x75fcb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x75fcb4 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75fcb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x50, 8) | inferred |
| 57 | 0x75fcb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75fcb8 | if ((unique, 0x31600, 1)) goto (ram, 0x75fccc, 1) |  | (ram, 0x75fccc, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x75fcbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x75fcbc | (unique, 0x100000fc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75fcbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 62 | 0x75fcc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x75fcc0 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x75fcc0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x18, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000010c, 8), (const, 0x18, 8) | inferred |
| 65 | 0x75fcc0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75fcc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 67 | 0x75fcc4 | (unique, 0x10000294, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x75fcc4 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 69 | 0x75fcc4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x75fcc4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x4, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x4, 8) | inferred |
| 71 | 0x75fcc4 | (unique, 0x100002b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b4, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 72 | 0x75fcc4 | (unique, 0x100002b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b8, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 73 | 0x75fcc8 | *((unique, 0x100002c4, 8)) = (unique, 0x100002b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c4, 8), (unique, 0x100002b4, 4) | exact |
| 74 | 0x75fcc8 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x75fcc8 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 76 | 0x75fcc8 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75fcc8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x4, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x4, 8) | inferred |
| 78 | 0x75fcc8 | *((unique, 0x100002d4, 8)) = (unique, 0x100002b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x100002b8, 4) | exact |
| 79 | 0x75fccc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x75fccc | if ((unique, 0x31600, 1)) goto (ram, 0x75fce4, 1) |  | (ram, 0x75fce4, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x75fcd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x75fcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 83 | 0x75fcd4 | (register, 0x4040, 8) = int_or((unique, 0x100002ec, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100002ec, 8), (const, 0x400, 8) | inferred |
| 84 | 0x75fcd4 | (unique, 0x100002ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ec, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x75fcd8 | *((unique, 0xc200, 8)) = (unique, 0x100002f4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f4, 8) | exact |
| 86 | 0x75fcd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 87 | 0x75fcd8 | (unique, 0x100002f4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8) | inferred |
| 88 | 0x75fcdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 89 | 0x75fce0 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x75fcec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 91 | 0x75fcec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 92 | 0x75fcf4 | *((unique, 0x1000022c, 8)) = (unique, 0x100002fc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x100002fc, 8) | exact |
| 93 | 0x75fcf4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93b390, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93b390, 8) | inferred |
| 94 | 0x75fcf4 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x75fcf4 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 96 | 0x75fcf4 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 97 | 0x75fcf4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75fcf4 | (unique, 0x100002fc, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000024, 8) | inferred |
| 99 | 0x75fd10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75fc34\n0x75fcb8"]
    BB1["Block 1\n0x75fcbc\n0x75fcc8"]
    BB2["Block 2\n0x75fccc\n0x75fccc"]
    BB3["Block 3\n0x75fcd0\n0x75fce0"]
    BB4["Block 4\n0x75fce4\n0x75fd10"]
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
| 0 | 0x75fc34 | 0x75fcb8 | 0 | 2 |
| 1 | 0x75fcbc | 0x75fcc8 | 1 | 1 |
| 2 | 0x75fccc | 0x75fccc | 2 | 2 |
| 3 | 0x75fcd0 | 0x75fce0 | 1 | 1 |
| 4 | 0x75fce4 | 0x75fd10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75fc34\n0x75fcbb"]
    BB1["Block 1\n0x75fcbc\n0x75fccb"]
    BB2["Block 2\n0x75fccc\n0x75fccf"]
    BB3["Block 3\n0x75fcd0\n0x75fce3"]
    BB4["Block 4\n0x75fce4\n0x75fd13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75fc34 | 0x75fcbb | 34 |
| 1 | 0x75fcbc | 0x75fccb | 4 |
| 2 | 0x75fccc | 0x75fccf | 1 |
| 3 | 0x75fcd0 | 0x75fce3 | 5 |
| 4 | 0x75fce4 | 0x75fd13 | 12 |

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
| parameter | fTimeToDrop | float |
| parameter | nAnimGroup | AssocGroupId |
| parameter | this | CTaskSimplePutDownEntity * |
| parameter | pEntity | CEntity * |
| parameter | nBone | typedef uint8 uchar |
| parameter | pVecOffset | CVector * |
| parameter | nAnimId | AnimationId |
| parameter | nOrientateFlags | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c4, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePutDownEntity["CTaskSimplePutDownEntity"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimplePutDownEntity -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimplePutDownEntity -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75fc70` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75fce0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883fd0` | — | — | INDIRECTION | No | Yes |
| `0x900170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePutDownEntity`

```mermaid
classDiagram
    class CTaskSimplePutDownEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToDrop
        undefined ?
        undefined ?
        undefined ?
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        virtual ~CTaskSimplePutDownEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b380`
