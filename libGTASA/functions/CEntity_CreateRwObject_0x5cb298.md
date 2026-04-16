# Function: `CreateRwObject`

> **Qualified Name:** `CEntity::CreateRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb298` |
| **Signature** | `void CreateRwObject(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x5cb298` .. `0x5cb493` |

## Function Metadata

**Comment:**

Entity.cpp:468
DWARF DIE: 9b0abf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateRwObject(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb298
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void CreateRwObject(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: IsTag @ 0x326d90 | CTagManager
 * CALLEE: ResetAlpha @ 0x329f60 | CTagManager
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: AddEntity @ 0x31b6f0 | CStreaming
 * CALLEE: CreateEffects @ 0x5caaf0 | CEntity
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: IsCBPCPipelineAttached @ 0x32c0a0 | CCustomBuildingRenderer
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwObject * | RwObject
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEntity * | CEntity
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Entity.cpp:468
   DWARF DIE: 9b0abf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateRwObject(CEntity * this) */

void __thiscall CEntity::CreateRwObject(CEntity *this)

{
  RwUInt8 RVar1;
  bool bVar2;
  uint uVar3;
  RwBool RVar4;
  CPtrNode *pCVar6;
  RpClump *pClump;
  CAnimBlendAssociation *pCVar7;
  CAnimBlendAssociation *this_00;
  CLink<CEntity_*> *pCVar8;
  RpAtomic *pAtomic;
  CMatrix *this_01;
  CEntity *pCVar9;
  CBaseModelInfo *this_02;
  RwObject *pRVar5;
  
                    /* Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  uVar3 = SUB84(this->m_nFlags,0);
  if ((uVar3 >> 7 & 1) != 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_02 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
    if ((uVar3 >> 9 & 1) == 0) {
      uVar3 = (*this_02->_vptr_CBaseModelInfo[0xb])(this_02);
      pRVar5 = (RwObject *)(ulong)uVar3;
      this->m_pRwObject = pRVar5;
    }
    else {
                    /* Begin: inline void SetCreateDamagedVersion(bool bDamaged) */
      CDamageAtomicModelInfo::m_bCreateDamagedVersion = true;
      uVar3 = (*this_02->_vptr_CBaseModelInfo[0xb])(this_02);
      pRVar5 = (RwObject *)(ulong)uVar3;
      CDamageAtomicModelInfo::m_bCreateDamagedVersion = false;
      this->m_pRwObject = pRVar5;
    }
    if (pRVar5 != (RwObject *)0x0) {
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
      if (((byte)this->m_info & 7) == 1) {
        gBuildings = gBuildings + 1;
      }
      this_01 = (this->super_CPlaceable).m_pMat;
      if (this_01 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this->super_CPlaceable).m_transform,(RwMatrix *)((long)pRVar5->parent + 0x20));
      }
      else {
        CMatrix::UpdateRwMatrix(this_01,(RwMatrix *)((long)pRVar5->parent + 0x20));
      }
      RVar1 = this->m_pRwObject->type;
      if (RVar1 == '\x02') {
        if ((this_02->m_flags & 0x100) != 0) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
          if (((byte)this->m_info & 7) == 4) {
            if (this[2].m_pRwObject == (RwObject *)0x0) {
              CPhysical::AddToMovingList((CPhysical *)this);
            }
            (*(this->super_CPlaceable)._vptr_CPlaceable[5])(this,0);
            pCVar9 = this->m_pLod;
          }
          else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CPtrNodeDoubleLink * pMovingListNode@[???] */
            pCVar6 = CPtrNodeDoubleLink::operator_new(0x18);
            pCVar6->m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
            pCVar6[1].m_pVoid = (void *)0x0;
            pCVar6->m_pNext = (CPtrNode *)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
            if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
              *(CPtrNode **)((long)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead + 0x10) =
                   pCVar6;
            }
            pCVar9 = this->m_pLod;
            CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CPtrList)pCVar6;
          }
                    /* Begin: lexical_block_7
                       Unresolved local var: CAnimBlendAssociation * pLodAnim@[???] */
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
          if ((((pCVar9 != (CEntity *)0x0) &&
               (pClump = (RpClump *)pCVar9->m_pRwObject, pClump != (RpClump *)0x0)) &&
              ((pClump->object).type == '\x02')) &&
             ((pCVar7 = RpAnimBlendClumpGetFirstAssociation(pClump),
              pCVar7 != (CAnimBlendAssociation *)0x0 &&
              (this_00 = RpAnimBlendClumpGetFirstAssociation((RpClump *)this->m_pRwObject),
              this_00 != (CAnimBlendAssociation *)0x0)))) {
            CAnimBlendAssociation::SetCurrentTime(this_00,pCVar7->m_fCurrentTime);
          }
        }
      }
      else if ((RVar1 == '\x01') && (bVar2 = CTagManager::IsTag(this), bVar2)) {
        CTagManager::ResetAlpha(this);
      }
      CBaseModelInfo::AddRef(this_02);
      pCVar8 = CStreaming::AddEntity(this);
      this->m_pLastRenderedLink = pCVar8;
      CreateEffects(this);
      pAtomic = (RpAtomic *)this->m_pRwObject;
      if ((pAtomic->object).object.type != '\x01') {
        pAtomic = GetFirstAtomic((RpClump *)pAtomic);
      }
      RVar4 = CCustomBuildingRenderer::IsCBPCPipelineAttached(pAtomic);
      if (RVar4 == 0) {
        this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x10000000);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb2ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cb2ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cb2b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x5cb2b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x5cb2b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5cb2b0` | **CBRANCH** | `` | `(ram, 0x5cb484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5cb2b0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5cb2b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x5cb2b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5cb2b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5cb2c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x5cb2c0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cb2c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5cb2c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x5cb2c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x5cb2c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x5cb2c4` | **CBRANCH** | `` | `(ram, 0x5cb2e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5cb2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 18 | `0x5cb2c8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cb2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x5cb2d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5cb2d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x5cb2d4` | **INT_ZEXT** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5cb2d4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5cb2d4` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5cb2d4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5cb2d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 27 | `0x5cb2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x5cb2d8` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5cb2d8` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5cb2d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5cb2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5cb2f4` | **COPY** | `(ram, 0xb06660, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x5cb2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 34 | `0x5cb2f8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5cb2fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x5cb2fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5cb300` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x5cb300` | **INT_ZEXT** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x5cb300` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5cb300` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cb300` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5cb300` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 43 | `0x5cb304` | **COPY** | `(ram, 0xb06660, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5cb308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x5cb308` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5cb308` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5cb308` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5cb308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5cb30c` | **INT_NOTEQUAL** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5cb30c` | **CBRANCH** | `` | `(ram, 0x5cb484, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5cb30c` | **MULTIEQUAL** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5cb30c` | **MULTIEQUAL** | `(unique, 0x10000201, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5cb30c` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5cb30c` | **MULTIEQUAL** | `(unique, 0x10000206, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5cb310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x5cb310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5cb314` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000288, 1), (const, 0x7, 1)` | Bitwise AND |
| 58 | `0x5cb314` | **CAST** | `(unique, 0x10000288, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x5cb318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 60 | `0x5cb31c` | **CBRANCH** | `` | `(ram, 0x5cb334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5cb32c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000202, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x5cb334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x5cb334` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(unique, 0x10000202, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5cb334` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5cb334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5cb338` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x5cb338` | **CBRANCH** | `` | `(ram, 0x5cb350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5cb33c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5cb33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cb344` | **INT_ADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x20, 8)` | Integer addition |
| 71 | `0x5cb344` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 72 | `0x5cb344` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 73 | `0x5cb348` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x5cb348` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(unique, 0x10000201, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5cb348` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5cb348` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(unique, 0x10000206, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5cb34c` | **BRANCH** | `` | `(ram, 0x5cb360, 1)` | Unconditional jump to target address |
| 78 | `0x5cb350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x5cb350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5cb354` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5cb354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5cb358` | **INT_ADD** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x20, 8)` | Integer addition |
| 83 | `0x5cb358` | **CAST** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x5cb358` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 85 | `0x5cb35c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x5cb35c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(unique, 0x10000201, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5cb35c` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5cb35c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(unique, 0x10000206, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5cb360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x5cb360` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5cb360` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5cb360` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5cb360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5cb364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 95 | `0x5cb364` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5cb368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 97 | `0x5cb36c` | **CBRANCH** | `` | `(ram, 0x5cb390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5cb370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 99 | `0x5cb374` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5cb37c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d90, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x5cb37c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5cb37c` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5cb37c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5cb380` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5cb388` | **CALL** | `` | `(ram, 0x329f60, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x5cb388` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5cb388` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5cb388` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5cb38c` | **BRANCH** | `` | `(ram, 0x5cb440, 1)` | Unconditional jump to target address |
| 110 | `0x5cb390` | **LOAD** | `(unique, 0x1000026e, 2)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 111 | `0x5cb390` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5cb394` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b9, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 113 | `0x5cb394` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5cb394` | **INT_AND** | `(unique, 0x100000b9, 1)` | `(unique, 0x1000026e, 2), (const, 0x100, 2)` | Bitwise AND |
| 115 | `0x5cb398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x5cb398` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5cb39c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002a9, 1), (const, 0x7, 1)` | Bitwise AND |
| 118 | `0x5cb39c` | **CAST** | `(unique, 0x100002a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 119 | `0x5cb3a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 120 | `0x5cb3a4` | **CBRANCH** | `` | `(ram, 0x5cb3d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5cb3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x5cb3a8` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5cb3a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5cb3ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x5cb3ac` | **CBRANCH** | `` | `(ram, 0x5cb3b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5cb3b4` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100002d2, 8)` | Direct function call |
| 127 | `0x5cb3b4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5cb3b4` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5cb3b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5cb3b4` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x5cb3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 132 | `0x5cb3b8` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5cb3b8` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5cb3b8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5cb3b8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5cb3b8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5cb3c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x5cb3c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5cb3c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x5cb3c8` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5cb3c8` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5cb3c8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5cb3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5cb3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5cb3dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 146 | `0x5cb3dc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5cb3dc` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5cb3dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5cb3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4000, 8)` | Store value to memory address |
| 150 | `0x5cb3e0` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5cb3e0` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5cb3e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5cb3e0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5cb3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x5cb3e4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5cb3e4` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5cb3e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5cb3e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5cb3e4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5cb3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002aa, 8)` | Store value to memory address |
| 161 | `0x5cb3f4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5cb3f4` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5cb3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5cb3f4` | **CAST** | `(unique, 0x100002aa, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 165 | `0x5cb3f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x5cb3f8` | **CBRANCH** | `` | `(ram, 0x5cb400, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5cb3fc` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x10, 8)` | Integer addition |
| 168 | `0x5cb3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 169 | `0x5cb3fc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5cb3fc` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5cb3fc` | **CAST** | `(unique, 0x100002b2, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 172 | `0x5cb3fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 173 | `0x5cb400` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5cb400` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5cb404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x5cb404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5cb408` | **INT_NOTEQUAL** | `(unique, 0x10000216, 1)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x5cb408` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (unique, 0x10000216, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5cb408` | **MULTIEQUAL** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5cb408` | **MULTIEQUAL** | `(unique, 0x10000217, 8)` | `(unique, 0x10000270, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5cb408` | **MULTIEQUAL** | `(unique, 0x1000021f, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5cb408` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5cb408` | **COPY** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8)` | Direct copy/assignment of a value |
| 184 | `0x5cb408` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 185 | `0x5cb408` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 186 | `0x5cb40c` | **LOAD** | `(unique, 0x100002da, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x5cb40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5cb40c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 189 | `0x5cb410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x5cb410` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5cb414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 192 | `0x5cb414` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5cb414` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5cb418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 195 | `0x5cb41c` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5cb420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x5cb420` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(unique, 0x1000021f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5cb420` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(unique, 0x10000220, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5cb420` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(unique, 0x10000217, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5cb428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x5cb428` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5cb42c` | **LOAD** | `(unique, 0x100002e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x5cb42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5cb42c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 205 | `0x5cb430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x5cb430` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5cb430` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5cb430` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5cb434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x5cb434` | **CBRANCH** | `` | `(ram, 0x5cb440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5cb438` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x5cb438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5cb43c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 214 | `0x5cb43c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5cb43c` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5cb43c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5cb440` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5cb440` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5cb440` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5cb444` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 221 | `0x5cb444` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5cb444` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5cb444` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5cb44c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x5cb44c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5cb44c` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5cb44c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5cb450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 229 | `0x5cb450` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5cb450` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5cb450` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5cb450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5cb458` | **CALL** | `` | `(ram, 0x5caaf0, 8), (register, 0x4000, 8)` | Direct function call |
| 234 | `0x5cb458` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5cb458` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5cb458` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5cb45c` | **LOAD** | `(unique, 0x100002ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x5cb45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5cb45c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 240 | `0x5cb460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 241 | `0x5cb460` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5cb460` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5cb460` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5cb464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 245 | `0x5cb468` | **CBRANCH** | `` | `(ram, 0x5cb470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5cb46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (unique, 0x100002f2, 8)` | Direct function call |
| 247 | `0x5cb46c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5cb46c` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5cb46c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5cb46c` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x5cb470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c0a0, 8), (register, 0x4000, 8)` | Direct function call |
| 252 | `0x5cb470` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5cb470` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5cb470` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5cb470` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5cb470` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5cb470` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5cb470` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5cb474` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x5cb474` | **CBRANCH** | `` | `(ram, 0x5cb484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5cb478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x5cb478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5cb47c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002fa, 8), (const, 0x10000000, 8)` | Bitwise OR |
| 264 | `0x5cb47c` | **CAST** | `(unique, 0x100002fa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 265 | `0x5cb480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000302, 8)` | Store value to memory address |
| 266 | `0x5cb480` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5cb480` | **INDIRECT** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5cb480` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5cb480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5cb480` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 271 | `0x5cb484` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5cb484` | **MULTIEQUAL** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5cb484` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5cb490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 275 | `0x5cb490` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 276 | `0x5cb490` | **COPY** | `(ram, 0xcc0fbc, 4)` | `(ram, 0xcc0fbc, 4)` | Direct copy/assignment of a value |
| 277 | `0x5cb490` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 128 | 146 | 18 |
| bVar2 | (register, 0x4000, 1) | ? | — | 155 | 160 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 347 | 707 | 360 |
| uVar3 | (register, 0x4000, 4) | ? | — | 53 | 705 | 652 |
| uVar3 | (register, 0x4040, 4) | ? | — | 25 | 755 | 730 |
| RVar4 | (register, 0x4000, 4) | ? | — | 195 | 196 | 1 |
| pRVar5 | (unique, 0x100001f9, 8) | ? | — | 354 | 1286 | 932 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 353 | 1307 | 954 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 55 | 1308 | 1253 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 292 | 1318 | 1026 |
| pClump | (register, 0x4000, 8) | ? | — | 252 | 1321 | 1069 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 270 | 1279 | 1009 |
| this | (register, 0x4000, 8) | ? | — | 155 | 1320 | 1165 |
| this_00 | (register, 0x4000, 8) | ? | — | 277 | 287 | 10 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 170 | 172 | 2 |
| pAtomic | (register, 0x4000, 8) | ? | — | 195 | 727 | 532 |
| pAtomic | (register, 0x4000, 8) | ? | — | 727 | 1324 | 597 |
| pAtomic | (register, 0x4000, 8) | ? | — | 193 | 727 | 534 |
| this_01 | (register, 0x4040, 8) | ? | — | 109 | 123 | 14 |
| pCVar9 | (unique, 0x1000020e, 8) | ? | — | 313 | 1290 | 977 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 312 | 1290 | 978 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 246 | 1290 | 1044 |
| this_02 | (register, 0x40a0, 8) | ? | — | 40 | 1264 | 1224 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (unique, 0x100001f9, 8) | 0x5cb30c | INT_NOTEQUAL@0x5cb30c, PTRSUB@0x5cb350, PTRSUB@0x5cb33c |
| pAtomic | (register, 0x4000, 8) | 0x5cb470 | CALL@0x5cb470 |
| pCVar9 | (unique, 0x1000020e, 8) | 0x5cb408 | INT_NOTEQUAL@0x5cb408, PTRSUB@0x5cb40c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 92

## Decompiler AST

Nodes: 590 | Edges: 589

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb298 | — |
| block_1 | BlockNode | B1 | 0x5cb2b4 | — |
| block_2 | BlockNode | B2 | 0x5cb2e4 | — |
| block_3 | BlockNode | B3 | 0x5cb2c8 | — |
| block_4 | BlockNode | B4 | 0x5cb30c | — |
| block_5 | BlockNode | B5 | 0x5cb310 | — |
| block_6 | BlockNode | B6 | 0x5cb320 | — |
| block_7 | BlockNode | B7 | 0x5cb334 | — |
| block_8 | BlockNode | B8 | 0x5cb350 | — |
| block_9 | BlockNode | B9 | 0x5cb33c | — |
| block_10 | BlockNode | B10 | 0x5cb360 | — |
| block_11 | BlockNode | B11 | 0x5cb390 | — |
| block_12 | BlockNode | B12 | 0x5cb398 | — |
| block_13 | BlockNode | B13 | 0x5cb3d8 | — |
| block_14 | BlockNode | B14 | 0x5cb3fc | — |
| block_15 | BlockNode | B15 | 0x5cb400 | — |
| block_16 | BlockNode | B16 | 0x5cb3a8 | — |
| block_17 | BlockNode | B17 | 0x5cb3b0 | — |
| block_18 | BlockNode | B18 | 0x5cb3b8 | — |
| block_19 | BlockNode | B19 | 0x5cb408 | — |
| block_20 | BlockNode | B20 | 0x5cb40c | — |
| block_21 | BlockNode | B21 | 0x5cb414 | — |
| block_22 | BlockNode | B22 | 0x5cb420 | — |
| block_23 | BlockNode | B23 | 0x5cb42c | — |
| block_24 | BlockNode | B24 | 0x5cb438 | — |
| block_25 | BlockNode | B25 | 0x5cb370 | — |
| block_26 | BlockNode | B26 | 0x5cb378 | — |
| block_27 | BlockNode | B27 | 0x5cb384 | — |
| block_28 | BlockNode | B28 | 0x5cb440 | — |
| block_29 | BlockNode | B29 | 0x5cb46c | — |
| block_30 | BlockNode | B30 | 0x5cb470 | — |
| block_31 | BlockNode | B31 | 0x5cb478 | — |
| block_32 | BlockNode | B32 | 0x5cb484 | — |
| stmt_0 | StmtNode | load | 0x5cb2ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cb2ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cb2b0 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cb2b0 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cb2b0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5cb2b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5cb484, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cb2b0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5cb2b8 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cb2b8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cb2b8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5cb2c0 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cb2c0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cb2c0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x5cb2c4 | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cb2c4 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cb2c4 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5cb2c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5cb2e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5cb2c8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cb2c8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5cb2d0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cb2d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5cb2d4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cb2d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cb2d4 | 23 |
| expr_47 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cb2d4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cb2d4 | 25 |
| expr_51 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cb2d4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000280, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5cb2d8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cb2d8 | 28 |
| expr_57 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cb2d8 | 29 |
| expr_59 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x37, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cb2d8 | 30 |
| expr_61 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x37, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cb2d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cb2f4 | 32 |
| expr_65 | ExprNode | (ram, 0xb06660, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5cb2f8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cb2f8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5cb2fc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cb2fc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x5cb300 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cb300 | 38 |
| expr_77 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cb300 | 39 |
| expr_79 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x15b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cb300 | 40 |
| expr_81 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x15b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cb300 | 41 |
| expr_83 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x15b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cb300 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x10000278, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cb304 | 43 |
| expr_87 | ExprNode | (ram, 0xb06660, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5cb308 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cb308 | 45 |
| expr_91 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x161, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cb308 | 46 |
| expr_93 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x161, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cb308 | 47 |
| expr_95 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x161, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cb308 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cb30c | 49 |
| expr_99 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5cb30c | 50 |
| expr_101 | ExprNode | None (ram, 0x5cb484, 1), (unique, 0x100001f8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cb30c | 51 |
| expr_103 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cb30c | 52 |
| expr_105 | ExprNode | (unique, 0x10000201, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cb30c | 53 |
| expr_107 | ExprNode | (unique, 0x10000202, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cb30c | 54 |
| expr_109 | ExprNode | (unique, 0x10000206, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5cb310 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cb310 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cb314 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000288, 1), (const, 0x7, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cb314 | 58 |
| expr_117 | ExprNode | (unique, 0x10000288, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cb318 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5cb31c | 60 |
| expr_121 | ExprNode | None (ram, 0x5cb334, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cb32c | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000202, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5cb334 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cb334 | 63 |
| expr_127 | ExprNode | (ram, 0xcc0fbc, 4) (unique, 0x10000202, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cb334 | 64 |
| expr_129 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cb334 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cb338 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5cb338 | 67 |
| expr_135 | ExprNode | None (ram, 0x5cb350, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5cb33c | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cb33c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cb344 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cb344 | 71 |
| expr_143 | ExprNode | (unique, 0x10000299, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cb344 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_146 | StmtNode | call | 0x5cb348 | 73 |
| expr_147 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cb348 | 74 |
| expr_149 | ExprNode | (ram, 0xb06660, 1) (unique, 0x10000201, 1), (const, 0x7b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cb348 | 75 |
| expr_151 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x7b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cb348 | 76 |
| expr_153 | ExprNode | (ram, 0xd18340, 8) (unique, 0x10000206, 8), (const, 0x7b, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5cb34c | 77 |
| expr_155 | ExprNode | None (ram, 0x5cb360, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5cb350 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cb350 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cb354 | 80 |
| expr_161 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cb354 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cb358 | 82 |
| expr_165 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cb358 | 83 |
| expr_167 | ExprNode | (unique, 0x10000289, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cb358 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000291, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5cb35c | 85 |
| expr_171 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cb35c | 86 |
| expr_173 | ExprNode | (ram, 0xb06660, 1) (unique, 0x10000201, 1), (const, 0x14c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cb35c | 87 |
| expr_175 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x14c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cb35c | 88 |
| expr_177 | ExprNode | (ram, 0xd18340, 8) (unique, 0x10000206, 8), (const, 0x14c, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5cb360 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cb360 | 90 |
| expr_181 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cb360 | 91 |
| expr_183 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cb360 | 92 |
| expr_185 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cb360 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5cb364 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cb364 | 95 |
| expr_191 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cb368 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x5cb36c | 97 |
| expr_195 | ExprNode | None (ram, 0x5cb390, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cb370 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x5cb374 | 99 |
| expr_199 | ExprNode | None (ram, 0x5cb440, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5cb37c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x326d90, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cb37c | 101 |
| expr_203 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x9b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cb37c | 102 |
| expr_205 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x9b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cb37c | 103 |
| expr_207 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x9b, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5cb380 | 104 |
| expr_209 | ExprNode | None (ram, 0x5cb440, 1), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | call | 0x5cb388 | 105 |
| expr_211 | ExprNode | None (ram, 0x329f60, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cb388 | 106 |
| expr_213 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cb388 | 107 |
| expr_215 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xa3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cb388 | 108 |
| expr_217 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xa3, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5cb38c | 109 |
| expr_219 | ExprNode | None (ram, 0x5cb440, 1) | — | — |
| stmt_220 | StmtNode | load | 0x5cb390 | 110 |
| expr_221 | ExprNode | (unique, 0x1000026e, 2) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cb390 | 111 |
| expr_223 | ExprNode | (unique, 0x10000150, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cb394 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b9, 1), (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x5cb394 | 113 |
| expr_227 | ExprNode | None (ram, 0x5cb440, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cb394 | 114 |
| expr_229 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x1000026e, 2), (const, 0x100, 2) | — | — |
| stmt_230 | StmtNode | load | 0x5cb398 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cb398 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cb39c | 117 |
| expr_235 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002a9, 1), (const, 0x7, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cb39c | 118 |
| expr_237 | ExprNode | (unique, 0x100002a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cb3a0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x5cb3a4 | 120 |
| expr_241 | ExprNode | None (ram, 0x5cb3d8, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x5cb3a8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cb3a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cb3a8 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cb3ac | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x5cb3ac | 125 |
| expr_251 | ExprNode | None (ram, 0x5cb3b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | call | 0x5cb3b4 | 126 |
| expr_253 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x100002d2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cb3b4 | 127 |
| expr_255 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xea, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cb3b4 | 128 |
| expr_257 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xea, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cb3b4 | 129 |
| expr_259 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xea, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cb3b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5cb3b8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cb3b8 | 132 |
| expr_265 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cb3b8 | 133 |
| expr_267 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cb3b8 | 134 |
| expr_269 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cb3b8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cb3b8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x5cb3c4 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cb3c4 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x5cb3c8 | 139 |
| expr_279 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cb3c8 | 140 |
| expr_281 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xf4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cb3c8 | 141 |
| expr_283 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xf4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cb3c8 | 142 |
| expr_285 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xf4, 4) | — | — |
| stmt_286 | StmtNode | load | 0x5cb3cc | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cb3cc | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_290 | StmtNode | call | 0x5cb3dc | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cb3dc | 146 |
| expr_293 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x124, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cb3dc | 147 |
| expr_295 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x124, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cb3dc | 148 |
| expr_297 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x124, 4) | — | — |
| stmt_298 | StmtNode | store | 0x5cb3e0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cb3e0 | 150 |
| expr_301 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x126, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cb3e0 | 151 |
| expr_303 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x126, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cb3e0 | 152 |
| expr_305 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x126, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cb3e0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | store | 0x5cb3e4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cb3e4 | 155 |
| expr_311 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x129, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cb3e4 | 156 |
| expr_313 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x129, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cb3e4 | 157 |
| expr_315 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x129, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cb3e4 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cb3e4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x5cb3f4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cb3f4 | 161 |
| expr_323 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x130, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cb3f4 | 162 |
| expr_325 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x130, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cb3f4 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5cb3f4 | 164 |
| expr_329 | ExprNode | (unique, 0x100002aa, 8) (ram, 0xd18340, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cb3f8 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (ram, 0xd18340, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5cb3f8 | 166 |
| expr_333 | ExprNode | None (ram, 0x5cb400, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cb3fc | 167 |
| expr_335 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5cb3fc | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cb3fc | 169 |
| expr_339 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x134, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cb3fc | 170 |
| expr_341 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x134, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5cb3fc | 171 |
| expr_343 | ExprNode | (unique, 0x100002b2, 8) (ram, 0xd18340, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cb3fc | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cb400 | 173 |
| expr_347 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cb400 | 174 |
| expr_349 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_350 | StmtNode | load | 0x5cb404 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cb404 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cb408 | 177 |
| expr_355 | ExprNode | (unique, 0x10000216, 1) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x5cb408 | 178 |
| expr_357 | ExprNode | None (ram, 0x5cb440, 1), (unique, 0x10000216, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cb408 | 179 |
| expr_359 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cb408 | 180 |
| expr_361 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000270, 8), (ram, 0xd18340, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cb408 | 181 |
| expr_363 | ExprNode | (unique, 0x1000021f, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cb408 | 182 |
| expr_365 | ExprNode | (unique, 0x10000220, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cb408 | 183 |
| expr_367 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5cb408 | 184 |
| expr_369 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cb408 | 185 |
| expr_371 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5cb40c | 186 |
| expr_373 | ExprNode | (unique, 0x100002da, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cb40c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cb40c | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (unique, 0x100002da, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cb410 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x5cb410 | 190 |
| expr_381 | ExprNode | None (ram, 0x5cb440, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x5cb414 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cb414 | 192 |
| expr_385 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cb414 | 193 |
| expr_387 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cb418 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x5cb41c | 195 |
| expr_391 | ExprNode | None (ram, 0x5cb440, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | call | 0x5cb420 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cb420 | 197 |
| expr_395 | ExprNode | (ram, 0xb06660, 1) (unique, 0x1000021f, 1), (const, 0x10e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5cb420 | 198 |
| expr_397 | ExprNode | (ram, 0xcc0fbc, 4) (unique, 0x10000220, 4), (const, 0x10e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cb420 | 199 |
| expr_399 | ExprNode | (ram, 0xd18340, 8) (unique, 0x10000217, 8), (const, 0x10e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cb428 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x5cb428 | 201 |
| expr_403 | ExprNode | None (ram, 0x5cb440, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | load | 0x5cb42c | 202 |
| expr_405 | ExprNode | (unique, 0x100002e2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5cb42c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cb42c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_410 | StmtNode | call | 0x5cb430 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cb430 | 206 |
| expr_413 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x115, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5cb430 | 207 |
| expr_415 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x115, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5cb430 | 208 |
| expr_417 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x115, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5cb434 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5cb434 | 210 |
| expr_421 | ExprNode | None (ram, 0x5cb440, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | load | 0x5cb438 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5cb438 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_426 | StmtNode | call | 0x5cb43c | 213 |
| expr_427 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5cb43c | 214 |
| expr_429 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x11f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5cb43c | 215 |
| expr_431 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0x11f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5cb43c | 216 |
| expr_433 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x11f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5cb440 | 217 |
| expr_435 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1)... | — | — |
| stmt_436 | StmtNode | assignment | 0x5cb440 | 218 |
| expr_437 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x5cb440 | 219 |
| expr_439 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)... | — | — |
| stmt_440 | StmtNode | call | 0x5cb444 | 220 |
| expr_441 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5cb444 | 221 |
| expr_443 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xa7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5cb444 | 222 |
| expr_445 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xa7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5cb444 | 223 |
| expr_447 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xa7, 4) | — | — |
| stmt_448 | StmtNode | call | 0x5cb44c | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (ram, 0x31b6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5cb44c | 225 |
| expr_451 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xaa, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5cb44c | 226 |
| expr_453 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xaa, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5cb44c | 227 |
| expr_455 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xaa, 4) | — | — |
| stmt_456 | StmtNode | store | 0x5cb450 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5cb450 | 229 |
| expr_459 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xac, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5cb450 | 230 |
| expr_461 | ExprNode | (ram, 0xcc0fbc, 4) (ram, 0xcc0fbc, 4), (const, 0xac, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5cb450 | 231 |
| expr_463 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xac, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5cb450 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb2ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cb2ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x5cb2b0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 3 | 0x5cb2b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x5cb2b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5cb2b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb484, 1) |  | (ram, 0x5cb484, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5cb2b0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 7 | 0x5cb2b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x5cb2b8 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x5cb2b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 10 | 0x5cb2c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x5cb2c0 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x5cb2c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5cb2c4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 14 | 0x5cb2c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x5cb2c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x5cb2c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb2e4, 1) |  | (ram, 0x5cb2e4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x5cb2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 18 | 0x5cb2c8 | (unique, 0x100000e8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5cb2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x5cb2d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5cb2d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x5cb2d4 | (unique, 0x10000280, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000280, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x5cb2d4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x35, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x35, 4) | inferred |
| 24 | 0x5cb2d4 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x35, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x35, 4) | inferred |
| 25 | 0x5cb2d4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x35, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x35, 4) | inferred |
| 26 | 0x5cb2d4 | (register, 0x4000, 8) = cast((unique, 0x10000280, 8)) | (register, 0x4000, 8) | (unique, 0x10000280, 8) | inferred |
| 27 | 0x5cb2d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x5cb2d8 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x37, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x37, 4) | inferred |
| 29 | 0x5cb2d8 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x37, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x37, 4) | inferred |
| 30 | 0x5cb2d8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x37, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x37, 4) | inferred |
| 31 | 0x5cb2d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x5cb2f4 | (ram, 0xb06660, 1) = copy((const, 0x1, 1)) | (ram, 0xb06660, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x5cb2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 34 | 0x5cb2f8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5cb2fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x5cb2fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5cb300 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 38 | 0x5cb300 | (unique, 0x10000278, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000278, 8) | (register, 0x4000, 4) | inferred |
| 39 | 0x5cb300 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x15b, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x15b, 4) | inferred |
| 40 | 0x5cb300 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x15b, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x15b, 4) | inferred |
| 41 | 0x5cb300 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x15b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x15b, 4) | inferred |
| 42 | 0x5cb300 | (register, 0x4000, 8) = cast((unique, 0x10000278, 8)) | (register, 0x4000, 8) | (unique, 0x10000278, 8) | inferred |
| 43 | 0x5cb304 | (ram, 0xb06660, 1) = copy((const, 0x0, 1)) | (ram, 0xb06660, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5cb308 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 45 | 0x5cb308 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x161, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x161, 4) | inferred |
| 46 | 0x5cb308 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x161, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x161, 4) | inferred |
| 47 | 0x5cb308 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x161, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x161, 4) | inferred |
| 48 | 0x5cb308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5cb30c | (unique, 0x100001f8, 1) = int_notequal((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 1) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5cb30c | if ((unique, 0x100001f8, 1)) goto (ram, 0x5cb484, 1) |  | (ram, 0x5cb484, 1), (unique, 0x100001f8, 1) | inferred |
| 51 | 0x5cb30c | (unique, 0x100001f9, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x5cb30c | (unique, 0x10000201, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (unique, 0x10000201, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 53 | 0x5cb30c | (unique, 0x10000202, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (unique, 0x10000202, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 54 | 0x5cb30c | (unique, 0x10000206, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (unique, 0x10000206, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 55 | 0x5cb310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x5cb310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 57 | 0x5cb314 | (unique, 0x24300, 1) = int_and((unique, 0x10000288, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000288, 1), (const, 0x7, 1) | inferred |
| 58 | 0x5cb314 | (unique, 0x10000288, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000288, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x5cb318 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 60 | 0x5cb31c | if ((register, 0x108, 1)) goto (ram, 0x5cb334, 1) |  | (ram, 0x5cb334, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5cb32c | (unique, 0x22f00, 4) = (unique, 0x10000202, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000202, 4), (const, 0x1, 4) | exact |
| 62 | 0x5cb334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x5cb334 | (ram, 0xcc0fbc, 4) = phi((unique, 0x10000202, 4), (unique, 0x22f00, 4)) | (ram, 0xcc0fbc, 4) | (unique, 0x10000202, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x5cb334 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5cb334 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5cb338 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5cb338 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb350, 1) |  | (ram, 0x5cb350, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x5cb33c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5cb33c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5cb344 | (unique, 0x100002a1, 8) = (unique, 0x10000299, 8) + (const, 0x20, 8) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x20, 8) | exact |
| 71 | 0x5cb344 | (unique, 0x10000299, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000299, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x5cb344 | (unique, 0x23700, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a1, 8) | inferred |
| 73 | 0x5cb348 | (ram, 0x323af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x5cb348 | (ram, 0xb06660, 1) = indirect((unique, 0x10000201, 1), (const, 0x7b, 4)) | (ram, 0xb06660, 1) | (unique, 0x10000201, 1), (const, 0x7b, 4) | inferred |
| 75 | 0x5cb348 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x7b, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x7b, 4) | inferred |
| 76 | 0x5cb348 | (ram, 0xd18340, 8) = indirect((unique, 0x10000206, 8), (const, 0x7b, 4)) | (ram, 0xd18340, 8) | (unique, 0x10000206, 8), (const, 0x7b, 4) | inferred |
| 77 | 0x5cb34c | branch((ram, 0x5cb360, 1)) |  | (ram, 0x5cb360, 1) | inferred |
| 78 | 0x5cb350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x5cb350 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 80 | 0x5cb354 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5cb354 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5cb358 | (unique, 0x10000291, 8) = (unique, 0x10000289, 8) + (const, 0x20, 8) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x20, 8) | exact |
| 83 | 0x5cb358 | (unique, 0x10000289, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000289, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x5cb358 | (unique, 0x23700, 8) = cast((unique, 0x10000291, 8)) | (unique, 0x23700, 8) | (unique, 0x10000291, 8) | inferred |
| 85 | 0x5cb35c | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x5cb35c | (ram, 0xb06660, 1) = indirect((unique, 0x10000201, 1), (const, 0x14c, 4)) | (ram, 0xb06660, 1) | (unique, 0x10000201, 1), (const, 0x14c, 4) | inferred |
| 87 | 0x5cb35c | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x14c, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x14c, 4) | inferred |
| 88 | 0x5cb35c | (ram, 0xd18340, 8) = indirect((unique, 0x10000206, 8), (const, 0x14c, 4)) | (ram, 0xd18340, 8) | (unique, 0x10000206, 8), (const, 0x14c, 4) | inferred |
| 89 | 0x5cb360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x5cb360 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 91 | 0x5cb360 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 92 | 0x5cb360 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 93 | 0x5cb360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x5cb364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 95 | 0x5cb364 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5cb368 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 97 | 0x5cb36c | if ((register, 0x108, 1)) goto (ram, 0x5cb390, 1) |  | (ram, 0x5cb390, 1), (register, 0x108, 1) | inferred |
| 98 | 0x5cb370 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 99 | 0x5cb374 | if ((register, 0x108, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (register, 0x108, 1) | inferred |
| 100 | 0x5cb37c | (register, 0x4000, 1) = (ram, 0x326d90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326d90, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x5cb37c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x9b, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x9b, 4) | inferred |
| 102 | 0x5cb37c | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x9b, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x9b, 4) | inferred |
| 103 | 0x5cb37c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x9b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x9b, 4) | inferred |
| 104 | 0x5cb380 | if ((register, 0x4000, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (register, 0x4000, 1) | inferred |
| 105 | 0x5cb388 | (ram, 0x329f60, 8)((register, 0x4000, 8)) |  | (ram, 0x329f60, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x5cb388 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xa3, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xa3, 4) | inferred |
| 107 | 0x5cb388 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xa3, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xa3, 4) | inferred |
| 108 | 0x5cb388 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xa3, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xa3, 4) | inferred |
| 109 | 0x5cb38c | branch((ram, 0x5cb440, 1)) |  | (ram, 0x5cb440, 1) | inferred |
| 110 | 0x5cb390 | (unique, 0x1000026e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000026e, 2) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 111 | 0x5cb390 | (unique, 0x10000150, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x10000150, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x5cb394 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b9, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000b9, 1), (const, 0x0, 2) | inferred |
| 113 | 0x5cb394 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x5cb394 | (unique, 0x100000b9, 1) = int_and((unique, 0x1000026e, 2), (const, 0x100, 2)) | (unique, 0x100000b9, 1) | (unique, 0x1000026e, 2), (const, 0x100, 2) | inferred |
| 115 | 0x5cb398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x5cb398 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 117 | 0x5cb39c | (unique, 0x24300, 1) = int_and((unique, 0x100002a9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002a9, 1), (const, 0x7, 1) | inferred |
| 118 | 0x5cb39c | (unique, 0x100002a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a9, 1) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x5cb3a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 120 | 0x5cb3a4 | if ((register, 0x108, 1)) goto (ram, 0x5cb3d8, 1) |  | (ram, 0x5cb3d8, 1), (register, 0x108, 1) | inferred |
| 121 | 0x5cb3a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x5cb3a8 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 123 | 0x5cb3a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x20, 8) | inferred |
| 124 | 0x5cb3ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5cb3ac | if ((unique, 0x31400, 1)) goto (ram, 0x5cb3b8, 1) |  | (ram, 0x5cb3b8, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x5cb3b4 | (ram, 0x31b310, 8)((unique, 0x100002d2, 8)) |  | (ram, 0x31b310, 8), (unique, 0x100002d2, 8) | inferred |
| 127 | 0x5cb3b4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xea, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xea, 4) | inferred |
| 128 | 0x5cb3b4 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xea, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xea, 4) | inferred |
| 129 | 0x5cb3b4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xea, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xea, 4) | inferred |
| 130 | 0x5cb3b4 | (unique, 0x100002d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x5cb3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 132 | 0x5cb3b8 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 133 | 0x5cb3b8 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 134 | 0x5cb3b8 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 135 | 0x5cb3b8 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5cb3b8 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5cb3c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x5cb3c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x5cb3c8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5cb3c8 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xf4, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xf4, 4) | inferred |
| 141 | 0x5cb3c8 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xf4, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xf4, 4) | inferred |
| 142 | 0x5cb3c8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xf4, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xf4, 4) | inferred |
| 143 | 0x5cb3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5cb3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 145 | 0x5cb3dc | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 146 | 0x5cb3dc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x124, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x124, 4) | inferred |
| 147 | 0x5cb3dc | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x124, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x124, 4) | inferred |
| 148 | 0x5cb3dc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x124, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x124, 4) | inferred |
| 149 | 0x5cb3e0 | *((unique, 0x10000188, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4000, 8) | exact |
| 150 | 0x5cb3e0 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x126, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x126, 4) | inferred |
| 151 | 0x5cb3e0 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x126, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x126, 4) | inferred |
| 152 | 0x5cb3e0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x126, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x126, 4) | inferred |
| 153 | 0x5cb3e0 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5cb3e4 | *((unique, 0x10000198, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8) | exact |
| 155 | 0x5cb3e4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x129, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x129, 4) | inferred |
| 156 | 0x5cb3e4 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x129, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x129, 4) | inferred |
| 157 | 0x5cb3e4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x129, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x129, 4) | inferred |
| 158 | 0x5cb3e4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 159 | 0x5cb3e4 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5cb3f4 | *((unique, 0xc200, 8)) = (unique, 0x100002aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002aa, 8) | exact |
| 161 | 0x5cb3f4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x130, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x130, 4) | inferred |
| 162 | 0x5cb3f4 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x130, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x130, 4) | inferred |
| 163 | 0x5cb3f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5cb3f4 | (unique, 0x100002aa, 8) = cast((ram, 0xd18340, 8)) | (unique, 0x100002aa, 8) | (ram, 0xd18340, 8) | inferred |
| 165 | 0x5cb3f8 | (unique, 0x31600, 1) = int_notequal((ram, 0xd18340, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd18340, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5cb3f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb400, 1) |  | (ram, 0x5cb400, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x5cb3fc | (unique, 0x100002ba, 8) = (unique, 0x100002b2, 8) + (const, 0x10, 8) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x10, 8) | exact |
| 168 | 0x5cb3fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 169 | 0x5cb3fc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x134, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x134, 4) | inferred |
| 170 | 0x5cb3fc | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x134, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x134, 4) | inferred |
| 171 | 0x5cb3fc | (unique, 0x100002b2, 8) = cast((ram, 0xd18340, 8)) | (unique, 0x100002b2, 8) | (ram, 0xd18340, 8) | inferred |
| 172 | 0x5cb3fc | (unique, 0xc200, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ba, 8) | inferred |
| 173 | 0x5cb400 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 174 | 0x5cb400 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 175 | 0x5cb404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x5cb404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 177 | 0x5cb408 | (unique, 0x10000216, 1) = int_notequal((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000216, 1) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5cb408 | if ((unique, 0x10000216, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (unique, 0x10000216, 1) | inferred |
| 179 | 0x5cb408 | (unique, 0x1000020e, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000020e, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 180 | 0x5cb408 | (unique, 0x10000217, 8) = phi((unique, 0x10000270, 8), (ram, 0xd18340, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000270, 8), (ram, 0xd18340, 8) | inferred |
| 181 | 0x5cb408 | (unique, 0x1000021f, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (unique, 0x1000021f, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 182 | 0x5cb408 | (unique, 0x10000220, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (unique, 0x10000220, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 183 | 0x5cb408 | (unique, 0x100002ca, 8) = copy((unique, 0x100002c2, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8) | inferred |
| 184 | 0x5cb408 | (unique, 0x100002c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8) | inferred |
| 185 | 0x5cb408 | (unique, 0x10000270, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0x10000270, 8) | (unique, 0x100002ca, 8) | inferred |
| 186 | 0x5cb40c | (unique, 0x100002da, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002da, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x5cb40c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x20, 8) | inferred |
| 188 | 0x5cb40c | (register, 0x4000, 8) = cast((unique, 0x100002da, 8)) | (register, 0x4000, 8) | (unique, 0x100002da, 8) | inferred |
| 189 | 0x5cb410 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5cb410 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x5cb414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 192 | 0x5cb414 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5cb414 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5cb418 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 195 | 0x5cb41c | if ((register, 0x108, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (register, 0x108, 1) | inferred |
| 196 | 0x5cb420 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x5cb420 | (ram, 0xb06660, 1) = indirect((unique, 0x1000021f, 1), (const, 0x10e, 4)) | (ram, 0xb06660, 1) | (unique, 0x1000021f, 1), (const, 0x10e, 4) | inferred |
| 198 | 0x5cb420 | (ram, 0xcc0fbc, 4) = indirect((unique, 0x10000220, 4), (const, 0x10e, 4)) | (ram, 0xcc0fbc, 4) | (unique, 0x10000220, 4), (const, 0x10e, 4) | inferred |
| 199 | 0x5cb420 | (ram, 0xd18340, 8) = indirect((unique, 0x10000217, 8), (const, 0x10e, 4)) | (ram, 0xd18340, 8) | (unique, 0x10000217, 8), (const, 0x10e, 4) | inferred |
| 200 | 0x5cb428 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5cb428 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x5cb42c | (unique, 0x100002e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x5cb42c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 204 | 0x5cb42c | (register, 0x4000, 8) = cast((unique, 0x100002e2, 8)) | (register, 0x4000, 8) | (unique, 0x100002e2, 8) | inferred |
| 205 | 0x5cb430 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x5cb430 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x115, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x115, 4) | inferred |
| 207 | 0x5cb430 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x115, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x115, 4) | inferred |
| 208 | 0x5cb430 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x115, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x115, 4) | inferred |
| 209 | 0x5cb434 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5cb434 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb440, 1) |  | (ram, 0x5cb440, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x5cb438 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x5cb438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 213 | 0x5cb43c | (ram, 0x321230, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 214 | 0x5cb43c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x11f, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x11f, 4) | inferred |
| 215 | 0x5cb43c | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0x11f, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0x11f, 4) | inferred |
| 216 | 0x5cb43c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x11f, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x11f, 4) | inferred |
| 217 | 0x5cb440 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (unique, 0x1000021f, 1), (unique, 0x1000021f, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (unique, 0x1000021f, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0... | inferred |
| 218 | 0x5cb440 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (unique, 0x10000220, 4), (unique, 0x10000220, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (unique, 0x10000220, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0... | inferred |
| 219 | 0x5cb440 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (unique, 0x10000217, 8), (unique, 0x10000217, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (unique, 0x10000217, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0... | inferred |
| 220 | 0x5cb444 | (ram, 0x3314b0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3314b0, 8), (register, 0x40a0, 8) | inferred |
| 221 | 0x5cb444 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xa7, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xa7, 4) | inferred |
| 222 | 0x5cb444 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xa7, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xa7, 4) | inferred |
| 223 | 0x5cb444 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xa7, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xa7, 4) | inferred |
| 224 | 0x5cb44c | (register, 0x4000, 8) = (ram, 0x31b6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b6f0, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x5cb44c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xaa, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xaa, 4) | inferred |
| 226 | 0x5cb44c | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xaa, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xaa, 4) | inferred |
| 227 | 0x5cb44c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xaa, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xaa, 4) | inferred |
| 228 | 0x5cb450 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 229 | 0x5cb450 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xac, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xac, 4) | inferred |
| 230 | 0x5cb450 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xac, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xac, 4) | inferred |
| 231 | 0x5cb450 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xac, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xac, 4) | inferred |
| 232 | 0x5cb450 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 233 | 0x5cb458 | (ram, 0x5caaf0, 8)((register, 0x4000, 8)) |  | (ram, 0x5caaf0, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x5cb458 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xaf, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xaf, 4) | inferred |
| 235 | 0x5cb458 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xaf, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xaf, 4) | inferred |
| 236 | 0x5cb458 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xaf, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xaf, 4) | inferred |
| 237 | 0x5cb45c | (unique, 0x100002ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x5cb45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 239 | 0x5cb45c | (register, 0x4000, 8) = cast((unique, 0x100002ea, 8)) | (register, 0x4000, 8) | (unique, 0x100002ea, 8) | inferred |
| 240 | 0x5cb460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 241 | 0x5cb460 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5cb460 | (unique, 0x10000254, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5cb460 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5cb464 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 245 | 0x5cb468 | if ((register, 0x108, 1)) goto (ram, 0x5cb470, 1) |  | (ram, 0x5cb470, 1), (register, 0x108, 1) | inferred |
| 246 | 0x5cb46c | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((unique, 0x100002f2, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (unique, 0x100002f2, 8) | inferred |
| 247 | 0x5cb46c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc1, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc1, 4) | inferred |
| 248 | 0x5cb46c | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xc1, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xc1, 4) | inferred |
| 249 | 0x5cb46c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xc1, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xc1, 4) | inferred |
| 250 | 0x5cb46c | (unique, 0x100002f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x5cb470 | (register, 0x4000, 4) = (ram, 0x32c0a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c0a0, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x5cb470 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x5cb470 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xc3, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xc3, 4) | inferred |
| 254 | 0x5cb470 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 255 | 0x5cb470 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xc3, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xc3, 4) | inferred |
| 256 | 0x5cb470 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4) | inferred |
| 257 | 0x5cb470 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xc3, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xc3, 4) | inferred |
| 258 | 0x5cb470 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 259 | 0x5cb474 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 260 | 0x5cb474 | if ((unique, 0x31300, 1)) goto (ram, 0x5cb484, 1) |  | (ram, 0x5cb484, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x5cb478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x5cb478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 263 | 0x5cb47c | (register, 0x4040, 8) = int_or((unique, 0x100002fa, 8), (const, 0x10000000, 8)) | (register, 0x4040, 8) | (unique, 0x100002fa, 8), (const, 0x10000000, 8) | inferred |
| 264 | 0x5cb47c | (unique, 0x100002fa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002fa, 8) | (register, 0x4040, 8) | inferred |
| 265 | 0x5cb480 | *((unique, 0xc200, 8)) = (unique, 0x10000302, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000302, 8) | exact |
| 266 | 0x5cb480 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xca, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xca, 4) | inferred |
| 267 | 0x5cb480 | (ram, 0xcc0fbc, 4) = indirect((ram, 0xcc0fbc, 4), (const, 0xca, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (const, 0xca, 4) | inferred |
| 268 | 0x5cb480 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xca, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xca, 4) | inferred |
| 269 | 0x5cb480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 270 | 0x5cb480 | (unique, 0x10000302, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000302, 8) | (register, 0x4040, 8) | inferred |
| 271 | 0x5cb484 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (unique, 0x10000201, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1), (ram, 0xb06660, 1), (unique... | inferred |
| 272 | 0x5cb484 | (ram, 0xcc0fbc, 4) = phi((ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (unique, 0x10000202, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (ram, 0xcc0fbc, 4), (unique... | inferred |
| 273 | 0x5cb484 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (unique, 0x10000206, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (unique... | inferred |
| 274 | 0x5cb490 | return  |  | (const, 0x0, 8) | inferred |
| 275 | 0x5cb490 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 276 | 0x5cb490 | (ram, 0xcc0fbc, 4) = copy((ram, 0xcc0fbc, 4)) | (ram, 0xcc0fbc, 4) | (ram, 0xcc0fbc, 4) | inferred |
| 277 | 0x5cb490 | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb298\n0x5cb2b0"]
    BB1["Block 1\n0x5cb2b4\n0x5cb2c4"]
    BB2["Block 2\n0x5cb2e4\n0x5cb30c"]
    BB3["Block 3\n0x5cb2c8\n0x5cb2dc"]
    BB4["Block 4\n0x5cb30c\n0x5cb30c"]
    BB5["Block 5\n0x5cb310\n0x5cb31c"]
    BB6["Block 6\n0x5cb320\n0x5cb330"]
    BB7["Block 7\n0x5cb334\n0x5cb338"]
    BB8["Block 8\n0x5cb350\n0x5cb35c"]
    BB9["Block 9\n0x5cb33c\n0x5cb34c"]
    BB10["Block 10\n0x5cb360\n0x5cb36c"]
    BB11["Block 11\n0x5cb390\n0x5cb394"]
    BB12["Block 12\n0x5cb398\n0x5cb3a4"]
    BB13["Block 13\n0x5cb3d8\n0x5cb3f8"]
    BB14["Block 14\n0x5cb3fc\n0x5cb3fc"]
    BB15["Block 15\n0x5cb400\n0x5cb408"]
    BB16["Block 16\n0x5cb3a8\n0x5cb3ac"]
    BB17["Block 17\n0x5cb3b0\n0x5cb3b4"]
    BB18["Block 18\n0x5cb3b8\n0x5cb3d0"]
    BB19["Block 19\n0x5cb408\n0x5cb408"]
    BB20["Block 20\n0x5cb40c\n0x5cb410"]
    BB21["Block 21\n0x5cb414\n0x5cb41c"]
    BB22["Block 22\n0x5cb420\n0x5cb428"]
    BB23["Block 23\n0x5cb42c\n0x5cb434"]
    BB24["Block 24\n0x5cb438\n0x5cb43c"]
    BB25["Block 25\n0x5cb370\n0x5cb374"]
    BB26["Block 26\n0x5cb378\n0x5cb380"]
    BB27["Block 27\n0x5cb384\n0x5cb38c"]
    BB28["Block 28\n0x5cb440\n0x5cb468"]
    BB29["Block 29\n0x5cb46c\n0x5cb46c"]
    BB30["Block 30\n0x5cb470\n0x5cb474"]
    BB31["Block 31\n0x5cb478\n0x5cb480"]
    BB32["Block 32\n0x5cb484\n0x5cb490"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb298 | 0x5cb2b0 | 0 | 2 |
| 1 | 0x5cb2b4 | 0x5cb2c4 | 1 | 2 |
| 2 | 0x5cb2e4 | 0x5cb30c | 1 | 1 |
| 3 | 0x5cb2c8 | 0x5cb2dc | 1 | 1 |
| 4 | 0x5cb30c | 0x5cb30c | 2 | 2 |
| 5 | 0x5cb310 | 0x5cb31c | 1 | 2 |
| 6 | 0x5cb320 | 0x5cb330 | 1 | 1 |
| 7 | 0x5cb334 | 0x5cb338 | 2 | 2 |
| 8 | 0x5cb350 | 0x5cb35c | 1 | 1 |
| 9 | 0x5cb33c | 0x5cb34c | 1 | 1 |
| 10 | 0x5cb360 | 0x5cb36c | 2 | 2 |
| 11 | 0x5cb390 | 0x5cb394 | 1 | 2 |
| 12 | 0x5cb398 | 0x5cb3a4 | 1 | 2 |
| 13 | 0x5cb3d8 | 0x5cb3f8 | 1 | 2 |
| 14 | 0x5cb3fc | 0x5cb3fc | 1 | 1 |
| 15 | 0x5cb400 | 0x5cb408 | 2 | 1 |
| 16 | 0x5cb3a8 | 0x5cb3ac | 1 | 2 |
| 17 | 0x5cb3b0 | 0x5cb3b4 | 1 | 1 |
| 18 | 0x5cb3b8 | 0x5cb3d0 | 2 | 1 |
| 19 | 0x5cb408 | 0x5cb408 | 2 | 2 |
| 20 | 0x5cb40c | 0x5cb410 | 1 | 2 |
| 21 | 0x5cb414 | 0x5cb41c | 1 | 2 |
| 22 | 0x5cb420 | 0x5cb428 | 1 | 2 |
| 23 | 0x5cb42c | 0x5cb434 | 1 | 2 |
| 24 | 0x5cb438 | 0x5cb43c | 1 | 1 |
| 25 | 0x5cb370 | 0x5cb374 | 1 | 2 |
| 26 | 0x5cb378 | 0x5cb380 | 1 | 2 |
| 27 | 0x5cb384 | 0x5cb38c | 1 | 1 |
| 28 | 0x5cb440 | 0x5cb468 | 10 | 2 |
| 29 | 0x5cb46c | 0x5cb46c | 1 | 1 |
| 30 | 0x5cb470 | 0x5cb474 | 2 | 2 |
| 31 | 0x5cb478 | 0x5cb480 | 1 | 1 |
| 32 | 0x5cb484 | 0x5cb490 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb298\n0x5cb2b3"]
    BB1["Block 1\n0x5cb2b4\n0x5cb2c7"]
    BB2["Block 2\n0x5cb2c8\n0x5cb2df"]
    BB3["Block 3\n0x5cb2e0\n0x5cb2e3"]
    BB4["Block 4\n0x5cb2e4\n0x5cb30f"]
    BB5["Block 5\n0x5cb310\n0x5cb31f"]
    BB6["Block 6\n0x5cb320\n0x5cb333"]
    BB7["Block 7\n0x5cb334\n0x5cb33b"]
    BB8["Block 8\n0x5cb33c\n0x5cb34f"]
    BB9["Block 9\n0x5cb350\n0x5cb35f"]
    BB10["Block 10\n0x5cb360\n0x5cb36f"]
    BB11["Block 11\n0x5cb370\n0x5cb377"]
    BB12["Block 12\n0x5cb378\n0x5cb383"]
    BB13["Block 13\n0x5cb384\n0x5cb38f"]
    BB14["Block 14\n0x5cb390\n0x5cb397"]
    BB15["Block 15\n0x5cb398\n0x5cb3a7"]
    BB16["Block 16\n0x5cb3a8\n0x5cb3af"]
    BB17["Block 17\n0x5cb3b0\n0x5cb3b7"]
    BB18["Block 18\n0x5cb3b8\n0x5cb3d3"]
    BB19["Block 19\n0x5cb3d4\n0x5cb3d7"]
    BB20["Block 20\n0x5cb3d8\n0x5cb3fb"]
    BB21["Block 21\n0x5cb3fc\n0x5cb3ff"]
    BB22["Block 22\n0x5cb400\n0x5cb40b"]
    BB23["Block 23\n0x5cb40c\n0x5cb413"]
    BB24["Block 24\n0x5cb414\n0x5cb41f"]
    BB25["Block 25\n0x5cb420\n0x5cb42b"]
    BB26["Block 26\n0x5cb42c\n0x5cb437"]
    BB27["Block 27\n0x5cb438\n0x5cb43f"]
    BB28["Block 28\n0x5cb440\n0x5cb46b"]
    BB29["Block 29\n0x5cb46c\n0x5cb46f"]
    BB30["Block 30\n0x5cb470\n0x5cb477"]
    BB31["Block 31\n0x5cb478\n0x5cb483"]
    BB32["Block 32\n0x5cb484\n0x5cb493"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB32
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB28
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB28
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb298 | 0x5cb2b3 | 7 |
| 1 | 0x5cb2b4 | 0x5cb2c7 | 5 |
| 2 | 0x5cb2c8 | 0x5cb2df | 6 |
| 3 | 0x5cb2e0 | 0x5cb2e3 | 1 |
| 4 | 0x5cb2e4 | 0x5cb30f | 11 |
| 5 | 0x5cb310 | 0x5cb31f | 4 |
| 6 | 0x5cb320 | 0x5cb333 | 5 |
| 7 | 0x5cb334 | 0x5cb33b | 2 |
| 8 | 0x5cb33c | 0x5cb34f | 5 |
| 9 | 0x5cb350 | 0x5cb35f | 4 |
| 10 | 0x5cb360 | 0x5cb36f | 4 |
| 11 | 0x5cb370 | 0x5cb377 | 2 |
| 12 | 0x5cb378 | 0x5cb383 | 3 |
| 13 | 0x5cb384 | 0x5cb38f | 3 |
| 14 | 0x5cb390 | 0x5cb397 | 2 |
| 15 | 0x5cb398 | 0x5cb3a7 | 4 |
| 16 | 0x5cb3a8 | 0x5cb3af | 2 |
| 17 | 0x5cb3b0 | 0x5cb3b7 | 2 |
| 18 | 0x5cb3b8 | 0x5cb3d3 | 7 |
| 19 | 0x5cb3d4 | 0x5cb3d7 | 1 |
| 20 | 0x5cb3d8 | 0x5cb3fb | 9 |
| 21 | 0x5cb3fc | 0x5cb3ff | 1 |
| 22 | 0x5cb400 | 0x5cb40b | 3 |
| 23 | 0x5cb40c | 0x5cb413 | 2 |
| 24 | 0x5cb414 | 0x5cb41f | 3 |
| 25 | 0x5cb420 | 0x5cb42b | 3 |
| 26 | 0x5cb42c | 0x5cb437 | 3 |
| 27 | 0x5cb438 | 0x5cb43f | 2 |
| 28 | 0x5cb440 | 0x5cb46b | 11 |
| 29 | 0x5cb46c | 0x5cb46f | 1 |
| 30 | 0x5cb470 | 0x5cb477 | 2 |
| 31 | 0x5cb478 | 0x5cb483 | 3 |
| 32 | 0x5cb484 | 0x5cb493 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 10 | 25 |
| 25 | 26 |
| 26 | 27 |
| 10 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x326d90, 8) |
| call_arg | callee: (ram, 0x329f60, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a400, 8) |
| call_arg | callee: (ram, 0x31a400, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x31b6f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5caaf0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x32c0a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateRwObject["CreateRwObject"]
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> CreateRwObject
    None_callee[""]
    CreateRwObject --->|"indirect"| None_callee
    None_callee[""]
    CreateRwObject --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateRwObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateRwObject -->|"call"| UpdateRwMatrix_callee
    IsTag_callee["IsTag"]
    CreateRwObject -->|"call"| IsTag_callee
    ResetAlpha_callee["ResetAlpha"]
    CreateRwObject -->|"call"| ResetAlpha_callee
    AddToMovingList_callee["AddToMovingList"]
    CreateRwObject -->|"call"| AddToMovingList_callee
    None_callee[""]
    CreateRwObject --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateRwObject -->|"call"| operator_new_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    CreateRwObject -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    CreateRwObject -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    CreateRwObject -->|"call"| SetCurrentTime_callee
    AddRef_callee["AddRef"]
    CreateRwObject -->|"call"| AddRef_callee
    AddEntity_callee["AddEntity"]
    CreateRwObject -->|"call"| AddEntity_callee
    CreateEffects_callee["CreateEffects"]
    CreateRwObject -->|"call"| CreateEffects_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    CreateRwObject -->|"call"| GetFirstAtomic_callee
    IsCBPCPipelineAttached_callee["IsCBPCPipelineAttached"]
    CreateRwObject -->|"call"| IsCBPCPipelineAttached_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRwObject` | `CEntity` | `0x326e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cb2d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cb300` | Yes | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5cb348` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5cb35c` | No | Yes | UpdateRwMatrix |
| `IsTag` | `CTagManager` | `0x326d90` | `0x5cb37c` | No | Yes | IsTag |
| `ResetAlpha` | `CTagManager` | `0x329f60` | `0x5cb388` | No | Yes | ResetAlpha |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x5cb3b4` | No | Yes | AddToMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cb3c8` | Yes | No |  |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5cb3dc` | No | Yes | operator_new |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x5cb420` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x5cb430` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x5cb43c` | No | Yes | SetCurrentTime |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x5cb444` | No | Yes | AddRef |
| `AddEntity` | `CStreaming` | `0x31b6f0` | `0x5cb44c` | No | Yes | AddEntity |
| `CreateEffects` | `CEntity` | `0x5caaf0` | `0x5cb458` | No | No |  |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5cb46c` | No | Yes | GetFirstAtomic |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x32c0a0` | `0x5cb470` | No | Yes | IsCBPCPipelineAttached |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447d8` | — | — | DATA | No | Yes |
| `0x326e5c` | CEntity::CreateRwObject | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782a0` | — | — | INDIRECTION | No | Yes |
| `0x8ceb18` | — | — | DATA | No | Yes |
| `0x924ef0` | — | — | DATA | No | Yes |
| `0x92fe58` | — | — | DATA | No | Yes |
| `0x92ff20` | — | — | DATA | No | Yes |
| `0x924fb8` | — | — | DATA | No | Yes |
| `0x930008` | — | — | DATA | No | Yes |
| `0x930258` | — | — | DATA | No | Yes |
| `0x931be8` | — | — | DATA | No | Yes |
| `0x931cd0` | — | — | DATA | No | Yes |
| `0x931db8` | — | — | DATA | No | Yes |
| `0x931e80` | — | — | DATA | No | Yes |
| `0x931f70` | — | — | DATA | No | Yes |
| `0x933138` | — | — | DATA | No | Yes |
| `0x93bb90` | — | — | DATA | No | Yes |
| `0x93be80` | — | — | DATA | No | Yes |
| `0x93c0b0` | — | — | DATA | No | Yes |
| `0x93c2e0` | — | — | DATA | No | Yes |
| `0x93c508` | — | — | DATA | No | Yes |
| `0x93c758` | — | — | DATA | No | Yes |
| `0x93c9a8` | — | — | DATA | No | Yes |
| `0x93cbf8` | — | — | DATA | No | Yes |
| `0x93ce48` | — | — | DATA | No | Yes |
| `0x93d098` | — | — | DATA | No | Yes |
| `0x93d2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntity::CreateRwObject | CEntity | WRITE | Yes | Yes |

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
