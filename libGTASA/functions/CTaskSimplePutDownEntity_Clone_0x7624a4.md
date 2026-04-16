# Function: `Clone`

> **Qualified Name:** `CTaskSimplePutDownEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7624a4` |
| **Signature** | `CTask * Clone(CTaskSimplePutDownEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimplePutDownEntity` |
| **Class** | `CTaskSimplePutDownEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x7624a4` .. `0x76263b` |

## Function Metadata

**Comment:**

TaskSecondary.h:482
DWARF DIE: 106bd66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimplePutDownEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7624a4
 * Qualified namespace: CTaskSimplePutDownEntity
 * Class / struct (namespace): CTaskSimplePutDownEntity
 * Signature: CTask * Clone(CTaskSimplePutDownEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: CTaskSimplePutDownEntity * | CTaskSimplePutDownEntity
 * TYPE: CVector * | CVector
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* TaskSecondary.h:482
   DWARF DIE: 106bd66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimplePutDownEntity * this) */

CTask * __thiscall CTaskSimplePutDownEntity::Clone(CTaskSimplePutDownEntity *this)

{
  CVector *pCVar1;
  AnimationId AVar2;
  AssocGroupId AVar3;
  CAnimBlock *pCVar4;
  int32 iVar5;
  uint8 uVar6;
  uint8 uVar7;
  CTask *this_00;
  CTask *ppAddress;
  CEntity *pCVar8;
  CAnimBlendHierarchy *pCVar9;
  float fVar10;
  
  pCVar9 = (this->super_CTaskSimpleHoldEntity).m_pAnimHierarchy;
  this_00 = CTask::operator_new(0x60);
  pCVar8 = (this->super_CTaskSimpleHoldEntity).m_pHoldEntity;
  uVar6 = (this->super_CTaskSimpleHoldEntity).m_nBoneId;
  uVar7 = (this->super_CTaskSimpleHoldEntity).m_nOrientateFlags;
  pCVar1 = &(this->super_CTaskSimpleHoldEntity).m_vecAttachOffset;
  if (pCVar9 == (CAnimBlendHierarchy *)0x0) {
    AVar2 = (this->super_CTaskSimpleHoldEntity).m_nAnimId;
    AVar3 = (this->super_CTaskSimpleHoldEntity).m_nAnimGroup;
    fVar10 = this->m_fTimeToDrop;
                    /* Begin: inline void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, float fTimeToDrop)
                       Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
    ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar8;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar6;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_00[1].m_pParent = (CTask *)0x0;
    *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = uVar7;
    *(AnimationId *)((long)&this_00[2].m_pParent + 4) = AVar2;
    *(AssocGroupId *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = AVar3;
    *(undefined1 *)&this_00[4].m_pParent = 0;
    this_00[3].m_pParent = (CTask *)0x0;
    ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(undefined2 *)((long)&this_00[4].m_pParent + 1) = 1;
    ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(RwReal *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
         (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.z;
    this_00[1].m_pParent = *(CTask **)&pCVar1->super_RwV3d;
    if (pCVar8 != (CEntity *)0x0) {
      pCVar8->m_nFlags = (CFlags)((ulong)pCVar8->m_nFlags | 0x400);
      CEntity::RegisterReference
                ((CEntity *)((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask,
                 (CEntity **)(this_00 + 1));
    }
  }
  else {
    pCVar4 = (this->super_CTaskSimpleHoldEntity).m_pAnimBlock;
    pCVar9 = (this->super_CTaskSimpleHoldEntity).m_pAnimHierarchy;
    iVar5 = (this->super_CTaskSimpleHoldEntity).m_nAnimFlags;
    fVar10 = this->m_fTimeToDrop;
                    /* Begin: inline void CTaskSimplePutDownEntity(CTaskSimplePutDownEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags,
                       float fTimeToDrop)
                       Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
    ppAddress = this_00 + 1;
    ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)pCVar8;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar6;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = uVar7;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_00[1].m_pParent = (CTask *)0x0;
    *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
    *(undefined4 *)&this_00[2].m_pParent = 0;
    *(undefined4 *)((long)&this_00[2].m_pParent + 4) = 0xbf;
    *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
    *(undefined2 *)&this_00[4].m_pParent = 0x100;
    *(undefined1 *)((long)&this_00[4].m_pParent + 2) = 0;
    ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: int32 blockIndex@[???] */
    *(RwReal *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
         (this->super_CTaskSimpleHoldEntity).m_vecAttachOffset.super_RwV3d.z;
    this_00[1].m_pParent = *(CTask **)&pCVar1->super_RwV3d;
    if (pCVar8 != (CEntity *)0x0) {
      pCVar8->m_nFlags = (CFlags)((ulong)pCVar8->m_nFlags | 0x400);
      CEntity::RegisterReference
                ((CEntity *)((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask,(CEntity **)ppAddress);
    }
    *(int32 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = iVar5;
    this_00[3].m_pParent = (CTask *)pCVar4;
    ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar9;
    CAnimManager::AddAnimBlockRef((int32)((ulong)(pCVar4 + -0x65391) >> 5));
  }
  *(float *)&this_00[5].m_pParent = fVar10;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b390
  ;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7624c8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7624c8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7624c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7624d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 4 | `0x7624d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7624d4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7624d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7624d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7624d8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7624d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7624dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7624dc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7624dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000088, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7624e4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7624e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7624e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7624e8` | **CBRANCH** | `` | `(ram, 0x76258c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7624ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x7624ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x7624ec` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7624ec` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7624ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7624ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7624f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7624f0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7624f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7624f4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7624f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7624fc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000630, 8)` | Direct function call |
| 29 | `0x7624fc` | **CAST** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x762514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (unique, 0x10000640, 8)` | Store value to memory address |
| 31 | `0x762514` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x762514` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x762514` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x762514` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000638, 8)` | Type cast without changing bit representation |
| 35 | `0x762514` | **CAST** | `(unique, 0x10000640, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 36 | `0x76251c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000410, 8), (unique, 0x10000650, 8)` | Store value to memory address |
| 37 | `0x76251c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76251c` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76251c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76251c` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000648, 8)` | Type cast without changing bit representation |
| 41 | `0x76251c` | **CAST** | `(unique, 0x10000650, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 42 | `0x762520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 43 | `0x762520` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x762520` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x762520` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x762520` | **INT_ADD** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x762520` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000658, 8)` | Type cast without changing bit representation |
| 48 | `0x762520` | **CAST** | `(unique, 0x10000660, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 49 | `0x762520` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000668, 8)` | Type cast without changing bit representation |
| 50 | `0x762524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x762524` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x762524` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x762524` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x762524` | **INT_ADD** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x5, 8)` | Integer addition |
| 55 | `0x762524` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 56 | `0x762524` | **CAST** | `(unique, 0x10000678, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 57 | `0x762524` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000680, 8)` | Type cast without changing bit representation |
| 58 | `0x762528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x762528` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x762528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76252c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x76252c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76252c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76252c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76252c` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 66 | `0x76252c` | **CAST** | `(unique, 0x10000690, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 67 | `0x762530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x762530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4)` | Store value to memory address |
| 69 | `0x762530` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x762530` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x762530` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x762530` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x762530` | **INT_ADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x762530` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 75 | `0x762530` | **CAST** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 76 | `0x762530` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100006a8, 8)` | Type cast without changing bit representation |
| 77 | `0x762534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x762534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x762534` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x762534` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x762534` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 82 | `0x762534` | **CAST** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 83 | `0x762538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x100, 2)` | Store value to memory address |
| 84 | `0x762538` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x762538` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x762538` | **CAST** | `(unique, 0x100006c0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x76253c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x76253c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x76253c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76253c` | **INT_ADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x2, 8)` | Integer addition |
| 91 | `0x76253c` | **CAST** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 92 | `0x76253c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 93 | `0x762540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x762540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x762540` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x762540` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x762540` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x100006d8, 8)` | Type cast without changing bit representation |
| 98 | `0x762544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x762544` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x762544` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x100001b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x762544` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x762544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x762548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x762548` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x762548` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x762548` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x762548` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 108 | `0x762548` | **CAST** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 109 | `0x76254c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 110 | `0x76254c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x76254c` | **CAST** | `(unique, 0x100006f0, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 112 | `0x762550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 113 | `0x762550` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x762550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x762554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x762554` | **CBRANCH** | `` | `(ram, 0x76256c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x762558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x762558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x76255c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100006f8, 8), (const, 0x400, 8)` | Bitwise OR |
| 120 | `0x76255c` | **CAST** | `(unique, 0x100006f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 121 | `0x762560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000700, 8)` | Store value to memory address |
| 122 | `0x762560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x762560` | **CAST** | `(unique, 0x10000700, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x762564` | **LOAD** | `(unique, 0x10000710, 8)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 125 | `0x762564` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x762564` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x762564` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 128 | `0x762564` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 129 | `0x762568` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000718, 8)` | Direct function call |
| 130 | `0x762568` | **CAST** | `(unique, 0x10000718, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 131 | `0x76256c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 132 | `0x76256c` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x76256c` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x76256c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x76256c` | **INT_ADD** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x76256c` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 137 | `0x76256c` | **CAST** | `(unique, 0x10000728, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 138 | `0x76256c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000730, 8)` | Type cast without changing bit representation |
| 139 | `0x762570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000738, 8)` | Store value to memory address |
| 140 | `0x762570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (unique, 0x10000748, 8)` | Store value to memory address |
| 141 | `0x762570` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x762570` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x762570` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x762570` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x762570` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x762570` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 147 | `0x762570` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000740, 8)` | Type cast without changing bit representation |
| 148 | `0x762570` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 149 | `0x76257c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x762580` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000750, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 151 | `0x762580` | **CAST** | `(unique, 0x10000750, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 152 | `0x762584` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 153 | `0x762584` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x762588` | **BRANCH** | `` | `(ram, 0x762604, 1)` | Unconditional jump to target address |
| 155 | `0x76258c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 156 | `0x76258c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 157 | `0x76258c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76258c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x76258c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000248, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x76258c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000258, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x762590` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x762590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x762598` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000540, 8)` | Direct function call |
| 164 | `0x762598` | **CAST** | `(unique, 0x10000540, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x7625ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x10000550, 8)` | Store value to memory address |
| 166 | `0x7625ac` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7625ac` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7625ac` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7625ac` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x10000548, 8)` | Type cast without changing bit representation |
| 170 | `0x7625ac` | **CAST** | `(unique, 0x10000550, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 171 | `0x7625b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000560, 8)` | Store value to memory address |
| 172 | `0x7625b4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7625b4` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7625b4` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7625b4` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 176 | `0x7625b4` | **CAST** | `(unique, 0x10000560, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 177 | `0x7625b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 178 | `0x7625b8` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7625b8` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7625b8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7625b8` | **INT_ADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x4, 8)` | Integer addition |
| 182 | `0x7625b8` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 183 | `0x7625b8` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 184 | `0x7625b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000578, 8)` | Type cast without changing bit representation |
| 185 | `0x7625bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 186 | `0x7625bc` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7625bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7625c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x7625c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x7625c0` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7625c0` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7625c0` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 193 | `0x7625c0` | **CAST** | `(unique, 0x10000588, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 194 | `0x7625c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 195 | `0x7625c4` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7625c4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7625c4` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7625c4` | **INT_ADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x5, 8)` | Integer addition |
| 199 | `0x7625c4` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000590, 8)` | Type cast without changing bit representation |
| 200 | `0x7625c4` | **CAST** | `(unique, 0x10000598, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 201 | `0x7625c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 202 | `0x7625c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 203 | `0x7625c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 204 | `0x7625c8` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7625c8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7625c8` | **INT_ADD** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x4, 8)` | Integer addition |
| 207 | `0x7625c8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7625c8` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7625c8` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7625c8` | **CAST** | `(unique, 0x100005a8, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 211 | `0x7625c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 212 | `0x7625c8` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 213 | `0x7625c8` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 214 | `0x7625cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x7625cc` | **PTRADD** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7625cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7625cc` | **CAST** | `(unique, 0x100005c8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 218 | `0x7625d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 219 | `0x7625d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 220 | `0x7625d0` | **PTRADD** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7625d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7625d0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7625d0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7625d0` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7625d0` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x100005d0, 8)` | Type cast without changing bit representation |
| 226 | `0x7625d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 227 | `0x7625d4` | **PTRADD** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7625d4` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7625d4` | **INT_ADD** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d8, 8), (const, 0x1, 8)` | Integer addition |
| 230 | `0x7625d4` | **CAST** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 231 | `0x7625d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005e0, 8)` | Type cast without changing bit representation |
| 232 | `0x7625d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x7625d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x7625d8` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7625d8` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7625d8` | **CAST** | `(unique, 0x10000350, 8)` | `(unique, 0x100005e8, 8)` | Type cast without changing bit representation |
| 237 | `0x7625dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x7625dc` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7625dc` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000358, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7625dc` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7625dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7625e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 243 | `0x7625e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7625e0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7625e0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7625e0` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0x100005f0, 8)` | Type cast without changing bit representation |
| 247 | `0x7625e0` | **CAST** | `(unique, 0x100005f8, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 248 | `0x7625e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 249 | `0x7625e4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7625e4` | **CAST** | `(unique, 0x10000600, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 251 | `0x7625e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 252 | `0x7625e8` | **PTRADD** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7625e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7625ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x7625ec` | **CBRANCH** | `` | `(ram, 0x762604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x7625f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x7625f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7625f4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000608, 8), (const, 0x400, 8)` | Bitwise OR |
| 259 | `0x7625f4` | **CAST** | `(unique, 0x10000608, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 260 | `0x7625f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000610, 8)` | Store value to memory address |
| 261 | `0x7625f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7625f8` | **CAST** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 263 | `0x7625fc` | **LOAD** | `(unique, 0x10000620, 8)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 264 | `0x7625fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x7625fc` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7625fc` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7625fc` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| 268 | `0x7625fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000620, 8)` | Type cast without changing bit representation |
| 269 | `0x762600` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000628, 8)` | Direct function call |
| 270 | `0x762600` | **CAST** | `(unique, 0x10000628, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 271 | `0x762604` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x76260c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x5100, 4)` | Store value to memory address |
| 273 | `0x76260c` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x76260c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x76260c` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 276 | `0x762610` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 277 | `0x762618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000508, 8), (unique, 0x10000768, 8)` | Store value to memory address |
| 278 | `0x762618` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x93b390, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x762618` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x762618` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x762618` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000760, 8)` | Type cast without changing bit representation |
| 282 | `0x762618` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 283 | `0x762638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 623 | 719 | 96 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 671 | 737 | 66 |
| AVar3 | (unique, 0x48000, 4) | ? | — | 230 | 277 | 47 |
| AVar2 | (unique, 0x47c00, 4) | ? | — | 227 | 275 | 48 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 74 | 156 | 82 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 68 | 843 | 775 |
| uVar7 | (unique, 0x4a100, 1) | ? | — | 55 | 271 | 216 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 52 | 262 | 210 |
| ppAddress | (register, 0x4008, 8) | ? | — | 641 | 839 | 198 |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 810 | 762 |
| pCVar9 | (unique, 0x48700, 8) | ? | — | 70 | 845 | 775 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 43 | 65 | 22 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 50 | 814 | 764 |
| fVar10 | (register, 0x5100, 4) | ? | — | 175 | 506 | 331 |
| fVar10 | (register, 0x5100, 4) | ? | — | 77 | 506 | 429 |
| fVar10 | (register, 0x5100, 4) | ? | — | 235 | 506 | 271 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePutDownEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimplePutDownEntity * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5100, 4) | 0x762604 | STORE@0x76260c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 95

## Decompiler AST

Nodes: 576 | Edges: 575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7624a4 | — |
| block_1 | BlockNode | B1 | 0x76258c | — |
| block_2 | BlockNode | B2 | 0x7625f0 | — |
| block_3 | BlockNode | B3 | 0x7624ec | — |
| block_4 | BlockNode | B4 | 0x762558 | — |
| block_5 | BlockNode | B5 | 0x76256c | — |
| block_6 | BlockNode | B6 | 0x762604 | — |
| stmt_0 | StmtNode | load | 0x7624c8 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7624c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7624c8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7624d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7624d4 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7624d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7624d4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7624d8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7624d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7624d8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7624dc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7624dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7624dc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000088, 8), (const, 0x25, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7624e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7624e4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000098, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7624e8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7624e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x76258c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7624ec | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7624ec | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7624ec | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7624ec | 20 |
| expr_41 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7624ec | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a8, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7624ec | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b8, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7624f0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7624f0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7624f0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7624f4 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7624f4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7624fc | 28 |
| expr_57 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000630, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7624fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000630, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x762514 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (unique, 0x10000640, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x762514 | 31 |
| expr_63 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x762514 | 32 |
| expr_65 | ExprNode | (unique, 0x10000638, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x762514 | 33 |
| expr_67 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x762514 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000638, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762514 | 35 |
| expr_71 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000040, 8) | — | — |
| stmt_72 | StmtNode | store | 0x76251c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000410, 8), (unique, 0x10000650, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76251c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76251c | 38 |
| expr_77 | ExprNode | (unique, 0x10000648, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76251c | 39 |
| expr_79 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76251c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000648, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76251c | 41 |
| expr_83 | ExprNode | (unique, 0x10000650, 8) (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x762520 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x762520 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x762520 | 44 |
| expr_89 | ExprNode | (unique, 0x10000658, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x762520 | 45 |
| expr_91 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x762520 | 46 |
| expr_93 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x762520 | 47 |
| expr_95 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000658, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x762520 | 48 |
| expr_97 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000418, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x762520 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000668, 8) | — | — |
| stmt_100 | StmtNode | store | 0x762524 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x762524 | 51 |
| expr_103 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x762524 | 52 |
| expr_105 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x762524 | 53 |
| expr_107 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x762524 | 54 |
| expr_109 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0x5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x762524 | 55 |
| expr_111 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000670, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x762524 | 56 |
| expr_113 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000428, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762524 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000680, 8) | — | — |
| stmt_116 | StmtNode | store | 0x762528 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x762528 | 59 |
| expr_119 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x762528 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x76252c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76252c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76252c | 63 |
| expr_127 | ExprNode | (unique, 0x10000688, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76252c | 64 |
| expr_129 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76252c | 65 |
| expr_131 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000688, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76252c | 66 |
| expr_133 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000438, 8) | — | — |
| stmt_134 | StmtNode | store | 0x762530 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | store | 0x762530 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x762530 | 69 |
| expr_139 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x762530 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x762530 | 71 |
| expr_143 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x762530 | 72 |
| expr_145 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x762530 | 73 |
| expr_147 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x762530 | 74 |
| expr_149 | ExprNode | (unique, 0x10000698, 8) (unique, 0xef00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x762530 | 75 |
| expr_151 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000160, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x762530 | 76 |
| expr_153 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100006a8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x762534 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x762534 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x762534 | 79 |
| expr_159 | ExprNode | (unique, 0x100006b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x762534 | 80 |
| expr_161 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x762534 | 81 |
| expr_163 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100006b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x762534 | 82 |
| expr_165 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000440, 8) | — | — |
| stmt_166 | StmtNode | store | 0x762538 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x100, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x762538 | 84 |
| expr_169 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x762538 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x762538 | 86 |
| expr_173 | ExprNode | (unique, 0x100006c0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | store | 0x76253c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x76253c | 88 |
| expr_177 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x76253c | 89 |
| expr_179 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76253c | 90 |
| expr_181 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76253c | 91 |
| expr_183 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000198, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76253c | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006d0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x762540 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x762540 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x762540 | 95 |
| expr_191 | ExprNode | (unique, 0x100006d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x762540 | 96 |
| expr_193 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x762540 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100006d8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x762544 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x762544 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x762544 | 100 |
| expr_201 | ExprNode | (unique, 0x10000450, 8) (unique, 0x100001b8, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x762544 | 101 |
| expr_203 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000450, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x762544 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000510, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x762548 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x762548 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x762548 | 105 |
| expr_211 | ExprNode | (unique, 0x100006e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x762548 | 106 |
| expr_213 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x762548 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100006e0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x762548 | 108 |
| expr_217 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x10000460, 8) | — | — |
| stmt_218 | StmtNode | load | 0x76254c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006f0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76254c | 110 |
| expr_221 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76254c | 111 |
| expr_223 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x762550 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x762550 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x762550 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x762554 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x762554 | 116 |
| expr_233 | ExprNode | None (ram, 0x76256c, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | load | 0x762558 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x762558 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76255c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x100006f8, 8), (const, 0x400, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76255c | 120 |
| expr_241 | ExprNode | (unique, 0x100006f8, 8) (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | store | 0x762560 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x762560 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x762560 | 123 |
| expr_247 | ExprNode | (unique, 0x10000700, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | load | 0x762564 | 124 |
| expr_249 | ExprNode | (unique, 0x10000710, 8) (const, 0x1b1, 4), (unique, 0x10000468, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x762564 | 125 |
| expr_251 | ExprNode | (unique, 0x10000708, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x762564 | 126 |
| expr_253 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x762564 | 127 |
| expr_255 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000708, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x762564 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (unique, 0x10000710, 8) | — | — |
| stmt_258 | StmtNode | call | 0x762568 | 129 |
| expr_259 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000718, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x762568 | 130 |
| expr_261 | ExprNode | (unique, 0x10000718, 8) (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | store | 0x76256c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76256c | 132 |
| expr_265 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76256c | 133 |
| expr_267 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76256c | 134 |
| expr_269 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76256c | 135 |
| expr_271 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000728, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76256c | 136 |
| expr_273 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000720, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76256c | 137 |
| expr_275 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000470, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x76256c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000730, 8) | — | — |
| stmt_278 | StmtNode | store | 0x762570 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000738, 8) | — | — |
| stmt_280 | StmtNode | store | 0x762570 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (unique, 0x10000748, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x762570 | 141 |
| expr_283 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x762570 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x762570 | 143 |
| expr_287 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x762570 | 144 |
| expr_289 | ExprNode | (unique, 0x10000740, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x762570 | 145 |
| expr_291 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x762570 | 146 |
| expr_293 | ExprNode | (unique, 0x10000738, 8) (unique, 0x48400, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x762570 | 147 |
| expr_295 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000740, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x762570 | 148 |
| expr_297 | ExprNode | (unique, 0x10000748, 8) (unique, 0x48700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76257c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (... | — | — |
| stmt_300 | StmtNode | assignment | 0x762580 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (unique, 0x10000750, 8), (const, 0x5, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x762580 | 151 |
| expr_303 | ExprNode | (unique, 0x10000750, 8) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | call | 0x762584 | 152 |
| expr_305 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x762584 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x762588 | 154 |
| expr_309 | ExprNode | None (ram, 0x762604, 1) | — | — |
| stmt_310 | StmtNode | load | 0x76258c | 155 |
| expr_311 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_312 | StmtNode | load | 0x76258c | 156 |
| expr_313 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76258c | 157 |
| expr_315 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76258c | 158 |
| expr_317 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76258c | 159 |
| expr_319 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000248, 8), (const, 0x2c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76258c | 160 |
| expr_321 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000258, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | load | 0x762590 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x762590 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_326 | StmtNode | call | 0x762598 | 163 |
| expr_327 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000540, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x762598 | 164 |
| expr_329 | ExprNode | (unique, 0x10000540, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7625ac | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x10000550, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7625ac | 166 |
| expr_333 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7625ac | 167 |
| expr_335 | ExprNode | (unique, 0x10000548, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7625ac | 168 |
| expr_337 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7625ac | 169 |
| expr_339 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000548, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7625ac | 170 |
| expr_341 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000048, 8) | — | — |
| stmt_342 | StmtNode | store | 0x7625b4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000560, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7625b4 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7625b4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000558, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7625b4 | 174 |
| expr_349 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7625b4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000558, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7625b4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000560, 8) (register, 0x40a8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x7625b8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7625b8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7625b8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7625b8 | 180 |
| expr_361 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7625b8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000570, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7625b8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000568, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7625b8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000570, 8) (unique, 0x100004a8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7625b8 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000578, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7625bc | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7625bc | 186 |
| expr_373 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7625bc | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x7625c0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7625c0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7625c0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000580, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7625c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7625c0 | 192 |
| expr_385 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000580, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7625c0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000588, 8) (unique, 0x100004b8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x7625c4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7625c4 | 195 |
| expr_391 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7625c4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7625c4 | 197 |
| expr_395 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7625c4 | 198 |
| expr_397 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x5, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7625c4 | 199 |
| expr_399 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000590, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7625c4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000598, 8) (unique, 0x100004c0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7625c4 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a0, 8) | — | — |
| stmt_404 | StmtNode | store | 0x7625c8 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_406 | StmtNode | store | 0x7625c8 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c0, 8), (unique, 0x48000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7625c8 | 204 |
| expr_409 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7625c8 | 205 |
| expr_411 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7625c8 | 206 |
| expr_413 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7625c8 | 207 |
| expr_415 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7625c8 | 208 |
| expr_417 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7625c8 | 209 |
| expr_419 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7625c8 | 210 |
| expr_421 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7625c8 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005b0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7625c8 | 212 |
| expr_425 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100005b8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7625c8 | 213 |
| expr_427 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_428 | StmtNode | store | 0x7625cc | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7625cc | 215 |
| expr_431 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7625cc | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7625cc | 217 |
| expr_435 | ExprNode | (unique, 0x100005c8, 8) (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | store | 0x7625d0 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | store | 0x7625d0 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7625d0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7625d0 | 221 |
| expr_443 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000310, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7625d0 | 222 |
| expr_445 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7625d0 | 223 |
| expr_447 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7625d0 | 224 |
| expr_449 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7625d0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100005d0, 8) | — | — |
| stmt_452 | StmtNode | store | 0x7625d4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x7625d4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7625d4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7625d4 | 229 |
| expr_459 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100005d8, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7625d4 | 230 |
| expr_461 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000338, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7625d4 | 231 |
| expr_463 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005e0, 8) | — | — |
| stmt_464 | StmtNode | store | 0x7625d8 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7625d8 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7625d8 | 234 |
| expr_469 | ExprNode | (unique, 0x100005e8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7625d8 | 235 |
| expr_471 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7625d8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100005e8, 8) | — | — |
| stmt_474 | StmtNode | load | 0x7625dc | 237 |
| expr_475 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7625dc | 238 |
| expr_477 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7625dc | 239 |
| expr_479 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x10000358, 8), (const, 0x18, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7625dc | 240 |
| expr_481 | ExprNode | (unique, 0x10000520, 8) (unique, 0x100004e8, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7625dc | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000520, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | store | 0x7625e0 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7625e0 | 243 |
| expr_487 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7625e0 | 244 |
| expr_489 | ExprNode | (unique, 0x100005f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7625e0 | 245 |
| expr_491 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7624c8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7624c8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7624c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x40, 8) | inferred |
| 3 | 0x7624d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 4 | 0x7624d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7624d4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7624d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7624d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7624d8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7624d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x24, 8) | inferred |
| 10 | 0x7624dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7624dc | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7624dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000088, 8), (const, 0x25, 8) | inferred |
| 13 | 0x7624e4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7624e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000098, 8), (const, 0x18, 8) | inferred |
| 15 | 0x7624e8 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7624e8 | if ((unique, 0x31600, 1)) goto (ram, 0x76258c, 1) |  | (ram, 0x76258c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7624ec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x7624ec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x7624ec | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7624ec | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7624ec | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a8, 8), (const, 0x38, 8) | inferred |
| 22 | 0x7624ec | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x40, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b8, 8), (const, 0x40, 8) | inferred |
| 23 | 0x7624f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7624f0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7624f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x34, 8) | inferred |
| 26 | 0x7624f4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7624f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 28 | 0x7624fc | (ram, 0x32b7f0, 8)((unique, 0x10000630, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000630, 8) | inferred |
| 29 | 0x7624fc | (unique, 0x10000630, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000630, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x762514 | *((unique, 0x10000408, 8)) = (unique, 0x10000640, 8) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (unique, 0x10000640, 8) | exact |
| 31 | 0x762514 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 32 | 0x762514 | (unique, 0x10000638, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x762514 | (unique, 0x10000408, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x762514 | (unique, 0x100000e0, 8) = cast((unique, 0x10000638, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000638, 8) | inferred |
| 35 | 0x762514 | (unique, 0x10000640, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000040, 8) | inferred |
| 36 | 0x76251c | *((unique, 0x10000410, 8)) = (unique, 0x10000650, 8) |  | (const, 0x1b1, 4), (unique, 0x10000410, 8), (unique, 0x10000650, 8) | exact |
| 37 | 0x76251c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x76251c | (unique, 0x10000648, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x76251c | (unique, 0x10000410, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x76251c | (unique, 0x100000f0, 8) = cast((unique, 0x10000648, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000648, 8) | inferred |
| 41 | 0x76251c | (unique, 0x10000650, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000650, 8) | (register, 0x40a8, 8) | inferred |
| 42 | 0x762520 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 43 | 0x762520 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x762520 | (unique, 0x10000658, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x762520 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 46 | 0x762520 | (unique, 0x10000668, 8) = (unique, 0x10000660, 8) + (const, 0x4, 8) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x4, 8) | exact |
| 47 | 0x762520 | (unique, 0x10000100, 8) = cast((unique, 0x10000658, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000658, 8) | inferred |
| 48 | 0x762520 | (unique, 0x10000660, 8) = cast((unique, 0x10000418, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000418, 8) | inferred |
| 49 | 0x762520 | (unique, 0xbc00, 8) = cast((unique, 0x10000668, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000668, 8) | inferred |
| 50 | 0x762524 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x762524 | (unique, 0x10000110, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 52 | 0x762524 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 53 | 0x762524 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 54 | 0x762524 | (unique, 0x10000680, 8) = (unique, 0x10000678, 8) + (const, 0x5, 8) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x5, 8) | exact |
| 55 | 0x762524 | (unique, 0x10000118, 8) = cast((unique, 0x10000670, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000670, 8) | inferred |
| 56 | 0x762524 | (unique, 0x10000678, 8) = cast((unique, 0x10000428, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000428, 8) | inferred |
| 57 | 0x762524 | (unique, 0xbc00, 8) = cast((unique, 0x10000680, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000680, 8) | inferred |
| 58 | 0x762528 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x762528 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x762528 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 61 | 0x76252c | *((unique, 0x10000690, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x0, 4) | exact |
| 62 | 0x76252c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 63 | 0x76252c | (unique, 0x10000688, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x76252c | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 65 | 0x76252c | (unique, 0x10000140, 8) = cast((unique, 0x10000688, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000688, 8) | inferred |
| 66 | 0x76252c | (unique, 0x10000690, 8) = cast((unique, 0x10000438, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000438, 8) | inferred |
| 67 | 0x762530 | *((unique, 0x10000698, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 4) | exact |
| 68 | 0x762530 | *((unique, 0x73e00, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | exact |
| 69 | 0x762530 | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 70 | 0x762530 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 71 | 0x762530 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 72 | 0x762530 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 73 | 0x762530 | (unique, 0x100006a8, 8) = (unique, 0x100006a0, 8) + (const, 0x4, 8) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x4, 8) | exact |
| 74 | 0x762530 | (unique, 0x10000698, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000698, 8) | (unique, 0xef00, 8) | inferred |
| 75 | 0x762530 | (unique, 0x100006a0, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000160, 8) | inferred |
| 76 | 0x762530 | (unique, 0x73e00, 8) = cast((unique, 0x100006a8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100006a8, 8) | inferred |
| 77 | 0x762534 | *((unique, 0x100006b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 4) | exact |
| 78 | 0x762534 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 79 | 0x762534 | (unique, 0x100006b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x762534 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 81 | 0x762534 | (unique, 0x10000178, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100006b0, 8) | inferred |
| 82 | 0x762534 | (unique, 0x100006b8, 8) = cast((unique, 0x10000440, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000440, 8) | inferred |
| 83 | 0x762538 | *((unique, 0x100006c0, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x100, 2) | exact |
| 84 | 0x762538 | (unique, 0x10000180, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 85 | 0x762538 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 86 | 0x762538 | (unique, 0x100006c0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006c0, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x76253c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 88 | 0x76253c | (unique, 0x10000190, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 89 | 0x76253c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 90 | 0x76253c | (unique, 0x100006d0, 8) = (unique, 0x100006c8, 8) + (const, 0x2, 8) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x2, 8) | exact |
| 91 | 0x76253c | (unique, 0x100006c8, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000198, 8) | inferred |
| 92 | 0x76253c | (unique, 0xbc00, 8) = cast((unique, 0x100006d0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d0, 8) | inferred |
| 93 | 0x762540 | *((unique, 0x10000448, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0x0, 8) | exact |
| 94 | 0x762540 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 95 | 0x762540 | (unique, 0x100006d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 96 | 0x762540 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x762540 | (unique, 0x100001b0, 8) = cast((unique, 0x100006d8, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100006d8, 8) | inferred |
| 98 | 0x762544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x762544 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x762544 | (unique, 0x10000450, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x18, 8)) | (unique, 0x10000450, 8) | (unique, 0x100001b8, 8), (const, 0x18, 8) | inferred |
| 101 | 0x762544 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 102 | 0x762544 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 103 | 0x762548 | *((unique, 0x100006e8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e8, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x762548 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 105 | 0x762548 | (unique, 0x100006e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x762548 | (unique, 0x10000460, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x762548 | (unique, 0x100001d0, 8) = cast((unique, 0x100006e0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100006e0, 8) | inferred |
| 108 | 0x762548 | (unique, 0x100006e8, 8) = cast((unique, 0x10000460, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000460, 8) | inferred |
| 109 | 0x76254c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006f0, 8) | exact |
| 110 | 0x76254c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 111 | 0x76254c | (unique, 0x100006f0, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100001d8, 8) | inferred |
| 112 | 0x762550 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 113 | 0x762550 | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 114 | 0x762550 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x8, 8) | inferred |
| 115 | 0x762554 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x762554 | if ((unique, 0x31600, 1)) goto (ram, 0x76256c, 1) |  | (ram, 0x76256c, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x762558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x762558 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 119 | 0x76255c | (register, 0x4040, 8) = int_or((unique, 0x100006f8, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100006f8, 8), (const, 0x400, 8) | inferred |
| 120 | 0x76255c | (unique, 0x100006f8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006f8, 8) | (register, 0x4040, 8) | inferred |
| 121 | 0x762560 | *((unique, 0xc200, 8)) = (unique, 0x10000700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000700, 8) | exact |
| 122 | 0x762560 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 123 | 0x762560 | (unique, 0x10000700, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000700, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x762564 | (unique, 0x10000710, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000710, 8) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 125 | 0x762564 | (unique, 0x10000708, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x762564 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 127 | 0x762564 | (unique, 0x10000200, 8) = cast((unique, 0x10000708, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000708, 8) | inferred |
| 128 | 0x762564 | (register, 0x4000, 8) = cast((unique, 0x10000710, 8)) | (register, 0x4000, 8) | (unique, 0x10000710, 8) | inferred |
| 129 | 0x762568 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000718, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000718, 8) | inferred |
| 130 | 0x762568 | (unique, 0x10000718, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000718, 8) | (register, 0x4008, 8) | inferred |
| 131 | 0x76256c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 132 | 0x76256c | (unique, 0x10000208, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 133 | 0x76256c | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 134 | 0x76256c | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 135 | 0x76256c | (unique, 0x10000730, 8) = (unique, 0x10000728, 8) + (const, 0x4, 8) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x4, 8) | exact |
| 136 | 0x76256c | (unique, 0x10000210, 8) = cast((unique, 0x10000720, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000720, 8) | inferred |
| 137 | 0x76256c | (unique, 0x10000728, 8) = cast((unique, 0x10000470, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000470, 8) | inferred |
| 138 | 0x76256c | (unique, 0xc000, 8) = cast((unique, 0x10000730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000730, 8) | inferred |
| 139 | 0x762570 | *((unique, 0xef00, 8)) = (unique, 0x10000738, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000738, 8) | exact |
| 140 | 0x762570 | *((unique, 0x10000480, 8)) = (unique, 0x10000748, 8) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (unique, 0x10000748, 8) | exact |
| 141 | 0x762570 | (unique, 0x10000220, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 142 | 0x762570 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 143 | 0x762570 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 144 | 0x762570 | (unique, 0x10000740, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 145 | 0x762570 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 146 | 0x762570 | (unique, 0x10000738, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000738, 8) | (unique, 0x48400, 8) | inferred |
| 147 | 0x762570 | (unique, 0x10000238, 8) = cast((unique, 0x10000740, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000740, 8) | inferred |
| 148 | 0x762570 | (unique, 0x10000748, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000748, 8) | (unique, 0x48700, 8) | inferred |
| 149 | 0x76257c | (register, 0x4040, 8) = ptradd((unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8) | inferred |
| 150 | 0x762580 | (register, 0x4000, 8) = int_right((unique, 0x10000750, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000750, 8), (const, 0x5, 8) | inferred |
| 151 | 0x762580 | (unique, 0x10000750, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000750, 8) | (register, 0x4040, 8) | inferred |
| 152 | 0x762584 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 153 | 0x762584 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x762588 | branch((ram, 0x762604, 1)) |  | (ram, 0x762604, 1) | inferred |
| 155 | 0x76258c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 156 | 0x76258c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 157 | 0x76258c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x76258c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x76258c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000248, 8), (const, 0x2c, 8) | inferred |
| 160 | 0x76258c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000258, 8), (const, 0x30, 8) | inferred |
| 161 | 0x762590 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x762590 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 163 | 0x762598 | (ram, 0x32b7f0, 8)((unique, 0x10000540, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000540, 8) | inferred |
| 164 | 0x762598 | (unique, 0x10000540, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000540, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x7625ac | *((unique, 0x10000498, 8)) = (unique, 0x10000550, 8) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x10000550, 8) | exact |
| 166 | 0x7625ac | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 167 | 0x7625ac | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7625ac | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7625ac | (unique, 0x10000270, 8) = cast((unique, 0x10000548, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000548, 8) | inferred |
| 170 | 0x7625ac | (unique, 0x10000550, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000048, 8) | inferred |
| 171 | 0x7625b4 | *((unique, 0x100004a0, 8)) = (unique, 0x10000560, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000560, 8) | exact |
| 172 | 0x7625b4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 173 | 0x7625b4 | (unique, 0x10000558, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7625b4 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7625b4 | (unique, 0x10000280, 8) = cast((unique, 0x10000558, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000558, 8) | inferred |
| 176 | 0x7625b4 | (unique, 0x10000560, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000560, 8) | (register, 0x40a8, 8) | inferred |
| 177 | 0x7625b8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 178 | 0x7625b8 | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 179 | 0x7625b8 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7625b8 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7625b8 | (unique, 0x10000578, 8) = (unique, 0x10000570, 8) + (const, 0x4, 8) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x4, 8) | exact |
| 182 | 0x7625b8 | (unique, 0x10000290, 8) = cast((unique, 0x10000568, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000568, 8) | inferred |
| 183 | 0x7625b8 | (unique, 0x10000570, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x10000570, 8) | (unique, 0x100004a8, 8) | inferred |
| 184 | 0x7625b8 | (unique, 0xbc00, 8) = cast((unique, 0x10000578, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000578, 8) | inferred |
| 185 | 0x7625bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 186 | 0x7625bc | (unique, 0x100002a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 187 | 0x7625bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 188 | 0x7625c0 | *((unique, 0x10000588, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 4) | exact |
| 189 | 0x7625c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 190 | 0x7625c0 | (unique, 0x10000580, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7625c0 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7625c0 | (unique, 0x100002b8, 8) = cast((unique, 0x10000580, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000580, 8) | inferred |
| 193 | 0x7625c0 | (unique, 0x10000588, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0x10000588, 8) | (unique, 0x100004b8, 8) | inferred |
| 194 | 0x7625c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 195 | 0x7625c4 | (unique, 0x100002c0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 196 | 0x7625c4 | (unique, 0x10000590, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7625c4 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7625c4 | (unique, 0x100005a0, 8) = (unique, 0x10000598, 8) + (const, 0x5, 8) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x5, 8) | exact |
| 199 | 0x7625c4 | (unique, 0x100002c8, 8) = cast((unique, 0x10000590, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000590, 8) | inferred |
| 200 | 0x7625c4 | (unique, 0x10000598, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0x10000598, 8) | (unique, 0x100004c0, 8) | inferred |
| 201 | 0x7625c4 | (unique, 0xbc00, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a0, 8) | inferred |
| 202 | 0x7625c8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 203 | 0x7625c8 | *((unique, 0x100005c0, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (unique, 0x48000, 4) | exact |
| 204 | 0x7625c8 | (unique, 0x100002d8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 205 | 0x7625c8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x8, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x8, 8) | inferred |
| 206 | 0x7625c8 | (unique, 0x100005b0, 8) = (unique, 0x100005a8, 8) + (const, 0x4, 8) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x4, 8) | exact |
| 207 | 0x7625c8 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 208 | 0x7625c8 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7625c8 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7625c8 | (unique, 0x100005a8, 8) = cast((unique, 0x100002e0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100002e0, 8) | inferred |
| 211 | 0x7625c8 | (unique, 0xef00, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0xef00, 8) | (unique, 0x100005b0, 8) | inferred |
| 212 | 0x7625c8 | (unique, 0x100002f8, 8) = cast((unique, 0x100005b8, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100005b8, 8) | inferred |
| 213 | 0x7625c8 | (unique, 0x100005c0, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100004d0, 8) | inferred |
| 214 | 0x7625cc | *((unique, 0x100005c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (const, 0x0, 1) | exact |
| 215 | 0x7625cc | (unique, 0x10000300, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 216 | 0x7625cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 217 | 0x7625cc | (unique, 0x100005c8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005c8, 8) | (unique, 0xbc00, 8) | inferred |
| 218 | 0x7625d0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 219 | 0x7625d0 | *((unique, 0x100004d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 8) | exact |
| 220 | 0x7625d0 | (unique, 0x10000310, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 221 | 0x7625d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 222 | 0x7625d0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 223 | 0x7625d0 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7625d0 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7625d0 | (unique, 0x10000328, 8) = cast((unique, 0x100005d0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100005d0, 8) | inferred |
| 226 | 0x7625d4 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 227 | 0x7625d4 | (unique, 0x10000330, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 228 | 0x7625d4 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 229 | 0x7625d4 | (unique, 0x100005e0, 8) = (unique, 0x100005d8, 8) + (const, 0x1, 8) | (unique, 0x100005e0, 8) | (unique, 0x100005d8, 8), (const, 0x1, 8) | exact |
| 230 | 0x7625d4 | (unique, 0x100005d8, 8) = cast((unique, 0x10000338, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000338, 8) | inferred |
| 231 | 0x7625d4 | (unique, 0xcb00, 8) = cast((unique, 0x100005e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005e0, 8) | inferred |
| 232 | 0x7625d8 | *((unique, 0x100004e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 8) | exact |
| 233 | 0x7625d8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 234 | 0x7625d8 | (unique, 0x100005e8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7625d8 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7625d8 | (unique, 0x10000350, 8) = cast((unique, 0x100005e8, 8)) | (unique, 0x10000350, 8) | (unique, 0x100005e8, 8) | inferred |
| 237 | 0x7625dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x7625dc | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7625dc | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x18, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000358, 8), (const, 0x18, 8) | inferred |
| 240 | 0x7625dc | (unique, 0x10000520, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7625dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 242 | 0x7625e0 | *((unique, 0x100005f8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f8, 8), (unique, 0x48f00, 4) | exact |
| 243 | 0x7625e0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 244 | 0x7625e0 | (unique, 0x100005f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7625e0 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7625e0 | (unique, 0x10000370, 8) = cast((unique, 0x100005f0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100005f0, 8) | inferred |
| 247 | 0x7625e0 | (unique, 0x100005f8, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100004f8, 8) | inferred |
| 248 | 0x7625e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000600, 8) | exact |
| 249 | 0x7625e4 | (unique, 0x10000378, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7625e4 | (unique, 0x10000600, 8) = cast((unique, 0x10000378, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000378, 8) | inferred |
| 251 | 0x7625e8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 252 | 0x7625e8 | (unique, 0x10000380, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 253 | 0x7625e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8), (const, 0x8, 8) | inferred |
| 254 | 0x7625ec | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7625ec | if ((unique, 0x31600, 1)) goto (ram, 0x762604, 1) |  | (ram, 0x762604, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x7625f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x7625f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 258 | 0x7625f4 | (register, 0x4040, 8) = int_or((unique, 0x10000608, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x10000608, 8), (const, 0x400, 8) | inferred |
| 259 | 0x7625f4 | (unique, 0x10000608, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000608, 8) | (register, 0x4040, 8) | inferred |
| 260 | 0x7625f8 | *((unique, 0xc200, 8)) = (unique, 0x10000610, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000610, 8) | exact |
| 261 | 0x7625f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 262 | 0x7625f8 | (unique, 0x10000610, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000610, 8) | (register, 0x4040, 8) | inferred |
| 263 | 0x7625fc | (unique, 0x10000620, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000620, 8) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 264 | 0x7625fc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 265 | 0x7625fc | (unique, 0x10000618, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7625fc | (unique, 0x10000500, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7625fc | (unique, 0x100003a8, 8) = cast((unique, 0x10000618, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000618, 8) | inferred |
| 268 | 0x7625fc | (register, 0x4000, 8) = cast((unique, 0x10000620, 8)) | (register, 0x4000, 8) | (unique, 0x10000620, 8) | inferred |
| 269 | 0x762600 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000628, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000628, 8) | inferred |
| 270 | 0x762600 | (unique, 0x10000628, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000628, 8) | (register, 0x4008, 8) | inferred |
| 271 | 0x762604 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 272 | 0x76260c | *((unique, 0x10000758, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x5100, 4) | exact |
| 273 | 0x76260c | (unique, 0x100003b0, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 274 | 0x76260c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 275 | 0x76260c | (unique, 0x10000758, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000758, 8) | (unique, 0xc000, 8) | inferred |
| 276 | 0x762610 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x762618 | *((unique, 0x10000508, 8)) = (unique, 0x10000768, 8) |  | (const, 0x1b1, 4), (unique, 0x10000508, 8), (unique, 0x10000768, 8) | exact |
| 278 | 0x762618 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x93b390, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x93b390, 8) | inferred |
| 279 | 0x762618 | (unique, 0x10000760, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x762618 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 281 | 0x762618 | (unique, 0x100003c0, 8) = cast((unique, 0x10000760, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000760, 8) | inferred |
| 282 | 0x762618 | (unique, 0x10000768, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000050, 8) | inferred |
| 283 | 0x762638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7624a4\n0x7624e8"]
    BB1["Block 1\n0x76258c\n0x7625ec"]
    BB2["Block 2\n0x7625f0\n0x762600"]
    BB3["Block 3\n0x7624ec\n0x762554"]
    BB4["Block 4\n0x762558\n0x762568"]
    BB5["Block 5\n0x76256c\n0x762588"]
    BB6["Block 6\n0x762604\n0x762638"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7624a4 | 0x7624e8 | 0 | 2 |
| 1 | 0x76258c | 0x7625ec | 1 | 2 |
| 2 | 0x7625f0 | 0x762600 | 1 | 1 |
| 3 | 0x7624ec | 0x762554 | 1 | 2 |
| 4 | 0x762558 | 0x762568 | 1 | 1 |
| 5 | 0x76256c | 0x762588 | 2 | 1 |
| 6 | 0x762604 | 0x762638 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7624a4\n0x7624eb"]
    BB1["Block 1\n0x7624ec\n0x762557"]
    BB2["Block 2\n0x762558\n0x76256b"]
    BB3["Block 3\n0x76256c\n0x76258b"]
    BB4["Block 4\n0x76258c\n0x7625ef"]
    BB5["Block 5\n0x7625f0\n0x762603"]
    BB6["Block 6\n0x762604\n0x76263b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7624a4 | 0x7624eb | 18 |
| 1 | 0x7624ec | 0x762557 | 27 |
| 2 | 0x762558 | 0x76256b | 5 |
| 3 | 0x76256c | 0x76258b | 8 |
| 4 | 0x76258c | 0x7625ef | 25 |
| 5 | 0x7625f0 | 0x762603 | 5 |
| 6 | 0x762604 | 0x76263b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePutDownEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000408, 8) |
| global_write | addr: (unique, 0x10000410, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000690, 8) |
| global_write | addr: (unique, 0x10000698, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100006b8, 8) |
| global_write | addr: (unique, 0x100006c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000448, 8) |
| global_write | addr: (unique, 0x100006e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000588, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    Clone -->|"call"| AddAnimBlockRef_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7624d0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7624fc` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x762568` | No | Yes | RegisterReference |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x762584` | No | Yes | AddAnimBlockRef |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x762598` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x762600` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884198` | — | — | INDIRECTION | No | Yes |
| `0x9008b8` | — | — | DATA | No | Yes |
| `0x93b3a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | WRITE | Yes | Yes |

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
