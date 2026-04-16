# Function: `CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e7fc` |
| **Signature** | `void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x75e7fc` .. `0x75e8fb` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:749
DWARF DIE: 10626d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e7fc
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: GetAnimation @ 0x32bdb0 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskSecondary.cpp:749
   DWARF DIE: 10626d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity *
   pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char *
   pAnimGroupName, int32 nFlags) */

void __thiscall
CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
          (CTaskSimpleHoldEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,char *pAnimName,char *pAnimGroupName,int32 nFlags)

{
  RwReal RVar1;
  CAnimBlock *pAnimBlock;
  CAnimBlendHierarchy *pCVar2;
  CEntity **ppAddress;
  CVector *pCVar3;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
  ppAddress = &this->m_pHoldEntity;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *ppAddress = pEntity;
  pCVar3 = &this->m_vecAttachOffset;
  (pCVar3->super_RwV3d).x = 0.0;
  this->m_nBoneId = nBone;
  this->m_nOrientateFlags = nOrientateFlags;
  (this->m_vecAttachOffset).super_RwV3d.y = 0.0;
  (this->m_vecAttachOffset).super_RwV3d.z = 0.0;
  this->m_nAnimId = ANIM_STD_NUM;
  this->m_nAnimGroup = ANIM_STD_PED;
  this->m_bIsFinished = false;
  this->m_bIsFirstTime = true;
  this->m_bDontDropWhenAnimDone = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 blockIndex@[???] */
  if (pVecOffset != (CVector *)0x0) {
    (this->m_vecAttachOffset).super_RwV3d.z = (pVecOffset->super_RwV3d).z;
    RVar1 = (pVecOffset->super_RwV3d).y;
    (pCVar3->super_RwV3d).x = (pVecOffset->super_RwV3d).x;
    (pCVar3->super_RwV3d).y = RVar1;
  }
  if (pEntity != (CEntity *)0x0) {
    pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags | 0x400);
    CEntity::RegisterReference(*ppAddress,ppAddress);
  }
  this->m_nAnimFlags = nFlags;
  pAnimBlock = CAnimManager::GetAnimationBlock(pAnimGroupName);
  this->m_pAnimBlock = pAnimBlock;
  pCVar2 = CAnimManager::GetAnimation(pAnimName,pAnimBlock);
  this->m_pAnimHierarchy = pCVar2;
  CAnimManager::AddAnimBlockRef((int32)((ulong)(this->m_pAnimBlock + -0x65391) >> 5));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e834` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001f7, 8)` | Direct function call |
