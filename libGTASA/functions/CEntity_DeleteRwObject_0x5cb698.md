# Function: `DeleteRwObject`

> **Qualified Name:** `CEntity::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb698` |
| **Signature** | `void DeleteRwObject(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x5cb698` .. `0x5cb823` |

## Function Metadata

**Comment:**

Entity.cpp:704
DWARF DIE: 9b0fae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb698
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void DeleteRwObject(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: RemoveEntity @ 0x328c40 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * CALLEE: DestroyEffects @ 0x5cb0d0 | CEntity
 * CALLEE: RemoveEscalatorsForEntity @ 0x3235f0 | CEntity
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: uint | uint
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: RwFrame * | RwFrame
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* Entity.cpp:704
   DWARF DIE: 9b0fae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CEntity * this) */

void __thiscall CEntity::DeleteRwObject(CEntity *this)

{
  RwUInt8 RVar1;
  CPtrList pVoid;
  uint uVar2;
  RpAtomic *pRVar3;
  RpSkin *pRVar4;
  RpAtomic *atomic;
  CBaseModelInfo *pCVar5;
  RwFrame *frame;
  
  atomic = (RpAtomic *)this->m_pRwObject;
  if (atomic == (RpAtomic *)0x0) {
    return;
  }
  RVar1 = (atomic->object).object.type;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
  if (RVar1 == '\x02') {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RpClump * pClump@[???]
                       Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar3 = GetFirstAtomic((RpClump *)atomic);
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if ((pRVar3 != (RpAtomic *)0x0) &&
       (pRVar4 = RpSkinGeometryGetSkin(pRVar3->geometry), pRVar4 != (RpSkin *)0x0)) {
      RpClumpForAllAtomics((RpClump *)atomic,AtomicRemoveAnimFromSkinCB,(void *)0x0);
    }
    RpClumpDestroy((RpClump *)atomic);
  }
  else if (RVar1 == '\x01') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    frame = (atomic->object).object.parent;
    RpAtomicDestroy(atomic);
    RwFrameDestroy(frame);
  }
  this->m_pRwObject = (RwObject *)0x0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]);
  CStreaming::RemoveEntity(this->m_pLastRenderedLink);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  this->m_pLastRenderedLink = (CLink<CEntity_*> *)0x0;
  if (((byte)this->m_info & 7) == 1) {
    gBuildings = gBuildings + -1;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar5 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
  uVar2 = (*pCVar5->_vptr_CBaseModelInfo[5])(pCVar5);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if ((((uVar2 & 0xff) == 5) && ((pCVar5->m_flags & 0x100) != 0)) &&
     (pVoid = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead, ((byte)this->m_info & 7) != 4)
     ) {
                    /* Begin: inline void Remove(CPtrListDoubleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???] */
    for (; pVoid.m_pHead != (CPtrNode *)0x0; pVoid.m_pHead = (pVoid.m_pHead)->m_pNext) {
      if ((pVoid.m_pHead)->m_pVoid == this) {
                    /* Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
        if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead == (CPtrList)pVoid.m_pHead) {
          CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead =
               (CPtrList)(pVoid.m_pHead)->m_pNext;
        }
        if (pVoid.m_pHead[1].m_pVoid != (void *)0x0) {
          *(CPtrNode **)((long)pVoid.m_pHead[1].m_pVoid + 8) = (pVoid.m_pHead)->m_pNext;
        }
        if ((pVoid.m_pHead)->m_pNext != (CPtrNode *)0x0) {
          (pVoid.m_pHead)->m_pNext[1].m_pVoid = pVoid.m_pHead[1].m_pVoid;
        }
        CPtrNodeDoubleLink::operator_delete(pVoid.m_pHead);
        break;
      }
    }
  }
  DestroyEffects(this);
  RemoveEscalatorsForEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb6ac` | **LOAD** | `(unique, 0x100001eb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cb6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cb6ac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 3 | `0x5cb6b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5cb6b0` | **CBRANCH** | `` | `(ram, 0x5cb6e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5cb6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 6 | `0x5cb6b4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cb6b4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cb6b4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cb6b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 10 | `0x5cb6bc` | **CBRANCH** | `` | `(ram, 0x5cb6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5cb6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 12 | `0x5cb6c4` | **CBRANCH** | `` | `(ram, 0x5cb724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5cb6c8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5cb6c8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5cb6c8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cb6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5cb6d0` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x5cb6d0` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5cb6d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5cb6d8` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a8, 8)` | Direct function call |
| 21 | `0x5cb6d8` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5cb6d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5cb6dc` | **BRANCH** | `` | `(ram, 0x5cb724, 1)` | Unconditional jump to target address |
| 24 | `0x5cb6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x5cb6ec` | **COPY** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4)` | Direct copy/assignment of a value |
| 26 | `0x5cb6ec` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 27 | `0x5cb6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (unique, 0x100001f3, 8)` | Direct function call |
| 28 | `0x5cb6f4` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5cb6f4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5cb6f4` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x5cb6f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5cb6f8` | **CBRANCH** | `` | `(ram, 0x5cb71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5cb6fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5cb6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5cb700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x5cb700` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cb700` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cb704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x5cb704` | **CBRANCH** | `` | `(ram, 0x5cb71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5cb718` | **CALL** | `` | `(ram, 0x31d940, 8), (unique, 0x100001fb, 8), (unique, 0x100000a8, 8),...` | Direct function call |
| 41 | `0x5cb718` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5cb718` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5cb718` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5cb718` | **CAST** | `(unique, 0x100001fb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 45 | `0x5cb71c` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5cb71c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5cb720` | **CALL** | `` | `(ram, 0x3262e0, 8), (unique, 0x10000203, 8)` | Direct function call |
| 48 | `0x5cb720` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5cb720` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5cb720` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 51 | `0x5cb724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x5cb724` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5cb724` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5cb724` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5cb724` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5cb724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5cb72c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x5cb72c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x5cb72c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5cb734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x5cb734` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5cb734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5cb738` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x5cb738` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5cb738` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5cb73c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5cb73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5cb740` | **CALL** | `` | `(ram, 0x328c40, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x5cb740` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5cb740` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5cb744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x5cb744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5cb748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x5cb748` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5cb748` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5cb748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5cb74c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000020b, 1), (const, 0x7, 1)` | Bitwise AND |
| 78 | `0x5cb74c` | **CAST** | `(unique, 0x1000020b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 79 | `0x5cb750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 80 | `0x5cb754` | **CBRANCH** | `` | `(ram, 0x5cb76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5cb764` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x5cb76c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x5cb76c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x5cb76c` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5cb76c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5cb770` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x5cb770` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5cb770` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5cb774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 90 | `0x5cb774` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5cb77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x5cb77c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5cb780` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x5cb780` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5cb780` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5cb784` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 97 | `0x5cb788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 98 | `0x5cb78c` | **CBRANCH** | `` | `(ram, 0x5cb808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5cb790` | **LOAD** | `(unique, 0x100001d9, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 100 | `0x5cb790` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5cb794` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 102 | `0x5cb794` | **CBRANCH** | `` | `(ram, 0x5cb808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5cb794` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(unique, 0x100001d9, 2), (const, 0x100, 2)` | Bitwise AND |
| 104 | `0x5cb798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x5cb798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5cb79c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000020c, 1), (const, 0x7, 1)` | Bitwise AND |
| 107 | `0x5cb79c` | **CAST** | `(unique, 0x1000020c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 108 | `0x5cb7a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 109 | `0x5cb7a4` | **CBRANCH** | `` | `(ram, 0x5cb808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5cb7a4` | **COPY** | `(unique, 0x100001e3, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 111 | `0x5cb7b4` | **INT_NOTEQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x5cb7b4` | **CBRANCH** | `` | `(ram, 0x5cb808, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5cb7b4` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(unique, 0x100001db, 8), (unique, 0x100001e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5cb7bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 115 | `0x5cb7bc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5cb7c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 117 | `0x5cb7c4` | **CBRANCH** | `` | `(ram, 0x5cb7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5cb7c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5cb7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5cb7cc` | **COPY** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 121 | `0x5cb7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18340, 8), (unique, 0x1000020d, 8)` | Integer equality comparison (==) |
| 122 | `0x5cb7d4` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 123 | `0x5cb7d8` | **CBRANCH** | `` | `(ram, 0x5cb7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5cb7dc` | **LOAD** | `(unique, 0x10000215, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x5cb7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5cb7dc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 127 | `0x5cb7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 128 | `0x5cb7e4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5cb7e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5cb7e4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5cb7e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x5cb7e8` | **CBRANCH** | `` | `(ram, 0x5cb7f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5cb7ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x5cb7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5cb7f0` | **INT_ADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Integer addition |
| 136 | `0x5cb7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 137 | `0x5cb7f0` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5cb7f0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5cb7f0` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x5cb7f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 141 | `0x5cb7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x5cb7f4` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5cb7f4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5cb7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5cb7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x5cb7f8` | **CBRANCH** | `` | `(ram, 0x5cb804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5cb7fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 148 | `0x5cb7fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5cb7fc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5cb800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x4048, 8)` | Store value to memory address |
| 151 | `0x5cb800` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5cb800` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5cb800` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5cb800` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5cb804` | **CALL** | `` | `(ram, 0x330a10, 8), (unique, 0x10000189, 8)` | Direct function call |
| 156 | `0x5cb804` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5cb804` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5cb804` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5cb804` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5cb808` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5cb808` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5cb80c` | **CALL** | `` | `(ram, 0x5cb0d0, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x5cb80c` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5cb80c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5cb820` | **CALL** | `` | `(ram, 0x3235f0, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x5cb820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x5cb820` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5cb820` | **COPY** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4)` | Direct copy/assignment of a value |
| 169 | `0x5cb820` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5cb820` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | ? | — | 247 | 782 | 535 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 253 | 254 | 1 |
| pVoid | (unique, 0x10000189, 8) | ? | — | 171 | 822 | 651 |
| pVoid | (unique, 0x100001db, 8) | ? | — | 804 | 814 | 10 |
| pVoid | (unique, 0x100001e3, 8) | ? | — | 804 | 815 | 11 |
| uVar2 | (register, 0x4000, 4) | ? | — | 127 | 128 | 1 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 46 | 18 |
| this | (register, 0x4000, 8) | ? | — | 180 | 791 | 611 |
| frame | (register, 0x40a8, 8) | ? | — | 54 | 60 | 6 |
| atomic | (register, 0x40a0, 8) | ? | — | 25 | 819 | 794 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 119 | 809 | 690 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVoid | (unique, 0x10000189, 8) | 0x5cb7b4 | INT_NOTEQUAL@0x5cb7b4, PTRSUB@0x5cb7bc, CAST@0x5cb7d4, PTRSUB@0x5cb7dc, PTRADD@0x5cb7e4... |

### SSA Def-Use Graph

Nodes: 11 | Edges: 50

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb698 | — |
| block_1 | BlockNode | B1 | 0x5cb6e0 | — |
| block_2 | BlockNode | B2 | 0x5cb6b4 | — |
| block_3 | BlockNode | B3 | 0x5cb6f0 | — |
| block_4 | BlockNode | B4 | 0x5cb6fc | — |
| block_5 | BlockNode | B5 | 0x5cb708 | — |
| block_6 | BlockNode | B6 | 0x5cb71c | — |
| block_7 | BlockNode | B7 | 0x5cb6c0 | — |
| block_8 | BlockNode | B8 | 0x5cb6c8 | — |
| block_9 | BlockNode | B9 | 0x5cb724 | — |
| block_10 | BlockNode | B10 | 0x5cb758 | — |
| block_11 | BlockNode | B11 | 0x5cb76c | — |
| block_12 | BlockNode | B12 | 0x5cb790 | — |
| block_13 | BlockNode | B13 | 0x5cb798 | — |
| block_14 | BlockNode | B14 | 0x5cb7b4 | — |
| block_15 | BlockNode | B15 | 0x5cb7bc | — |
| block_16 | BlockNode | B16 | 0x5cb7d4 | — |
| block_17 | BlockNode | B17 | 0x5cb7dc | — |
| block_18 | BlockNode | B18 | 0x5cb7e4 | — |
| block_19 | BlockNode | B19 | 0x5cb7ec | — |
| block_20 | BlockNode | B20 | 0x5cb7f4 | — |
| block_21 | BlockNode | B21 | 0x5cb7fc | — |
| block_22 | BlockNode | B22 | 0x5cb804 | — |
| block_23 | BlockNode | B23 | 0x5cb7c8 | — |
| block_24 | BlockNode | B24 | 0x5cb808 | — |
| stmt_0 | StmtNode | load | 0x5cb6ac | 0 |
| expr_1 | ExprNode | (unique, 0x100001eb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cb6ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cb6ac | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cb6b0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5cb6b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x5cb6e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5cb6b4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cb6b4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cb6b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cb6b4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cb6b8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5cb6bc | 10 |
| expr_21 | ExprNode | None (ram, 0x5cb6f0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cb6c0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5cb6c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5cb724, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5cb6c8 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cb6c8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cb6c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cb6c8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5cb6d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x319600, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cb6d0 | 18 |
| expr_37 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cb6d0 | 19 |
| expr_39 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5cb6d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cb6d8 | 21 |
| expr_43 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cb6d8 | 22 |
| expr_45 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5cb6dc | 23 |
| expr_47 | ExprNode | None (ram, 0x5cb724, 1) | — | — |
| stmt_48 | StmtNode | return | 0x5cb6ec | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cb6ec | 25 |
| expr_51 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cb6ec | 26 |
| expr_53 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |
| stmt_54 | StmtNode | call | 0x5cb6f4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cb6f4 | 28 |
| expr_57 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xf7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cb6f4 | 29 |
| expr_59 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xf7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cb6f4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f3, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cb6f8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5cb6f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5cb71c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5cb6fc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cb6fc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | call | 0x5cb700 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cb700 | 36 |
| expr_73 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xfd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cb700 | 37 |
| expr_75 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xfd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cb704 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5cb704 | 39 |
| expr_79 | ExprNode | None (ram, 0x5cb71c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x5cb718 | 40 |
| expr_81 | ExprNode | None (ram, 0x31d940, 8), (unique, 0x100001fb, 8), (unique, 0x100000a8, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x5cb718 | 41 |
| expr_83 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x106, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cb718 | 42 |
| expr_85 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x106, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cb718 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cb718 | 44 |
| expr_89 | ExprNode | (unique, 0x100001fb, 8) (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cb71c | 45 |
| expr_91 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cb71c | 46 |
| expr_93 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5cb720 | 47 |
| expr_95 | ExprNode | None (ram, 0x3262e0, 8), (unique, 0x10000203, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cb720 | 48 |
| expr_97 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x109, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cb720 | 49 |
| expr_99 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x109, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cb720 | 50 |
| expr_101 | ExprNode | (unique, 0x10000203, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5cb724 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cb724 | 52 |
| expr_105 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cb724 | 53 |
| expr_107 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cb724 | 54 |
| expr_109 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cb724 | 55 |
| expr_111 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cb724 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5cb72c | 57 |
| expr_115 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cb72c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cb72c | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5cb734 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cb734 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cb734 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | call | 0x5cb738 | 63 |
| expr_127 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cb738 | 64 |
| expr_129 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x4d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cb738 | 65 |
| expr_131 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x4d, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5cb73c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cb73c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | call | 0x5cb740 | 68 |
| expr_137 | ExprNode | None (ram, 0x328c40, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cb740 | 69 |
| expr_139 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x51, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cb740 | 70 |
| expr_141 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x51, 4) | — | — |
| stmt_142 | StmtNode | load | 0x5cb744 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cb744 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5cb748 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cb748 | 74 |
| expr_149 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x57, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cb748 | 75 |
| expr_151 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x57, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cb748 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cb74c | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000020b, 1), (const, 0x7, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cb74c | 78 |
| expr_157 | ExprNode | (unique, 0x1000020b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cb750 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x5cb754 | 80 |
| expr_161 | ExprNode | None (ram, 0x5cb76c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cb764 | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcc0fbc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5cb76c | 82 |
| expr_165 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cb76c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cb76c | 84 |
| expr_169 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cb76c | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5cb770 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cb770 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cb770 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x5cb774 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cb774 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5cb77c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cb77c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5cb780 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cb780 | 94 |
| expr_189 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x7f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cb780 | 95 |
| expr_191 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x7f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cb784 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cb788 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5cb78c | 98 |
| expr_197 | ExprNode | None (ram, 0x5cb808, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x5cb790 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d9, 2) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5cb790 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cb794 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009c, 1), (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x5cb794 | 102 |
| expr_205 | ExprNode | None (ram, 0x5cb808, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cb794 | 103 |
| expr_207 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x100001d9, 2), (const, 0x100, 2) | — | — |
| stmt_208 | StmtNode | load | 0x5cb798 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cb798 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cb79c | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000020c, 1), (const, 0x7, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cb79c | 107 |
| expr_215 | ExprNode | (unique, 0x1000020c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cb7a0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x5cb7a4 | 109 |
| expr_219 | ExprNode | None (ram, 0x5cb808, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cb7a4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e3, 8) (ram, 0xd18340, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cb7b4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000188, 1) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5cb7b4 | 112 |
| expr_225 | ExprNode | None (ram, 0x5cb808, 1), (unique, 0x10000188, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cb7b4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5cb7bc | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cb7bc | 115 |
| expr_231 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cb7c0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x5cb7c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x5cb7d4, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5cb7c8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cb7c8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cb7cc | 120 |
| expr_241 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cb7d4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (ram, 0xd18340, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cb7d4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000189, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x5cb7d8 | 123 |
| expr_247 | ExprNode | None (ram, 0x5cb7e4, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x5cb7dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000215, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5cb7dc | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cb7dc | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (unique, 0x10000215, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5cb7e4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cb7e4 | 128 |
| expr_257 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cb7e4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cb7e4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000150, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cb7e8 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x5cb7e8 | 132 |
| expr_265 | ExprNode | None (ram, 0x5cb7f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x5cb7ec | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cb7ec | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cb7f0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x5cb7f0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cb7f0 | 137 |
| expr_275 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xea, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cb7f0 | 138 |
| expr_277 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cb7f0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cb7f0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5cb7f4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cb7f4 | 142 |
| expr_285 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cb7f4 | 143 |
| expr_287 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cb7f4 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5cb7f8 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x5cb7f8 | 146 |
| expr_293 | ExprNode | None (ram, 0x5cb804, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | load | 0x5cb7fc | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cb7fc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cb7fc | 149 |
| expr_299 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5cb800 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cb800 | 151 |
| expr_303 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xf2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cb800 | 152 |
| expr_305 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xf2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cb800 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cb800 | 154 |
| expr_309 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | call | 0x5cb804 | 155 |
| expr_311 | ExprNode | None (ram, 0x330a10, 8), (unique, 0x10000189, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cb804 | 156 |
| expr_313 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xf4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cb804 | 157 |
| expr_315 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cb804 | 158 |
| expr_317 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xf4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cb804 | 159 |
| expr_319 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cb808 | 160 |
| expr_321 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x5cb808 | 161 |
| expr_323 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)... | — | — |
| stmt_324 | StmtNode | call | 0x5cb80c | 162 |
| expr_325 | ExprNode | None (ram, 0x5cb0d0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cb80c | 163 |
| expr_327 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xc1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5cb80c | 164 |
| expr_329 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xc1, 4) | — | — |
| stmt_330 | StmtNode | call | 0x5cb820 | 165 |
| expr_331 | ExprNode | None (ram, 0x3235f0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | return | 0x5cb820 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cb820 | 167 |
| expr_335 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cb820 | 168 |
| expr_337 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cb820 | 169 |
| expr_339 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xd2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cb820 | 170 |
| expr_341 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb6ac | (unique, 0x100001eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001eb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cb6ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5cb6ac | (register, 0x40a0, 8) = cast((unique, 0x100001eb, 8)) | (register, 0x40a0, 8) | (unique, 0x100001eb, 8) | inferred |
| 3 | 0x5cb6b0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5cb6b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb6e0, 1) |  | (ram, 0x5cb6e0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5cb6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 6 | 0x5cb6b4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5cb6b4 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5cb6b4 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5cb6b8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5cb6bc | if ((register, 0x108, 1)) goto (ram, 0x5cb6f0, 1) |  | (ram, 0x5cb6f0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5cb6c0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x5cb6c4 | if ((register, 0x108, 1)) goto (ram, 0x5cb724, 1) |  | (ram, 0x5cb724, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5cb6c8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5cb6c8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cb6c8 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5cb6c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5cb6d0 | (ram, 0x319600, 8)((register, 0x40a0, 8)) |  | (ram, 0x319600, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x5cb6d0 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x39, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x39, 4) | inferred |
| 19 | 0x5cb6d0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x39, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x39, 4) | inferred |
| 20 | 0x5cb6d8 | (ram, 0x31ade0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x5cb6d8 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x3c, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x5cb6d8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x3c, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x5cb6dc | branch((ram, 0x5cb724, 1)) |  | (ram, 0x5cb724, 1) | inferred |
| 24 | 0x5cb6ec | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x5cb6ec | (ram, 0xcc0fbc, 4) = copy((ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4) | inferred |
| 26 | 0x5cb6ec | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |
| 27 | 0x5cb6f4 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((unique, 0x100001f3, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (unique, 0x100001f3, 8) | inferred |
| 28 | 0x5cb6f4 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xf7, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xf7, 4) | inferred |
| 29 | 0x5cb6f4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xf7, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xf7, 4) | inferred |
| 30 | 0x5cb6f4 | (unique, 0x100001f3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001f3, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x5cb6f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5cb6f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb71c, 1) |  | (ram, 0x5cb71c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5cb6fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5cb6fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x5cb700 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x5cb700 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xfd, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xfd, 4) | inferred |
| 37 | 0x5cb700 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xfd, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xfd, 4) | inferred |
| 38 | 0x5cb704 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5cb704 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb71c, 1) |  | (ram, 0x5cb71c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x5cb718 | (ram, 0x31d940, 8)((unique, 0x100001fb, 8), (unique, 0x100000a8, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (unique, 0x100001fb, 8), (unique, 0x100000a8, 8... | inferred |
| 41 | 0x5cb718 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x106, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x106, 4) | inferred |
| 42 | 0x5cb718 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x106, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x106, 4) | inferred |
| 43 | 0x5cb718 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 44 | 0x5cb718 | (unique, 0x100001fb, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001fb, 8) | (register, 0x40a0, 8) | inferred |
| 45 | 0x5cb71c | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 46 | 0x5cb71c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 47 | 0x5cb720 | (ram, 0x3262e0, 8)((unique, 0x10000203, 8)) |  | (ram, 0x3262e0, 8), (unique, 0x10000203, 8) | inferred |
| 48 | 0x5cb720 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x109, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x109, 4) | inferred |
| 49 | 0x5cb720 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x109, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x109, 4) | inferred |
| 50 | 0x5cb720 | (unique, 0x10000203, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000203, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x5cb724 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 52 | 0x5cb724 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x40, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x40, 4) | inferred |
| 53 | 0x5cb724 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 54 | 0x5cb724 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x40, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x40, 4) | inferred |
| 55 | 0x5cb724 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 56 | 0x5cb724 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x5cb72c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x5cb72c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 59 | 0x5cb72c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 60 | 0x5cb734 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x5cb734 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 62 | 0x5cb734 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5cb738 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x5cb738 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x4d, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x4d, 4) | inferred |
| 65 | 0x5cb738 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x4d, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x4d, 4) | inferred |
| 66 | 0x5cb73c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5cb73c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 68 | 0x5cb740 | (ram, 0x328c40, 8)((register, 0x4000, 8)) |  | (ram, 0x328c40, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x5cb740 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x51, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x51, 4) | inferred |
| 70 | 0x5cb740 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x51, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x51, 4) | inferred |
| 71 | 0x5cb744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x5cb744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 73 | 0x5cb748 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 74 | 0x5cb748 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x57, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x57, 4) | inferred |
| 75 | 0x5cb748 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x57, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x57, 4) | inferred |
| 76 | 0x5cb748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 77 | 0x5cb74c | (unique, 0x24300, 1) = int_and((unique, 0x1000020b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000020b, 1), (const, 0x7, 1) | inferred |
| 78 | 0x5cb74c | (unique, 0x1000020b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020b, 1) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x5cb750 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 80 | 0x5cb754 | if ((register, 0x108, 1)) goto (ram, 0x5cb76c, 1) |  | (ram, 0x5cb76c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5cb764 | (unique, 0x78c00, 4) = (ram, 0xcc0fbc, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xcc0fbc, 4), (const, 0xffffffff, 4) | exact |
| 82 | 0x5cb76c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x5cb76c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 84 | 0x5cb76c | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (unique, 0x78c00, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (unique, 0x78c00, 4) | inferred |
| 85 | 0x5cb76c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 86 | 0x5cb770 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x5cb770 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 88 | 0x5cb770 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5cb774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 90 | 0x5cb774 | (unique, 0x100001a9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5cb77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x5cb77c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 93 | 0x5cb780 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 94 | 0x5cb780 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x7f, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x7f, 4) | inferred |
| 95 | 0x5cb780 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x7f, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x7f, 4) | inferred |
| 96 | 0x5cb784 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 97 | 0x5cb788 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 98 | 0x5cb78c | if ((register, 0x108, 1)) goto (ram, 0x5cb808, 1) |  | (ram, 0x5cb808, 1), (register, 0x108, 1) | inferred |
| 99 | 0x5cb790 | (unique, 0x100001d9, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001d9, 2) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 100 | 0x5cb790 | (unique, 0x100001b1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x100001b1, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x5cb794 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009c, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 2) | inferred |
| 102 | 0x5cb794 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb808, 1) |  | (ram, 0x5cb808, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x5cb794 | (unique, 0x1000009c, 1) = int_and((unique, 0x100001d9, 2), (const, 0x100, 2)) | (unique, 0x1000009c, 1) | (unique, 0x100001d9, 2), (const, 0x100, 2) | inferred |
| 104 | 0x5cb798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x5cb798 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 106 | 0x5cb79c | (unique, 0x24300, 1) = int_and((unique, 0x1000020c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000020c, 1), (const, 0x7, 1) | inferred |
| 107 | 0x5cb79c | (unique, 0x1000020c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020c, 1) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x5cb7a0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 109 | 0x5cb7a4 | if ((register, 0x108, 1)) goto (ram, 0x5cb808, 1) |  | (ram, 0x5cb808, 1), (register, 0x108, 1) | inferred |
| 110 | 0x5cb7a4 | (unique, 0x100001e3, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x100001e3, 8) | (ram, 0xd18340, 8) | inferred |
| 111 | 0x5cb7b4 | (unique, 0x10000188, 1) = int_notequal((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000188, 1) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5cb7b4 | if ((unique, 0x10000188, 1)) goto (ram, 0x5cb808, 1) |  | (ram, 0x5cb808, 1), (unique, 0x10000188, 1) | inferred |
| 113 | 0x5cb7b4 | (unique, 0x10000189, 8) = phi((unique, 0x100001db, 8), (unique, 0x100001e3, 8)) | (unique, 0x10000189, 8) | (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | inferred |
| 114 | 0x5cb7bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 115 | 0x5cb7bc | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5cb7c0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x5cb7c4 | if ((register, 0x108, 1)) goto (ram, 0x5cb7d4, 1) |  | (ram, 0x5cb7d4, 1), (register, 0x108, 1) | inferred |
| 118 | 0x5cb7c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5cb7c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5cb7cc | (unique, 0x100001db, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x5cb7d4 | (register, 0x108, 1) = int_equal((ram, 0xd18340, 8), (unique, 0x1000020d, 8)) | (register, 0x108, 1) | (ram, 0xd18340, 8), (unique, 0x1000020d, 8) | inferred |
| 122 | 0x5cb7d4 | (unique, 0x1000020d, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000189, 8) | inferred |
| 123 | 0x5cb7d8 | if ((register, 0x108, 1)) goto (ram, 0x5cb7e4, 1) |  | (ram, 0x5cb7e4, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5cb7dc | (unique, 0x10000215, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000215, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x5cb7dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 126 | 0x5cb7dc | (register, 0x4048, 8) = cast((unique, 0x10000215, 8)) | (register, 0x4048, 8) | (unique, 0x10000215, 8) | inferred |
| 127 | 0x5cb7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 128 | 0x5cb7e4 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (register, 0x4048, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (register, 0x4048, 8) | inferred |
| 129 | 0x5cb7e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 130 | 0x5cb7e4 | (unique, 0x10000150, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5cb7e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5cb7e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb7f4, 1) |  | (ram, 0x5cb7f4, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x5cb7ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x5cb7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 135 | 0x5cb7f0 | (unique, 0x10000225, 8) = (unique, 0x1000021d, 8) + (const, 0x8, 8) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | exact |
| 136 | 0x5cb7f0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 137 | 0x5cb7f0 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xea, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xea, 4) | inferred |
| 138 | 0x5cb7f0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xea, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xea, 4) | inferred |
| 139 | 0x5cb7f0 | (unique, 0x1000021d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000021d, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x5cb7f0 | (unique, 0xc200, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8) | inferred |
| 141 | 0x5cb7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x5cb7f4 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 143 | 0x5cb7f4 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 144 | 0x5cb7f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 145 | 0x5cb7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5cb7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb804, 1) |  | (ram, 0x5cb804, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x5cb7fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 148 | 0x5cb7fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 149 | 0x5cb7fc | (unique, 0x10000170, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5cb800 | *((unique, 0x10000180, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x4048, 8) | exact |
| 151 | 0x5cb800 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xf2, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xf2, 4) | inferred |
| 152 | 0x5cb800 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xf2, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xf2, 4) | inferred |
| 153 | 0x5cb800 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 154 | 0x5cb800 | (unique, 0x10000180, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5cb804 | (ram, 0x330a10, 8)((unique, 0x10000189, 8)) |  | (ram, 0x330a10, 8), (unique, 0x10000189, 8) | inferred |
| 156 | 0x5cb804 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xf4, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xf4, 4) | inferred |
| 157 | 0x5cb804 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 158 | 0x5cb804 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xf4, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xf4, 4) | inferred |
| 159 | 0x5cb804 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 160 | 0x5cb808 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0... | inferred |
| 161 | 0x5cb808 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0... | inferred |
| 162 | 0x5cb80c | (ram, 0x5cb0d0, 8)((register, 0x4000, 8)) |  | (ram, 0x5cb0d0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x5cb80c | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xc1, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xc1, 4) | inferred |
| 164 | 0x5cb80c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xc1, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xc1, 4) | inferred |
| 165 | 0x5cb820 | (ram, 0x3235f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3235f0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x5cb820 | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x5cb820 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xd2, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xd2, 4) | inferred |
| 168 | 0x5cb820 | (ram, 0xcc0fbc, 4) = copy((ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4) | inferred |
| 169 | 0x5cb820 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xd2, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xd2, 4) | inferred |
| 170 | 0x5cb820 | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb698\n0x5cb6b0"]
    BB1["Block 1\n0x5cb6e0\n0x5cb6ec"]
    BB2["Block 2\n0x5cb6b4\n0x5cb6bc"]
    BB3["Block 3\n0x5cb6f0\n0x5cb6f8"]
    BB4["Block 4\n0x5cb6fc\n0x5cb704"]
    BB5["Block 5\n0x5cb708\n0x5cb718"]
    BB6["Block 6\n0x5cb71c\n0x5cb720"]
    BB7["Block 7\n0x5cb6c0\n0x5cb6c4"]
    BB8["Block 8\n0x5cb6c8\n0x5cb6dc"]
    BB9["Block 9\n0x5cb724\n0x5cb754"]
    BB10["Block 10\n0x5cb758\n0x5cb768"]
    BB11["Block 11\n0x5cb76c\n0x5cb78c"]
    BB12["Block 12\n0x5cb790\n0x5cb794"]
    BB13["Block 13\n0x5cb798\n0x5cb7a4"]
    BB14["Block 14\n0x5cb7b4\n0x5cb7b4"]
    BB15["Block 15\n0x5cb7bc\n0x5cb7c4"]
    BB16["Block 16\n0x5cb7d4\n0x5cb7d8"]
    BB17["Block 17\n0x5cb7dc\n0x5cb7e0"]
    BB18["Block 18\n0x5cb7e4\n0x5cb7e8"]
    BB19["Block 19\n0x5cb7ec\n0x5cb7f0"]
    BB20["Block 20\n0x5cb7f4\n0x5cb7f8"]
    BB21["Block 21\n0x5cb7fc\n0x5cb800"]
    BB22["Block 22\n0x5cb804\n0x5cb804"]
    BB23["Block 23\n0x5cb7c8\n0x5cb7cc"]
    BB24["Block 24\n0x5cb808\n0x5cb820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb698 | 0x5cb6b0 | 0 | 2 |
| 1 | 0x5cb6e0 | 0x5cb6ec | 1 | 0 |
| 2 | 0x5cb6b4 | 0x5cb6bc | 1 | 2 |
| 3 | 0x5cb6f0 | 0x5cb6f8 | 1 | 2 |
| 4 | 0x5cb6fc | 0x5cb704 | 1 | 2 |
| 5 | 0x5cb708 | 0x5cb718 | 1 | 1 |
| 6 | 0x5cb71c | 0x5cb720 | 3 | 1 |
| 7 | 0x5cb6c0 | 0x5cb6c4 | 1 | 2 |
| 8 | 0x5cb6c8 | 0x5cb6dc | 1 | 1 |
| 9 | 0x5cb724 | 0x5cb754 | 3 | 2 |
| 10 | 0x5cb758 | 0x5cb768 | 1 | 1 |
| 11 | 0x5cb76c | 0x5cb78c | 2 | 2 |
| 12 | 0x5cb790 | 0x5cb794 | 1 | 2 |
| 13 | 0x5cb798 | 0x5cb7a4 | 1 | 2 |
| 14 | 0x5cb7b4 | 0x5cb7b4 | 2 | 2 |
| 15 | 0x5cb7bc | 0x5cb7c4 | 1 | 2 |
| 16 | 0x5cb7d4 | 0x5cb7d8 | 1 | 2 |
| 17 | 0x5cb7dc | 0x5cb7e0 | 1 | 1 |
| 18 | 0x5cb7e4 | 0x5cb7e8 | 2 | 2 |
| 19 | 0x5cb7ec | 0x5cb7f0 | 1 | 1 |
| 20 | 0x5cb7f4 | 0x5cb7f8 | 2 | 2 |
| 21 | 0x5cb7fc | 0x5cb800 | 1 | 1 |
| 22 | 0x5cb804 | 0x5cb804 | 2 | 1 |
| 23 | 0x5cb7c8 | 0x5cb7cc | 1 | 1 |
| 24 | 0x5cb808 | 0x5cb820 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb698\n0x5cb6b3"]
    BB1["Block 1\n0x5cb6b4\n0x5cb6bf"]
    BB2["Block 2\n0x5cb6c0\n0x5cb6c7"]
    BB3["Block 3\n0x5cb6c8\n0x5cb6df"]
    BB4["Block 4\n0x5cb6e0\n0x5cb6ef"]
    BB5["Block 5\n0x5cb6f0\n0x5cb6fb"]
    BB6["Block 6\n0x5cb6fc\n0x5cb707"]
    BB7["Block 7\n0x5cb708\n0x5cb71b"]
    BB8["Block 8\n0x5cb71c\n0x5cb723"]
    BB9["Block 9\n0x5cb724\n0x5cb757"]
    BB10["Block 10\n0x5cb758\n0x5cb76b"]
    BB11["Block 11\n0x5cb76c\n0x5cb78f"]
    BB12["Block 12\n0x5cb790\n0x5cb797"]
    BB13["Block 13\n0x5cb798\n0x5cb7a7"]
    BB14["Block 14\n0x5cb7a8\n0x5cb7b7"]
    BB15["Block 15\n0x5cb7b8\n0x5cb7bb"]
    BB16["Block 16\n0x5cb7bc\n0x5cb7c7"]
    BB17["Block 17\n0x5cb7c8\n0x5cb7cf"]
    BB18["Block 18\n0x5cb7d0\n0x5cb7d3"]
    BB19["Block 19\n0x5cb7d4\n0x5cb7db"]
    BB20["Block 20\n0x5cb7dc\n0x5cb7e3"]
    BB21["Block 21\n0x5cb7e4\n0x5cb7eb"]
    BB22["Block 22\n0x5cb7ec\n0x5cb7f3"]
    BB23["Block 23\n0x5cb7f4\n0x5cb7fb"]
    BB24["Block 24\n0x5cb7fc\n0x5cb803"]
    BB25["Block 25\n0x5cb804\n0x5cb807"]
    BB26["Block 26\n0x5cb808\n0x5cb823"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb698 | 0x5cb6b3 | 7 |
| 1 | 0x5cb6b4 | 0x5cb6bf | 3 |
| 2 | 0x5cb6c0 | 0x5cb6c7 | 2 |
| 3 | 0x5cb6c8 | 0x5cb6df | 6 |
| 4 | 0x5cb6e0 | 0x5cb6ef | 4 |
| 5 | 0x5cb6f0 | 0x5cb6fb | 3 |
| 6 | 0x5cb6fc | 0x5cb707 | 3 |
| 7 | 0x5cb708 | 0x5cb71b | 5 |
| 8 | 0x5cb71c | 0x5cb723 | 2 |
| 9 | 0x5cb724 | 0x5cb757 | 13 |
| 10 | 0x5cb758 | 0x5cb76b | 5 |
| 11 | 0x5cb76c | 0x5cb78f | 9 |
| 12 | 0x5cb790 | 0x5cb797 | 2 |
| 13 | 0x5cb798 | 0x5cb7a7 | 4 |
| 14 | 0x5cb7a8 | 0x5cb7b7 | 4 |
| 15 | 0x5cb7b8 | 0x5cb7bb | 1 |
| 16 | 0x5cb7bc | 0x5cb7c7 | 3 |
| 17 | 0x5cb7c8 | 0x5cb7cf | 2 |
| 18 | 0x5cb7d0 | 0x5cb7d3 | 1 |
| 19 | 0x5cb7d4 | 0x5cb7db | 2 |
| 20 | 0x5cb7dc | 0x5cb7e3 | 2 |
| 21 | 0x5cb7e4 | 0x5cb7eb | 2 |
| 22 | 0x5cb7ec | 0x5cb7f3 | 2 |
| 23 | 0x5cb7f4 | 0x5cb7fb | 2 |
| 24 | 0x5cb7fc | 0x5cb803 | 2 |
| 25 | 0x5cb804 | 0x5cb807 | 1 |
| 26 | 0x5cb808 | 0x5cb823 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 15 | 23 |
| 11 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x328c40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| call_arg | callee: (ram, 0x5cb0d0, 8) |
| call_arg | callee: (ram, 0x3235f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DeleteRwObject
    _CEntity_caller["~CEntity"]
    _CEntity_caller --> DeleteRwObject
    _CEntity_caller["~CEntity"]
    _CEntity_caller --> DeleteRwObject
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DeleteRwObject -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    DeleteRwObject -->|"call"| RwFrameDestroy_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    DeleteRwObject -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    DeleteRwObject -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    DeleteRwObject -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    DeleteRwObject -->|"call"| RpClumpDestroy_callee
    RemoveRef_callee["RemoveRef"]
    DeleteRwObject -->|"call"| RemoveRef_callee
    RemoveEntity_callee["RemoveEntity"]
    DeleteRwObject -->|"call"| RemoveEntity_callee
    None_callee[""]
    DeleteRwObject --->|"indirect"| None_callee
    operator_delete_callee["operator_delete"]
    DeleteRwObject -->|"call"| operator_delete_callee
    DestroyEffects_callee["DestroyEffects"]
    DeleteRwObject -->|"call"| DestroyEffects_callee
    RemoveEscalatorsForEntity_callee["RemoveEscalatorsForEntity"]
    DeleteRwObject -->|"call"| RemoveEscalatorsForEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObject` | `CEntity` | `0x3240c0` |
| `~CEntity` | `CEntity` | `0x5ca6d0` |
| `~CEntity` | `CEntity` | `0x5ca72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x5cb6d0` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x5cb6d8` | No | Yes | RwFrameDestroy |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5cb6f4` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x5cb700` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x5cb718` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x5cb720` | No | Yes | RpClumpDestroy |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x5cb738` | No | Yes | RemoveRef |
| `RemoveEntity` | `CStreaming` | `0x328c40` | `0x5cb740` | No | Yes | RemoveEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cb780` | Yes | No |  |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x5cb804` | No | Yes | operator_delete |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` | `0x5cb80c` | No | No |  |
| `RemoveEscalatorsForEntity` | `CEntity` | `0x3235f0` | `0x5cb820` | No | Yes | RemoveEscalatorsForEntity |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943110` | — | — | DATA | No | Yes |
| `0x3240cc` | CEntity::DeleteRwObject | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782b8` | — | — | INDIRECTION | No | Yes |
| `0x8ceb78` | — | — | DATA | No | Yes |
| `0x5ca710` | CEntity::~CEntity | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x5ca76c` | CEntity::~CEntity | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x924ef8` | — | — | DATA | No | Yes |
| `0x92fe60` | — | — | DATA | No | Yes |
| `0x92ff28` | — | — | DATA | No | Yes |
| `0x924fc0` | — | — | DATA | No | Yes |
| `0x930010` | — | — | DATA | No | Yes |
| `0x930260` | — | — | DATA | No | Yes |
| `0x930328` | — | — | DATA | No | Yes |
| `0x9303f8` | — | — | DATA | No | Yes |
| `0x9304c8` | — | — | DATA | No | Yes |
| `0x930f58` | — | — | DATA | No | Yes |
| `0x931dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntity::DeleteRwObject | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
