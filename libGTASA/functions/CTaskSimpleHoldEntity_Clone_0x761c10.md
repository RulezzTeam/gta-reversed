# Function: `Clone`

> **Qualified Name:** `CTaskSimpleHoldEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761c10` |
| **Signature** | `CTask * Clone(CTaskSimpleHoldEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x761c10` .. `0x761d7b` |

## Function Metadata

**Comment:**

TaskSecondary.h:362
DWARF DIE: 106b14c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleHoldEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761c10
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: CTask * Clone(CTaskSimpleHoldEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* TaskSecondary.h:362
   DWARF DIE: 106b14c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleHoldEntity * this) */

CTask * __thiscall CTaskSimpleHoldEntity::Clone(CTaskSimpleHoldEntity *this)

{
  AnimationId AVar1;
  AssocGroupId AVar2;
  CAnimBlock *pCVar3;
  int32 iVar4;
  uint8 uVar5;
  uint8 uVar6;
  CTask *this_00;
  CTask *pCVar7;
  CEntity *pCVar8;
  CAnimBlendHierarchy *pCVar9;
  
                    /* Unresolved local var: CTaskSimpleHoldEntity * pClone@[???] */
  pCVar9 = this->m_pAnimHierarchy;
  this_00 = CTask::operator_new(0x58);
  pCVar8 = this->m_pHoldEntity;
  uVar5 = this->m_nBoneId;
  uVar6 = this->m_nOrientateFlags;
  if (pCVar9 == (CAnimBlendHierarchy *)0x0) {
    AVar1 = this->m_nAnimId;
    AVar2 = this->m_nAnimGroup;
                    /* Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
    pCVar7 = this_00 + 1;
    ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)pCVar8;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_00[1].m_pParent = (CTask *)0x0;
    *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = uVar6;
    *(AnimationId *)((long)&this_00[2].m_pParent + 4) = AVar1;
    *(AssocGroupId *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = AVar2;
    *(undefined1 *)&this_00[4].m_pParent = 0;
    this_00[3].m_pParent = (CTask *)0x0;
    ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(undefined2 *)((long)&this_00[4].m_pParent + 1) = 1;
    ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(RwReal *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
         (this->m_vecAttachOffset).super_RwV3d.z;
    this_00[1].m_pParent = *(CTask **)&(this->m_vecAttachOffset).super_RwV3d;
    if (pCVar8 != (CEntity *)0x0) {
      pCVar8->m_nFlags = (CFlags)((ulong)pCVar8->m_nFlags | 0x400);
      CEntity::RegisterReference
                ((CEntity *)((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask,(CEntity **)pCVar7);
    }
  }
  else {
    pCVar3 = this->m_pAnimBlock;
    pCVar9 = this->m_pAnimHierarchy;
    iVar4 = this->m_nAnimFlags;
                    /* Begin: inline void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this,
                       CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags,
                       CAnimBlock * pAnimBlock, CAnimBlendHierarchy * pAnimHierarchy, int32 nFlags)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
    pCVar7 = this_00 + 1;
    ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)pCVar8;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar5;
    *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = uVar6;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_00[1].m_pParent = (CTask *)0x0;
    *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
    *(undefined4 *)&this_00[2].m_pParent = 0;
    *(undefined4 *)((long)&this_00[2].m_pParent + 4) = 0xbf;
    *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
    *(undefined2 *)&this_00[4].m_pParent = 0x100;
    *(undefined1 *)((long)&this_00[4].m_pParent + 2) = 0;
    ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 blockIndex@[???] */
    *(RwReal *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
         (this->m_vecAttachOffset).super_RwV3d.z;
    this_00[1].m_pParent = *(CTask **)&(this->m_vecAttachOffset).super_RwV3d;
    if (pCVar8 != (CEntity *)0x0) {
      pCVar8->m_nFlags = (CFlags)((ulong)pCVar8->m_nFlags | 0x400);
      CEntity::RegisterReference
                ((CEntity *)((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask,(CEntity **)pCVar7);
    }
    *(int32 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = iVar4;
    this_00[3].m_pParent = (CTask *)pCVar3;
    ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar9;
    CAnimManager::AddAnimBlockRef((int32)((ulong)(pCVar3 + -0x65391) >> 5));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761c2c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x761c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x761c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 3 | `0x761c38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x761c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x761c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x761c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x761c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x761c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x761c4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x761c4c` | **CBRANCH** | `` | `(ram, 0x761cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x761c50` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x761c50` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x761c50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x761c50` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x761c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x761c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x761c5c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000530, 8)` | Direct function call |
| 19 | `0x761c5c` | **CAST** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x761c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000340, 8), (unique, 0x10000540, 8)` | Store value to memory address |
| 21 | `0x761c74` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x761c74` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x761c74` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x761c74` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 25 | `0x761c74` | **CAST** | `(unique, 0x10000540, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 26 | `0x761c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x10000550, 8)` | Store value to memory address |
| 27 | `0x761c7c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x761c7c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x761c7c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x761c7c` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000548, 8)` | Type cast without changing bit representation |
| 31 | `0x761c7c` | **CAST** | `(unique, 0x10000550, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 32 | `0x761c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x761c80` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x761c80` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x761c80` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x761c80` | **INT_ADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x761c80` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 38 | `0x761c80` | **CAST** | `(unique, 0x10000560, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 39 | `0x761c80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 40 | `0x761c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 41 | `0x761c84` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x761c84` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x761c84` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x761c84` | **INT_ADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x5, 8)` | Integer addition |
| 45 | `0x761c84` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000570, 8)` | Type cast without changing bit representation |
| 46 | `0x761c84` | **CAST** | `(unique, 0x10000578, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 47 | `0x761c84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 48 | `0x761c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x761c88` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x761c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x761c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x761c8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x761c8c` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x761c8c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x761c8c` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 56 | `0x761c8c` | **CAST** | `(unique, 0x10000590, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 57 | `0x761c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x761c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4)` | Store value to memory address |
| 59 | `0x761c90` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x761c90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x761c90` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x761c90` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x761c90` | **INT_ADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x761c90` | **CAST** | `(unique, 0x10000598, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 65 | `0x761c90` | **CAST** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 66 | `0x761c90` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100005a8, 8)` | Type cast without changing bit representation |
| 67 | `0x761c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x761c94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x761c94` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x761c94` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x761c94` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 72 | `0x761c94` | **CAST** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 73 | `0x761c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x100, 2)` | Store value to memory address |
| 74 | `0x761c98` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x761c98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x761c98` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x761c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x761c9c` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x761c9c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x761c9c` | **INT_ADD** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x2, 8)` | Integer addition |
| 81 | `0x761c9c` | **CAST** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 82 | `0x761c9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d0, 8)` | Type cast without changing bit representation |
| 83 | `0x761ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x761ca0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x761ca0` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x761ca0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x761ca0` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100005d8, 8)` | Type cast without changing bit representation |
| 88 | `0x761ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x761ca4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x761ca4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x761ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x761ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x761ca8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x761ca8` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x761ca8` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x761ca8` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x100005e0, 8)` | Type cast without changing bit representation |
| 97 | `0x761ca8` | **CAST** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 98 | `0x761cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 99 | `0x761cac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x761cac` | **CAST** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 101 | `0x761cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 102 | `0x761cb0` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x761cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x761cb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x761cb4` | **CBRANCH** | `` | `(ram, 0x761ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x761cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x761cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x761cbc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100005f8, 8), (const, 0x400, 8)` | Bitwise OR |
| 109 | `0x761cbc` | **CAST** | `(unique, 0x100005f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 110 | `0x761cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000600, 8)` | Store value to memory address |
| 111 | `0x761cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x761cc0` | **CAST** | `(unique, 0x10000600, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 113 | `0x761cc4` | **LOAD** | `(unique, 0x10000610, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 114 | `0x761cc4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x761cc4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x761cc4` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000608, 8)` | Type cast without changing bit representation |
| 117 | `0x761cc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000610, 8)` | Type cast without changing bit representation |
| 118 | `0x761cc8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000618, 8)` | Direct function call |
| 119 | `0x761cc8` | **CAST** | `(unique, 0x10000618, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 120 | `0x761ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x761ccc` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x761ccc` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x761ccc` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x761ccc` | **INT_ADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x761ccc` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000620, 8)` | Type cast without changing bit representation |
| 126 | `0x761ccc` | **CAST** | `(unique, 0x10000628, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 127 | `0x761ccc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000630, 8)` | Type cast without changing bit representation |
| 128 | `0x761cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000638, 8)` | Store value to memory address |
| 129 | `0x761cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x10000648, 8)` | Store value to memory address |
| 130 | `0x761cd0` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x761cd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x761cd0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x761cd0` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x761cd0` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x761cd0` | **CAST** | `(unique, 0x10000638, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 136 | `0x761cd0` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000640, 8)` | Type cast without changing bit representation |
| 137 | `0x761cd0` | **CAST** | `(unique, 0x10000648, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 138 | `0x761cdc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x761ce0` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000650, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 140 | `0x761ce0` | **CAST** | `(unique, 0x10000650, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 141 | `0x761ce4` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 142 | `0x761ce4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x761ce8` | **BRANCH** | `` | `(ram, 0x761d60, 1)` | Unconditional jump to target address |
| 144 | `0x761cec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 145 | `0x761cec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 146 | `0x761cec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x761cec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x761cf4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000440, 8)` | Direct function call |
| 149 | `0x761cf4` | **CAST** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x761d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (unique, 0x10000450, 8)` | Store value to memory address |
| 151 | `0x761d08` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x761d08` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x761d08` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x761d08` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 155 | `0x761d08` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 156 | `0x761d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (unique, 0x10000460, 8)` | Store value to memory address |
| 157 | `0x761d10` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x761d10` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x761d10` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x761d10` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 161 | `0x761d10` | **CAST** | `(unique, 0x10000460, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 162 | `0x761d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 163 | `0x761d14` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x761d14` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x761d14` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x761d14` | **INT_ADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x4, 8)` | Integer addition |
| 167 | `0x761d14` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 168 | `0x761d14` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 169 | `0x761d14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 170 | `0x761d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x761d18` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x761d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x761d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x761d1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x761d1c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x761d1c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x761d1c` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 178 | `0x761d1c` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 179 | `0x761d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 180 | `0x761d20` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x761d20` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x761d20` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x761d20` | **INT_ADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x5, 8)` | Integer addition |
| 184 | `0x761d20` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 185 | `0x761d20` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 186 | `0x761d20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a0, 8)` | Type cast without changing bit representation |
| 187 | `0x761d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 188 | `0x761d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 189 | `0x761d24` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x761d24` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x761d24` | **INT_ADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x4, 8)` | Integer addition |
| 192 | `0x761d24` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x761d24` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x761d24` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x761d24` | **CAST** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 196 | `0x761d24` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 197 | `0x761d24` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 198 | `0x761d24` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 199 | `0x761d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x761d28` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x761d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x761d28` | **CAST** | `(unique, 0x100004c8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 203 | `0x761d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 204 | `0x761d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0x0, 8)` | Store value to memory address |
| 205 | `0x761d2c` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x761d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x761d2c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x761d2c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x761d2c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x761d2c` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 211 | `0x761d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 212 | `0x761d30` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x761d30` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x761d30` | **INT_ADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x1, 8)` | Integer addition |
| 215 | `0x761d30` | **CAST** | `(unique, 0x100004d8, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 216 | `0x761d30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e0, 8)` | Type cast without changing bit representation |
| 217 | `0x761d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 8)` | Store value to memory address |
| 218 | `0x761d34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x761d34` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x761d34` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x761d34` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 222 | `0x761d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x761d38` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x761d38` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x761d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x761d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 227 | `0x761d3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x761d3c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x761d3c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x761d3c` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 231 | `0x761d3c` | **CAST** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 232 | `0x761d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 233 | `0x761d40` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x761d40` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 235 | `0x761d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 236 | `0x761d44` | **PTRADD** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x761d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x761d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x761d48` | **CBRANCH** | `` | `(ram, 0x761d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x761d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x761d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x761d50` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000508, 8), (const, 0x400, 8)` | Bitwise OR |
| 243 | `0x761d50` | **CAST** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 244 | `0x761d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000510, 8)` | Store value to memory address |
| 245 | `0x761d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x761d54` | **CAST** | `(unique, 0x10000510, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 247 | `0x761d58` | **LOAD** | `(unique, 0x10000520, 8)` | `(const, 0x1b1, 4), (unique, 0x10000428, 8)` | Load value from memory address |
| 248 | `0x761d58` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x761d58` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x761d58` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x10000518, 8)` | Type cast without changing bit representation |
| 251 | `0x761d58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 252 | `0x761d5c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000528, 8)` | Direct function call |
| 253 | `0x761d5c` | **CAST** | `(unique, 0x10000528, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 254 | `0x761d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 255 | `0x761d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 194 | 236 | 42 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 46 | 223 | 177 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 68 | 144 | 76 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 62 | 717 | 655 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 197 | 238 | 41 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 44 | 688 | 644 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 584 | 683 | 99 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 537 | 713 | 176 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 684 | 642 |
| this | (register, 0x4000, 8) | ? | — | 528 | 612 | 84 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 49 | 232 | 183 |
| pCVar9 | (unique, 0x48700, 8) | ? | — | 64 | 719 | 655 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 39 | 59 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 84

## Decompiler AST

Nodes: 520 | Edges: 519

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761c10 | — |
| block_1 | BlockNode | B1 | 0x761cec | — |
| block_2 | BlockNode | B2 | 0x761d4c | — |
| block_3 | BlockNode | B3 | 0x761c50 | — |
| block_4 | BlockNode | B4 | 0x761cb8 | — |
| block_5 | BlockNode | B5 | 0x761ccc | — |
| block_6 | BlockNode | B6 | 0x761d60 | — |
| stmt_0 | StmtNode | load | 0x761c2c | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x761c2c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x761c34 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | load | 0x761c38 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x761c38 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x761c3c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x761c3c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x761c40 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x761c40 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x761c48 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x761c4c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x761c4c | 11 |
| expr_23 | ExprNode | None (ram, 0x761cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x761c50 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x761c50 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x761c50 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x761c50 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | load | 0x761c54 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x761c54 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | call | 0x761c5c | 18 |
| expr_37 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000530, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761c5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000530, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x761c74 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000340, 8), (unique, 0x10000540, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x761c74 | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x761c74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x761c74 | 23 |
| expr_47 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x761c74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000538, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x761c74 | 25 |
| expr_51 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000040, 8) | — | — |
| stmt_52 | StmtNode | store | 0x761c7c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x10000550, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x761c7c | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x761c7c | 28 |
| expr_57 | ExprNode | (unique, 0x10000548, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x761c7c | 29 |
| expr_59 | ExprNode | (unique, 0x10000348, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x761c7c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000548, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x761c7c | 31 |
| expr_63 | ExprNode | (unique, 0x10000550, 8) (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x761c80 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x761c80 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x761c80 | 34 |
| expr_69 | ExprNode | (unique, 0x10000558, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x761c80 | 35 |
| expr_71 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x761c80 | 36 |
| expr_73 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000560, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x761c80 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000558, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x761c80 | 38 |
| expr_77 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000350, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x761c80 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000568, 8) | — | — |
| stmt_80 | StmtNode | store | 0x761c84 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x761c84 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x761c84 | 42 |
| expr_85 | ExprNode | (unique, 0x10000570, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x761c84 | 43 |
| expr_87 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x761c84 | 44 |
| expr_89 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x761c84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000570, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x761c84 | 46 |
| expr_93 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000360, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x761c84 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000580, 8) | — | — |
| stmt_96 | StmtNode | store | 0x761c88 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x761c88 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x761c88 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x761c8c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x761c8c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x761c8c | 53 |
| expr_107 | ExprNode | (unique, 0x10000588, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x761c8c | 54 |
| expr_109 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x761c8c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000588, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x761c8c | 56 |
| expr_113 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000370, 8) | — | — |
| stmt_114 | StmtNode | store | 0x761c90 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x761c90 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x761c90 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x761c90 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x761c90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x761c90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x761c90 | 63 |
| expr_127 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100005a0, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x761c90 | 64 |
| expr_129 | ExprNode | (unique, 0x10000598, 8) (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x761c90 | 65 |
| expr_131 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000110, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x761c90 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100005a8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x761c94 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x761c94 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x761c94 | 69 |
| expr_139 | ExprNode | (unique, 0x100005b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x761c94 | 70 |
| expr_141 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x761c94 | 71 |
| expr_143 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100005b0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x761c94 | 72 |
| expr_145 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x10000378, 8) | — | — |
| stmt_146 | StmtNode | store | 0x761c98 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x100, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x761c98 | 74 |
| expr_149 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x761c98 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x761c98 | 76 |
| expr_153 | ExprNode | (unique, 0x100005c0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | store | 0x761c9c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x761c9c | 78 |
| expr_157 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x761c9c | 79 |
| expr_159 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x761c9c | 80 |
| expr_161 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x761c9c | 81 |
| expr_163 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000148, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x761c9c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x761ca0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x761ca0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x761ca0 | 85 |
| expr_171 | ExprNode | (unique, 0x100005d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x761ca0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x761ca0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100005d8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x761ca4 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x761ca4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x761ca4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x761ca4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | store | 0x761ca8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x761ca8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x761ca8 | 94 |
| expr_189 | ExprNode | (unique, 0x100005e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x761ca8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x761ca8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100005e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x761ca8 | 97 |
| expr_195 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000398, 8) | — | — |
| stmt_196 | StmtNode | load | 0x761cac | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005f0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x761cac | 99 |
| expr_199 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x761cac | 100 |
| expr_201 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000188, 8) | — | — |
| stmt_202 | StmtNode | store | 0x761cb0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x761cb0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x761cb0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x761cb4 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x761cb4 | 105 |
| expr_211 | ExprNode | None (ram, 0x761ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x761cb8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x761cb8 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x761cbc | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x100005f8, 8), (const, 0x400, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x761cbc | 109 |
| expr_219 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | store | 0x761cc0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000600, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x761cc0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x761cc0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000600, 8) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | load | 0x761cc4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000610, 8) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x761cc4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000608, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x761cc4 | 115 |
| expr_231 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x761cc4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000608, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x761cc4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x10000610, 8) | — | — |
| stmt_236 | StmtNode | call | 0x761cc8 | 118 |
| expr_237 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000618, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x761cc8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000618, 8) (register, 0x4008, 8) | — | — |
| stmt_240 | StmtNode | store | 0x761ccc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x761ccc | 121 |
| expr_243 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x761ccc | 122 |
| expr_245 | ExprNode | (unique, 0x10000620, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x761ccc | 123 |
| expr_247 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x761ccc | 124 |
| expr_249 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x761ccc | 125 |
| expr_251 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000620, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x761ccc | 126 |
| expr_253 | ExprNode | (unique, 0x10000628, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x761ccc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000630, 8) | — | — |
| stmt_256 | StmtNode | store | 0x761cd0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000638, 8) | — | — |
| stmt_258 | StmtNode | store | 0x761cd0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x10000648, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x761cd0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x761cd0 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x761cd0 | 132 |
| expr_265 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x761cd0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000640, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x761cd0 | 134 |
| expr_269 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x761cd0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000638, 8) (unique, 0x48400, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x761cd0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000640, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x761cd0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000648, 8) (unique, 0x48700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x761cdc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (... | — | — |
| stmt_278 | StmtNode | assignment | 0x761ce0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (unique, 0x10000650, 8), (const, 0x5, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x761ce0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000650, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | call | 0x761ce4 | 141 |
| expr_283 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x761ce4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x761ce8 | 143 |
| expr_287 | ExprNode | None (ram, 0x761d60, 1) | — | — |
| stmt_288 | StmtNode | load | 0x761cec | 144 |
| expr_289 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_290 | StmtNode | load | 0x761cec | 145 |
| expr_291 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x761cec | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x761cec | 147 |
| expr_295 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | call | 0x761cf4 | 148 |
| expr_297 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000440, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x761cf4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | store | 0x761d08 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (unique, 0x10000450, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x761d08 | 151 |
| expr_303 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x761d08 | 152 |
| expr_305 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x761d08 | 153 |
| expr_307 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x761d08 | 154 |
| expr_309 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000448, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x761d08 | 155 |
| expr_311 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000048, 8) | — | — |
| stmt_312 | StmtNode | store | 0x761d10 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (unique, 0x10000460, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x761d10 | 157 |
| expr_315 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x761d10 | 158 |
| expr_317 | ExprNode | (unique, 0x10000458, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x761d10 | 159 |
| expr_319 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x761d10 | 160 |
| expr_321 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000458, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x761d10 | 161 |
| expr_323 | ExprNode | (unique, 0x10000460, 8) (register, 0x40a8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x761d14 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x761d14 | 163 |
| expr_327 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x761d14 | 164 |
| expr_329 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x761d14 | 165 |
| expr_331 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x761d14 | 166 |
| expr_333 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x761d14 | 167 |
| expr_335 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000468, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x761d14 | 168 |
| expr_337 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x761d14 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000478, 8) | — | — |
| stmt_340 | StmtNode | store | 0x761d18 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x761d18 | 171 |
| expr_343 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x761d18 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x761d1c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x761d1c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x761d1c | 175 |
| expr_351 | ExprNode | (unique, 0x10000480, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x761d1c | 176 |
| expr_353 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x761d1c | 177 |
| expr_355 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000480, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x761d1c | 178 |
| expr_357 | ExprNode | (unique, 0x10000488, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x761d20 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x761d20 | 180 |
| expr_361 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x761d20 | 181 |
| expr_363 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x761d20 | 182 |
| expr_365 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x761d20 | 183 |
| expr_367 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x5, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x761d20 | 184 |
| expr_369 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000490, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x761d20 | 185 |
| expr_371 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x761d20 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x761d24 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_376 | StmtNode | store | 0x761d24 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x48000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x761d24 | 189 |
| expr_379 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x761d24 | 190 |
| expr_381 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x761d24 | 191 |
| expr_383 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x761d24 | 192 |
| expr_385 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x761d24 | 193 |
| expr_387 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x761d24 | 194 |
| expr_389 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x761d24 | 195 |
| expr_391 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000278, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x761d24 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x761d24 | 197 |
| expr_395 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100004b8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x761d24 | 198 |
| expr_397 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_398 | StmtNode | store | 0x761d28 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x761d28 | 200 |
| expr_401 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x761d28 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x761d28 | 202 |
| expr_405 | ExprNode | (unique, 0x100004c8, 8) (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | store | 0x761d2c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | store | 0x761d2c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x761d2c | 205 |
| expr_411 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x761d2c | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x761d2c | 207 |
| expr_415 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x761d2c | 208 |
| expr_417 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x761d2c | 209 |
| expr_419 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x761d2c | 210 |
| expr_421 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_422 | StmtNode | store | 0x761d30 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x761d30 | 212 |
| expr_425 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x761d30 | 213 |
| expr_427 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x761d30 | 214 |
| expr_429 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x761d30 | 215 |
| expr_431 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x761d30 | 216 |
| expr_433 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004e0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x761d34 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x761d34 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x761d34 | 219 |
| expr_439 | ExprNode | (unique, 0x100004e8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x761d34 | 220 |
| expr_441 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x761d34 | 221 |
| expr_443 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100004e8, 8) | — | — |
| stmt_444 | StmtNode | load | 0x761d38 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x761d38 | 223 |
| expr_447 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x761d38 | 224 |
| expr_449 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x761d38 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000410, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | store | 0x761d3c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x761d3c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x761d3c | 228 |
| expr_457 | ExprNode | (unique, 0x100004f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x761d3c | 229 |
| expr_459 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x761d3c | 230 |
| expr_461 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100004f0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x761d3c | 231 |
| expr_463 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000420, 8) | — | — |
| stmt_464 | StmtNode | load | 0x761d40 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000500, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x761d40 | 233 |
| expr_467 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x761d40 | 234 |
| expr_469 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000310, 8) | — | — |
| stmt_470 | StmtNode | store | 0x761d44 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x761d44 | 236 |
| expr_473 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x761d44 | 237 |
| expr_475 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x761d48 | 238 |
| expr_477 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | branch | 0x761d48 | 239 |
| expr_479 | ExprNode | None (ram, 0x761d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_480 | StmtNode | load | 0x761d4c | 240 |
| expr_481 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x761d4c | 241 |
| expr_483 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x761d50 | 242 |
| expr_485 | ExprNode | (register, 0x4040, 8) (unique, 0x10000508, 8), (const, 0x400, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x761d50 | 243 |
| expr_487 | ExprNode | (unique, 0x10000508, 8) (register, 0x4040, 8) | — | — |
| stmt_488 | StmtNode | store | 0x761d54 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000510, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x761d54 | 245 |
| expr_491 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761c2c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x761c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x761c34 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 3 | 0x761c38 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x761c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x761c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x761c3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x761c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x761c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 9 | 0x761c48 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x761c4c | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x761c4c | if ((unique, 0x31600, 1)) goto (ram, 0x761cec, 1) |  | (ram, 0x761cec, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x761c50 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x761c50 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x761c50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x761c50 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x761c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x761c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 18 | 0x761c5c | (ram, 0x32b7f0, 8)((unique, 0x10000530, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000530, 8) | inferred |
| 19 | 0x761c5c | (unique, 0x10000530, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x761c74 | *((unique, 0x10000340, 8)) = (unique, 0x10000540, 8) |  | (const, 0x1b1, 4), (unique, 0x10000340, 8), (unique, 0x10000540, 8) | exact |
| 21 | 0x761c74 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 22 | 0x761c74 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x761c74 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 24 | 0x761c74 | (unique, 0x10000090, 8) = cast((unique, 0x10000538, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000538, 8) | inferred |
| 25 | 0x761c74 | (unique, 0x10000540, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000040, 8) | inferred |
| 26 | 0x761c7c | *((unique, 0x10000348, 8)) = (unique, 0x10000550, 8) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x10000550, 8) | exact |
| 27 | 0x761c7c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x761c7c | (unique, 0x10000548, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x761c7c | (unique, 0x10000348, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x761c7c | (unique, 0x100000a0, 8) = cast((unique, 0x10000548, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000548, 8) | inferred |
| 31 | 0x761c7c | (unique, 0x10000550, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000550, 8) | (register, 0x40a8, 8) | inferred |
| 32 | 0x761c80 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x761c80 | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x761c80 | (unique, 0x10000558, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x761c80 | (unique, 0x10000350, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x761c80 | (unique, 0x10000568, 8) = (unique, 0x10000560, 8) + (const, 0x4, 8) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x4, 8) | exact |
| 37 | 0x761c80 | (unique, 0x100000b0, 8) = cast((unique, 0x10000558, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000558, 8) | inferred |
| 38 | 0x761c80 | (unique, 0x10000560, 8) = cast((unique, 0x10000350, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000350, 8) | inferred |
| 39 | 0x761c80 | (unique, 0xbc00, 8) = cast((unique, 0x10000568, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000568, 8) | inferred |
| 40 | 0x761c84 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 41 | 0x761c84 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x761c84 | (unique, 0x10000570, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x761c84 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x761c84 | (unique, 0x10000580, 8) = (unique, 0x10000578, 8) + (const, 0x5, 8) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x5, 8) | exact |
| 45 | 0x761c84 | (unique, 0x100000c8, 8) = cast((unique, 0x10000570, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000570, 8) | inferred |
| 46 | 0x761c84 | (unique, 0x10000578, 8) = cast((unique, 0x10000360, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000360, 8) | inferred |
| 47 | 0x761c84 | (unique, 0xbc00, 8) = cast((unique, 0x10000580, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000580, 8) | inferred |
| 48 | 0x761c88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 49 | 0x761c88 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x761c88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x761c8c | *((unique, 0x10000590, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 4) | exact |
| 52 | 0x761c8c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x761c8c | (unique, 0x10000588, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x761c8c | (unique, 0x10000370, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x761c8c | (unique, 0x100000f0, 8) = cast((unique, 0x10000588, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000588, 8) | inferred |
| 56 | 0x761c8c | (unique, 0x10000590, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000370, 8) | inferred |
| 57 | 0x761c90 | *((unique, 0x10000598, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 4) | exact |
| 58 | 0x761c90 | *((unique, 0x73e00, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | exact |
| 59 | 0x761c90 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 60 | 0x761c90 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 61 | 0x761c90 | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 62 | 0x761c90 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 63 | 0x761c90 | (unique, 0x100005a8, 8) = (unique, 0x100005a0, 8) + (const, 0x4, 8) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x4, 8) | exact |
| 64 | 0x761c90 | (unique, 0x10000598, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000598, 8) | (unique, 0xef00, 8) | inferred |
| 65 | 0x761c90 | (unique, 0x100005a0, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000110, 8) | inferred |
| 66 | 0x761c90 | (unique, 0x73e00, 8) = cast((unique, 0x100005a8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100005a8, 8) | inferred |
| 67 | 0x761c94 | *((unique, 0x100005b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 4) | exact |
| 68 | 0x761c94 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 69 | 0x761c94 | (unique, 0x100005b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x761c94 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 71 | 0x761c94 | (unique, 0x10000128, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100005b0, 8) | inferred |
| 72 | 0x761c94 | (unique, 0x100005b8, 8) = cast((unique, 0x10000378, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000378, 8) | inferred |
| 73 | 0x761c98 | *((unique, 0x100005c0, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x100, 2) | exact |
| 74 | 0x761c98 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 75 | 0x761c98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 76 | 0x761c98 | (unique, 0x100005c0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005c0, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x761c9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 78 | 0x761c9c | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 79 | 0x761c9c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 80 | 0x761c9c | (unique, 0x100005d0, 8) = (unique, 0x100005c8, 8) + (const, 0x2, 8) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x2, 8) | exact |
| 81 | 0x761c9c | (unique, 0x100005c8, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000148, 8) | inferred |
| 82 | 0x761c9c | (unique, 0xbc00, 8) = cast((unique, 0x100005d0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d0, 8) | inferred |
| 83 | 0x761ca0 | *((unique, 0x10000380, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x0, 8) | exact |
| 84 | 0x761ca0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 85 | 0x761ca0 | (unique, 0x100005d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x761ca0 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 87 | 0x761ca0 | (unique, 0x10000160, 8) = cast((unique, 0x100005d8, 8)) | (unique, 0x10000160, 8) | (unique, 0x100005d8, 8) | inferred |
| 88 | 0x761ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x761ca4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x761ca4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 91 | 0x761ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 92 | 0x761ca8 | *((unique, 0x100005e8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e8, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x761ca8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 94 | 0x761ca8 | (unique, 0x100005e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x761ca8 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 96 | 0x761ca8 | (unique, 0x10000180, 8) = cast((unique, 0x100005e0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100005e0, 8) | inferred |
| 97 | 0x761ca8 | (unique, 0x100005e8, 8) = cast((unique, 0x10000398, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000398, 8) | inferred |
| 98 | 0x761cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 99 | 0x761cac | (unique, 0x10000188, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 100 | 0x761cac | (unique, 0x100005f0, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000188, 8) | inferred |
| 101 | 0x761cb0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 102 | 0x761cb0 | (unique, 0x10000190, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x761cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 104 | 0x761cb4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x761cb4 | if ((unique, 0x31600, 1)) goto (ram, 0x761ccc, 1) |  | (ram, 0x761ccc, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x761cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x761cb8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 108 | 0x761cbc | (register, 0x4040, 8) = int_or((unique, 0x100005f8, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100005f8, 8), (const, 0x400, 8) | inferred |
| 109 | 0x761cbc | (unique, 0x100005f8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005f8, 8) | (register, 0x4040, 8) | inferred |
| 110 | 0x761cc0 | *((unique, 0xc200, 8)) = (unique, 0x10000600, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000600, 8) | exact |
| 111 | 0x761cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 112 | 0x761cc0 | (unique, 0x10000600, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000600, 8) | (register, 0x4040, 8) | inferred |
| 113 | 0x761cc4 | (unique, 0x10000610, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000610, 8) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 114 | 0x761cc4 | (unique, 0x10000608, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x761cc4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x761cc4 | (unique, 0x100001b0, 8) = cast((unique, 0x10000608, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000608, 8) | inferred |
| 117 | 0x761cc4 | (register, 0x4000, 8) = cast((unique, 0x10000610, 8)) | (register, 0x4000, 8) | (unique, 0x10000610, 8) | inferred |
| 118 | 0x761cc8 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000618, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000618, 8) | inferred |
| 119 | 0x761cc8 | (unique, 0x10000618, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000618, 8) | (register, 0x4008, 8) | inferred |
| 120 | 0x761ccc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x761ccc | (unique, 0x100001b8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 122 | 0x761ccc | (unique, 0x10000620, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x761ccc | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x761ccc | (unique, 0x10000630, 8) = (unique, 0x10000628, 8) + (const, 0x4, 8) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x4, 8) | exact |
| 125 | 0x761ccc | (unique, 0x100001c0, 8) = cast((unique, 0x10000620, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000620, 8) | inferred |
| 126 | 0x761ccc | (unique, 0x10000628, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0x10000628, 8) | (unique, 0x100003a8, 8) | inferred |
| 127 | 0x761ccc | (unique, 0xc000, 8) = cast((unique, 0x10000630, 8)) | (unique, 0xc000, 8) | (unique, 0x10000630, 8) | inferred |
| 128 | 0x761cd0 | *((unique, 0xef00, 8)) = (unique, 0x10000638, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000638, 8) | exact |
| 129 | 0x761cd0 | *((unique, 0x100003b8, 8)) = (unique, 0x10000648, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x10000648, 8) | exact |
| 130 | 0x761cd0 | (unique, 0x100001d0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 131 | 0x761cd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 132 | 0x761cd0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 133 | 0x761cd0 | (unique, 0x10000640, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 134 | 0x761cd0 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 135 | 0x761cd0 | (unique, 0x10000638, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000638, 8) | (unique, 0x48400, 8) | inferred |
| 136 | 0x761cd0 | (unique, 0x100001e8, 8) = cast((unique, 0x10000640, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000640, 8) | inferred |
| 137 | 0x761cd0 | (unique, 0x10000648, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000648, 8) | (unique, 0x48700, 8) | inferred |
| 138 | 0x761cdc | (register, 0x4040, 8) = ptradd((unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8) | inferred |
| 139 | 0x761ce0 | (register, 0x4000, 8) = int_right((unique, 0x10000650, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000650, 8), (const, 0x5, 8) | inferred |
| 140 | 0x761ce0 | (unique, 0x10000650, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000650, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x761ce4 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 142 | 0x761ce4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 143 | 0x761ce8 | branch((ram, 0x761d60, 1)) |  | (ram, 0x761d60, 1) | inferred |
| 144 | 0x761cec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 145 | 0x761cec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 146 | 0x761cec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 147 | 0x761cec | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 148 | 0x761cf4 | (ram, 0x32b7f0, 8)((unique, 0x10000440, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000440, 8) | inferred |
| 149 | 0x761cf4 | (unique, 0x10000440, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x761d08 | *((unique, 0x100003c0, 8)) = (unique, 0x10000450, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (unique, 0x10000450, 8) | exact |
| 151 | 0x761d08 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 152 | 0x761d08 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x761d08 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 154 | 0x761d08 | (unique, 0x10000208, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000448, 8) | inferred |
| 155 | 0x761d08 | (unique, 0x10000450, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000048, 8) | inferred |
| 156 | 0x761d10 | *((unique, 0x100003c8, 8)) = (unique, 0x10000460, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (unique, 0x10000460, 8) | exact |
| 157 | 0x761d10 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 158 | 0x761d10 | (unique, 0x10000458, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x761d10 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 160 | 0x761d10 | (unique, 0x10000218, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000458, 8) | inferred |
| 161 | 0x761d10 | (unique, 0x10000460, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000460, 8) | (register, 0x40a8, 8) | inferred |
| 162 | 0x761d14 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 163 | 0x761d14 | (unique, 0x10000220, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 164 | 0x761d14 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 165 | 0x761d14 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 166 | 0x761d14 | (unique, 0x10000478, 8) = (unique, 0x10000470, 8) + (const, 0x4, 8) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x4, 8) | exact |
| 167 | 0x761d14 | (unique, 0x10000228, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000468, 8) | inferred |
| 168 | 0x761d14 | (unique, 0x10000470, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0x10000470, 8) | (unique, 0x100003d0, 8) | inferred |
| 169 | 0x761d14 | (unique, 0xbc00, 8) = cast((unique, 0x10000478, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000478, 8) | inferred |
| 170 | 0x761d18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 171 | 0x761d18 | (unique, 0x10000238, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 172 | 0x761d18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 173 | 0x761d1c | *((unique, 0x10000488, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 4) | exact |
| 174 | 0x761d1c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 175 | 0x761d1c | (unique, 0x10000480, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x761d1c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 177 | 0x761d1c | (unique, 0x10000250, 8) = cast((unique, 0x10000480, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000480, 8) | inferred |
| 178 | 0x761d1c | (unique, 0x10000488, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0x10000488, 8) | (unique, 0x100003e0, 8) | inferred |
| 179 | 0x761d20 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 180 | 0x761d20 | (unique, 0x10000258, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 181 | 0x761d20 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 182 | 0x761d20 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 183 | 0x761d20 | (unique, 0x100004a0, 8) = (unique, 0x10000498, 8) + (const, 0x5, 8) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x5, 8) | exact |
| 184 | 0x761d20 | (unique, 0x10000260, 8) = cast((unique, 0x10000490, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000490, 8) | inferred |
| 185 | 0x761d20 | (unique, 0x10000498, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0x10000498, 8) | (unique, 0x100003e8, 8) | inferred |
| 186 | 0x761d20 | (unique, 0xbc00, 8) = cast((unique, 0x100004a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a0, 8) | inferred |
| 187 | 0x761d24 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 188 | 0x761d24 | *((unique, 0x100004c0, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x48000, 4) | exact |
| 189 | 0x761d24 | (unique, 0x10000270, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 190 | 0x761d24 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 191 | 0x761d24 | (unique, 0x100004b0, 8) = (unique, 0x100004a8, 8) + (const, 0x4, 8) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x4, 8) | exact |
| 192 | 0x761d24 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 193 | 0x761d24 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 194 | 0x761d24 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 195 | 0x761d24 | (unique, 0x100004a8, 8) = cast((unique, 0x10000278, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000278, 8) | inferred |
| 196 | 0x761d24 | (unique, 0xef00, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b0, 8) | inferred |
| 197 | 0x761d24 | (unique, 0x10000290, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0x10000290, 8) | (unique, 0x100004b8, 8) | inferred |
| 198 | 0x761d24 | (unique, 0x100004c0, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100003f8, 8) | inferred |
| 199 | 0x761d28 | *((unique, 0x100004c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1) | exact |
| 200 | 0x761d28 | (unique, 0x10000298, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 201 | 0x761d28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 202 | 0x761d28 | (unique, 0x100004c8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004c8, 8) | (unique, 0xbc00, 8) | inferred |
| 203 | 0x761d2c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 204 | 0x761d2c | *((unique, 0x10000400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0x0, 8) | exact |
| 205 | 0x761d2c | (unique, 0x100002a8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 206 | 0x761d2c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 207 | 0x761d2c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 208 | 0x761d2c | (unique, 0x100004d0, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 209 | 0x761d2c | (unique, 0x10000400, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 210 | 0x761d2c | (unique, 0x100002c0, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100004d0, 8) | inferred |
| 211 | 0x761d30 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 212 | 0x761d30 | (unique, 0x100002c8, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 213 | 0x761d30 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 214 | 0x761d30 | (unique, 0x100004e0, 8) = (unique, 0x100004d8, 8) + (const, 0x1, 8) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x1, 8) | exact |
| 215 | 0x761d30 | (unique, 0x100004d8, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100002d0, 8) | inferred |
| 216 | 0x761d30 | (unique, 0xcb00, 8) = cast((unique, 0x100004e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e0, 8) | inferred |
| 217 | 0x761d34 | *((unique, 0x10000408, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 8) | exact |
| 218 | 0x761d34 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 219 | 0x761d34 | (unique, 0x100004e8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 220 | 0x761d34 | (unique, 0x10000408, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 221 | 0x761d34 | (unique, 0x100002e8, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100004e8, 8) | inferred |
| 222 | 0x761d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x761d38 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 224 | 0x761d38 | (unique, 0x10000410, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x761d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000410, 8), (const, 0x8, 8) | inferred |
| 226 | 0x761d3c | *((unique, 0x100004f8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f8, 8), (unique, 0x48f00, 4) | exact |
| 227 | 0x761d3c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 228 | 0x761d3c | (unique, 0x100004f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x761d3c | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 230 | 0x761d3c | (unique, 0x10000308, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100004f0, 8) | inferred |
| 231 | 0x761d3c | (unique, 0x100004f8, 8) = cast((unique, 0x10000420, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000420, 8) | inferred |
| 232 | 0x761d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 233 | 0x761d40 | (unique, 0x10000310, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 234 | 0x761d40 | (unique, 0x10000500, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000310, 8) | inferred |
| 235 | 0x761d44 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 236 | 0x761d44 | (unique, 0x10000318, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 237 | 0x761d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 238 | 0x761d48 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x761d48 | if ((unique, 0x31600, 1)) goto (ram, 0x761d60, 1) |  | (ram, 0x761d60, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x761d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x761d4c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 242 | 0x761d50 | (register, 0x4040, 8) = int_or((unique, 0x10000508, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x10000508, 8), (const, 0x400, 8) | inferred |
| 243 | 0x761d50 | (unique, 0x10000508, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8) | inferred |
| 244 | 0x761d54 | *((unique, 0xc200, 8)) = (unique, 0x10000510, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000510, 8) | exact |
| 245 | 0x761d54 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 246 | 0x761d54 | (unique, 0x10000510, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000510, 8) | (register, 0x4040, 8) | inferred |
| 247 | 0x761d58 | (unique, 0x10000520, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000520, 8) | (const, 0x1b1, 4), (unique, 0x10000428, 8) | exact |
| 248 | 0x761d58 | (unique, 0x10000518, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x761d58 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 250 | 0x761d58 | (unique, 0x10000338, 8) = cast((unique, 0x10000518, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000518, 8) | inferred |
| 251 | 0x761d58 | (register, 0x4000, 8) = cast((unique, 0x10000520, 8)) | (register, 0x4000, 8) | (unique, 0x10000520, 8) | inferred |
| 252 | 0x761d5c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000528, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000528, 8) | inferred |
| 253 | 0x761d5c | (unique, 0x10000528, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000528, 8) | (register, 0x4008, 8) | inferred |
| 254 | 0x761d60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x761d78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x761c10\n0x761c4c"]
    BB1["Block 1\n0x761cec\n0x761d48"]
    BB2["Block 2\n0x761d4c\n0x761d5c"]
    BB3["Block 3\n0x761c50\n0x761cb4"]
    BB4["Block 4\n0x761cb8\n0x761cc8"]
    BB5["Block 5\n0x761ccc\n0x761ce8"]
    BB6["Block 6\n0x761d60\n0x761d78"]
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
| 0 | 0x761c10 | 0x761c4c | 0 | 2 |
| 1 | 0x761cec | 0x761d48 | 1 | 2 |
| 2 | 0x761d4c | 0x761d5c | 1 | 1 |
| 3 | 0x761c50 | 0x761cb4 | 1 | 2 |
| 4 | 0x761cb8 | 0x761cc8 | 1 | 1 |
| 5 | 0x761ccc | 0x761ce8 | 2 | 1 |
| 6 | 0x761d60 | 0x761d78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x761c10\n0x761c4f"]
    BB1["Block 1\n0x761c50\n0x761cb7"]
    BB2["Block 2\n0x761cb8\n0x761ccb"]
    BB3["Block 3\n0x761ccc\n0x761ceb"]
    BB4["Block 4\n0x761cec\n0x761d4b"]
    BB5["Block 5\n0x761d4c\n0x761d5f"]
    BB6["Block 6\n0x761d60\n0x761d7b"]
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
| 0 | 0x761c10 | 0x761c4f | 16 |
| 1 | 0x761c50 | 0x761cb7 | 26 |
| 2 | 0x761cb8 | 0x761ccb | 5 |
| 3 | 0x761ccc | 0x761ceb | 8 |
| 4 | 0x761cec | 0x761d4b | 24 |
| 5 | 0x761d4c | 0x761d5f | 5 |
| 6 | 0x761d60 | 0x761d7b | 7 |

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
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000340, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000590, 8) |
| global_write | addr: (unique, 0x10000598, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100005b8, 8) |
| global_write | addr: (unique, 0x100005c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| global_write | addr: (unique, 0x100005e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x761c34` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x761c5c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x761cc8` | No | Yes | RegisterReference |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x761ce4` | No | Yes | AddAnimBlockRef |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x761cf4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x761d5c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884120` | — | — | INDIRECTION | No | Yes |
| `0x9006a8` | — | — | DATA | No | Yes |
| `0x93b188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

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