| 1 | `0x75e834` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x100001ff, 8)` | Store value to memory address |
| 3 | `0x75e850` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e850` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e850` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e850` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75e850` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 8 | `0x75e858` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x75e858` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75e85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x75e85c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75e85c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75e85c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75e860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 15 | `0x75e860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 17 | `0x75e864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75e868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x75e868` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75e868` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75e868` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75e868` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75e868` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75e868` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75e868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x75e86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xbf, 4)` | Store value to memory address |
| 27 | `0x75e86c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75e86c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75e86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x75e870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x75e870` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75e870` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75e870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x75e874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x75e874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75e878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x75e878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75e87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x75e87c` | **CBRANCH** | `` | `(ram, 0x75e890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x75e880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x75e880` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75e880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75e884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x75e884` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75e884` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75e884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75e888` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75e888` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75e888` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75e888` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75e888` | **LOAD** | `(unique, 0x100001cf, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 52 | `0x75e888` | **LOAD** | `(unique, 0x100001d3, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 53 | `0x75e88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x100001cf, 4)` | Store value to memory address |
| 54 | `0x75e88c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75e88c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75e88c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75e88c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75e88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100001d3, 4)` | Store value to memory address |
| 59 | `0x75e890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x75e890` | **CBRANCH** | `` | `(ram, 0x75e8a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x75e894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x75e894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75e898` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000207, 8), (const, 0x400, 8)` | Bitwise OR |
| 64 | `0x75e898` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 65 | `0x75e89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020f, 8)` | Store value to memory address |
| 66 | `0x75e89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75e89c` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 68 | `0x75e8a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 69 | `0x75e8a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x75e8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4)` | Store value to memory address |
| 71 | `0x75e8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75e8b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4030, 8)` | Direct function call |
| 73 | `0x75e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 74 | `0x75e8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75e8c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bdb0, 8), (register, 0x4028, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x75e8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x75e8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75e8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x75e8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75e8e8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x75e8ec` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000217, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 82 | `0x75e8ec` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x75e8f8` | **CALL** | `` | `(ram, 0x31cba0, 8), (unique, 0x10000035, 4)` | Direct function call |
| 84 | `0x75e8f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x75e8f8` | **SUBPIECE** | `(unique, 0x10000035, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100001d3, 4) | ? | — | 429 | 434 | 5 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 378 | 432 | 54 |
| ppAddress | (register, 0x4008, 8) | ? | — | 65 | 377 | 312 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 126 | 133 | 7 |
| pEntity | (register, 0x4008, 8) | ? | — | 65 | 395 | 330 |
| pAnimBlock | (register, 0x4000, 8) | ? | — | 119 | 126 | 7 |
| nBone | (register, 0x4018, 1) | ? | — | 72 | 72 | 0 |
| pVecOffset | (register, 0x4010, 8) | ? | — | 93 | 426 | 333 |
| pAnimName | (register, 0x4028, 8) | ? | — | 126 | 126 | 0 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 75 | 75 | 0 |
| this | (register, 0x4000, 8) | ? | — | 376 | 435 | 59 |
| nFlags | (register, 0x4038, 4) | ? | — | 117 | 117 | 0 |
| pAnimGroupName | (register, 0x4030, 8) | ? | — | 119 | 119 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| nBone | typedef uint8 uchar | 1 |
| pVecOffset | CVector * | 1 |
| pAnimName | char * | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |
| this | CTaskSimpleHoldEntity * | 1 |
| nFlags | typedef int32 sdword | 1 |
| pAnimGroupName | char * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e7fc | — |
| block_1 | BlockNode | B1 | 0x75e880 | — |
| block_2 | BlockNode | B2 | 0x75e890 | — |
| block_3 | BlockNode | B3 | 0x75e894 | — |
| block_4 | BlockNode | B4 | 0x75e8a8 | — |
| stmt_0 | StmtNode | call | 0x75e834 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e834 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75e850 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e850 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e850 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e850 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e850 | 6 |
| expr_13 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e850 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75e858 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e858 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75e85c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e85c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75e85c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e85c | 13 |
| expr_27 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75e860 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e860 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | store | 0x75e864 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e864 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_36 | StmtNode | store | 0x75e868 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x75e868 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75e868 | 20 |
| expr_41 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e868 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75e868 | 22 |
| expr_45 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75e868 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75e868 | 24 |
| expr_49 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x75e868 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x75e86c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xbf, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x75e86c | 27 |
| expr_55 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75e86c | 28 |
| expr_57 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | store | 0x75e86c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x75e870 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019f, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75e870 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75e870 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_66 | StmtNode | store | 0x75e870 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | store | 0x75e874 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x75e874 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75e878 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75e878 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75e87c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x75e87c | 39 |
| expr_79 | ExprNode | None (ram, 0x75e890, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x75e880 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75e880 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75e880 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x75e884 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75e884 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75e884 | 45 |
| expr_91 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75e884 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75e888 | 47 |
| expr_95 | ExprNode | (unique, 0x100001af, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75e888 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75e888 | 49 |
| expr_99 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75e888 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x75e888 | 51 |
| expr_103 | ExprNode | (unique, 0x100001cf, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_104 | StmtNode | load | 0x75e888 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d3, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_106 | StmtNode | store | 0x75e88c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x100001cf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x75e88c | 54 |
| expr_109 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75e88c | 55 |
| expr_111 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75e88c | 56 |
| expr_113 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75e88c | 57 |
| expr_115 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x75e88c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100001d3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x75e890 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x75e890 | 60 |
| expr_121 | ExprNode | None (ram, 0x75e8a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x75e894 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75e894 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75e898 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x10000207, 8), (const, 0x400, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75e898 | 64 |
| expr_129 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | store | 0x75e89c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75e89c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75e89c | 67 |
| expr_135 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | load | 0x75e8a0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | call | 0x75e8a4 | 69 |
| expr_139 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | store | 0x75e8ac | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75e8ac | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_144 | StmtNode | call | 0x75e8b0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4030, 8) | — | — |
| stmt_146 | StmtNode | store | 0x75e8c0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75e8c0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | call | 0x75e8c4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32bdb0, 8), (register, 0x4028, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | load | 0x75e8cc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75e8cc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | store | 0x75e8d4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75e8d4 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75e8e8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_162 | StmtNode | assignment | 0x75e8ec | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x10000217, 8), (const, 0x5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75e8ec | 82 |
| expr_165 | ExprNode | (unique, 0x10000217, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | call | 0x75e8f8 | 83 |
| expr_167 | ExprNode | None (ram, 0x31cba0, 8), (unique, 0x10000035, 4) | — | — |
| stmt_168 | StmtNode | return | 0x75e8f8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75e8f8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000035, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e834 | (ram, 0x32b7f0, 8)((unique, 0x100001f7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001f7, 8) | inferred |
| 1 | 0x75e834 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75e850 | *((unique, 0x10000147, 8)) = (unique, 0x100001ff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x100001ff, 8) | exact |
| 3 | 0x75e850 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 4 | 0x75e850 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75e850 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75e850 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75e850 | (unique, 0x100001ff, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000003f, 8) | inferred |
| 8 | 0x75e858 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x75e858 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x75e85c | *((unique, 0x10000117, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4) | exact |
| 11 | 0x75e85c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x75e85c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75e85c | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75e860 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 15 | 0x75e860 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x75e864 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 17 | 0x75e864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 18 | 0x75e868 | *((unique, 0x1000016f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 4) | exact |
| 19 | 0x75e868 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x75e868 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x75e868 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x4, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x4, 8) | inferred |
| 22 | 0x75e868 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x75e868 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75e868 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 25 | 0x75e868 | *((unique, 0x10000187, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 4) | exact |
| 26 | 0x75e86c | *((unique, 0x1000018f, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xbf, 4) | exact |
| 27 | 0x75e86c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x75e86c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x75e86c | *((unique, 0x10000197, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x0, 4) | exact |
| 30 | 0x75e870 | *((unique, 0x1000019f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (const, 0x0, 1) | exact |
| 31 | 0x75e870 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x75e870 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 33 | 0x75e870 | *((unique, 0x100001a7, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x1, 1) | exact |
| 34 | 0x75e874 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x75e874 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 36 | 0x75e878 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x75e878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 38 | 0x75e87c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75e87c | if ((unique, 0x31600, 1)) goto (ram, 0x75e890, 1) |  | (ram, 0x75e890, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x75e880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x75e880 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x75e880 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x75e884 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x75e884 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x75e884 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75e884 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 47 | 0x75e888 | (unique, 0x100001af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75e888 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 49 | 0x75e888 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75e888 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x4, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x4, 8) | inferred |
| 51 | 0x75e888 | (unique, 0x100001cf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001cf, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 52 | 0x75e888 | (unique, 0x100001d3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d3, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 53 | 0x75e88c | *((unique, 0x100001df, 8)) = (unique, 0x100001cf, 4) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x100001cf, 4) | exact |
| 54 | 0x75e88c | (unique, 0x100001d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75e88c | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75e88c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75e88c | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x4, 8) | inferred |
| 58 | 0x75e88c | *((unique, 0x100001ef, 8)) = (unique, 0x100001d3, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100001d3, 4) | exact |
| 59 | 0x75e890 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x75e890 | if ((unique, 0x31600, 1)) goto (ram, 0x75e8a8, 1) |  | (ram, 0x75e8a8, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x75e894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x75e894 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 63 | 0x75e898 | (register, 0x4040, 8) = int_or((unique, 0x10000207, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x10000207, 8), (const, 0x400, 8) | inferred |
| 64 | 0x75e898 | (unique, 0x10000207, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x75e89c | *((unique, 0xc200, 8)) = (unique, 0x1000020f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020f, 8) | exact |
| 66 | 0x75e89c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 67 | 0x75e89c | (unique, 0x1000020f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x75e8a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 69 | 0x75e8a4 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x75e8ac | *((unique, 0xc000, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | exact |
| 71 | 0x75e8ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 72 | 0x75e8b0 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4030, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4030, 8) | inferred |
| 73 | 0x75e8c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 74 | 0x75e8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x75e8c4 | (register, 0x4000, 8) = (ram, 0x32bdb0, 8)((register, 0x4028, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32bdb0, 8), (register, 0x4028, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x75e8cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x75e8cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x75e8d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 79 | 0x75e8d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 80 | 0x75e8e8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 81 | 0x75e8ec | (register, 0x4040, 8) = int_right((unique, 0x10000217, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (unique, 0x10000217, 8), (const, 0x5, 8) | inferred |
| 82 | 0x75e8ec | (unique, 0x10000217, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000217, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x75e8f8 | (ram, 0x31cba0, 8)((unique, 0x10000035, 4)) |  | (ram, 0x31cba0, 8), (unique, 0x10000035, 4) | inferred |
| 84 | 0x75e8f8 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x75e8f8 | (unique, 0x10000035, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000035, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75e7fc\n0x75e87c"]
    BB1["Block 1\n0x75e880\n0x75e88c"]
    BB2["Block 2\n0x75e890\n0x75e890"]
    BB3["Block 3\n0x75e894\n0x75e8a4"]
    BB4["Block 4\n0x75e8a8\n0x75e8f8"]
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
| 0 | 0x75e7fc | 0x75e87c | 0 | 2 |
| 1 | 0x75e880 | 0x75e88c | 1 | 1 |
| 2 | 0x75e890 | 0x75e890 | 2 | 2 |
| 3 | 0x75e894 | 0x75e8a4 | 1 | 1 |
| 4 | 0x75e8a8 | 0x75e8f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75e7fc\n0x75e87f"]
    BB1["Block 1\n0x75e880\n0x75e88f"]
    BB2["Block 2\n0x75e890\n0x75e893"]
    BB3["Block 3\n0x75e894\n0x75e8a7"]
    BB4["Block 4\n0x75e8a8\n0x75e8fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e7fc | 0x75e87f | 33 |
| 1 | 0x75e880 | 0x75e88f | 4 |
| 2 | 0x75e890 | 0x75e893 | 1 |
| 3 | 0x75e894 | 0x75e8a7 | 5 |
| 4 | 0x75e8a8 | 0x75e8fb | 21 |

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
| parameter | pEntity | CEntity * |
| parameter | nBone | typedef uint8 uchar |
| parameter | pVecOffset | CVector * |
| parameter | pAnimName | char * |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | nFlags | typedef int32 sdword |
| parameter | pAnimGroupName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32bdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHoldEntity["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> CTaskSimpleHoldEntity
    CTaskSimplePickUpEntity_caller["CTaskSimplePickUpEntity"]
    CTaskSimplePickUpEntity_caller --> CTaskSimpleHoldEntity
    CTaskSimplePutDownEntity_caller["CTaskSimplePutDownEntity"]
    CTaskSimplePutDownEntity_caller --> CTaskSimpleHoldEntity
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleHoldEntity -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleHoldEntity -->|"call"| RegisterReference_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CTaskSimpleHoldEntity -->|"call"| GetAnimationBlock_callee
    GetAnimation_callee["GetAnimation"]
    CTaskSimpleHoldEntity -->|"call"| GetAnimation_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    CTaskSimpleHoldEntity -->|"call"| AddAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x31ad70` |
| `CTaskSimplePickUpEntity` | `CTaskSimplePickUpEntity` | `0x75fae0` |
| `CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x75fd14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e834` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75e8a4` | No | Yes | RegisterReference |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x75e8b0` | No | Yes | GetAnimationBlock |
| `GetAnimation` | `CAnimManager` | `0x32bdb0` | `0x75e8c4` | No | Yes | GetAnimation |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x75e8f8` | No | Yes | AddAnimBlockRef |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e768` | — | — | DATA | No | Yes |
| `0x31ad7c` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | COMPUTED_CALL | Yes | Yes |
| `0x883f50` | — | — | INDIRECTION | No | Yes |
| `0x8fff28` | — | — | DATA | No | Yes |
| `0x75faf8` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fd2c` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
