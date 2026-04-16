# Function: `~CObject`

> **Qualified Name:** `CObject::~CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bda0` |
| **Signature** | `void ~CObject(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x63bda0` .. `0x63bf97` |

## Function Metadata

**Comment:**

Object.cpp:205
DWARF DIE: ba52e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CObject(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63bda0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ~CObject(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 * CALLEE: RemoveFromWaitingForScriptBrainArray @ 0x321a30 | CTheScripts
 * CALLEE: RemoveRef @ 0x325240 | CColStore
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * CALLEE: SetLinksBridgeLights @ 0x3239f0 | CPathFind
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: ~CPhysical @ 0x323cc0 | CPhysical
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:205
   DWARF DIE: ba52e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CObject(CObject * this) */

void __thiscall CObject::~CObject(CObject *this)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CObjectFlags CVar3;
  CPtrList CVar4;
  void *pvVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  
  CVar3 = this->m_nObjectFlags;
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CObject_009303b0;
  if (((uint)CVar3 & 0x300000) != 0) {
    if (-1 < (long)this->StreamedScriptBrainToLoad) {
                    /* Begin: inline void SetMissionDoesntRequireScript(int32 index) */
      CStreaming::SetMissionDoesntRequireModel
                (CTheScripts::ScriptsForBrains.ScriptBrainArray[this->StreamedScriptBrainToLoad].
                 StreamedScriptIndex + 0x6676);
      CTheScripts::RemoveFromWaitingForScriptBrainArray
                ((CEntity *)this,this->StreamedScriptBrainToLoad);
      CVar3 = this->m_nObjectFlags;
    }
    CVar3 = (CObjectFlags)((uint)CVar3 & 0xffcfffff);
    this->m_nObjectFlags = CVar3;
    this->StreamedScriptBrainToLoad = -1;
  }
  if (((uint)CVar3 >> 0x10 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CColModel * colModel@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CColStore::RemoveRef
              ((uint)CModelInfo::ms_modelInfoPtrs
                     [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->m_level);
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
  CRadar::ClearBlipForEntity
            (BLIPTYPE_OBJECT,
             (uint)CPools::ms_pObjectPool->m_aFlags[iVar2 * -0xf0f0f0f] | iVar2 * -0xf0f0f00);
  if ((long)this->m_nParentModelIndex != -1) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[this->m_nParentModelIndex]);
  }
  if ((this->m_remapTxdName != (char *)0x0) && (this->m_pRemapTexture != (RwTexture *)0x0)) {
    RwTextureDestroy(this->m_pRemapTexture);
  }
  if ((this->ObjectCreatedBy == '\x03') && (nNoTempObjects != 0)) {
    nNoTempObjects = nNoTempObjects - 1;
  }
                    /* Begin: inline void RemoveFromControlCodeList(CObject * this) */
  CVar4.m_pHead = &this->m_pControlListNode->super_CPtrNode;
  if (CVar4.m_pHead != (CPtrNode *)0x0) {
                    /* Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
    if (CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead == (CPtrList)CVar4.m_pHead) {
      CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead =
           (CPtrList)(CVar4.m_pHead)->m_pNext;
      pvVar5 = CVar4.m_pHead[1].m_pVoid;
    }
    else {
      pvVar5 = CVar4.m_pHead[1].m_pVoid;
    }
    if (pvVar5 != (void *)0x0) {
      *(CPtrNode **)((long)pvVar5 + 8) = (CVar4.m_pHead)->m_pNext;
    }
    if ((CVar4.m_pHead)->m_pNext != (CPtrNode *)0x0) {
      (CVar4.m_pHead)->m_pNext[1].m_pVoid = CVar4.m_pHead[1].m_pVoid;
    }
    if (this->m_pControlListNode != (CPtrNodeDoubleLink *)0x0) {
      CPtrNodeDoubleLink::operator_delete(this->m_pControlListNode);
    }
    this->m_pControlListNode = (CPtrNodeDoubleLink *)0x0;
  }
  if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_TRAINCROSSING1) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector posn@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->m_pRelatedDummy->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pRelatedDummy->super_CDummy).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar7 = (pCVar1->m_translate).super_RwV3d.x;
    fVar8 = (pCVar1->m_translate).super_RwV3d.y;
    CPathFind::SetLinksBridgeLights
              (&ThePaths,fVar7 + -12.0,fVar7 + 12.0,fVar8 + -12.0,fVar8 + 12.0,false);
  }
  if (this->m_pFire != (CFire *)0x0) {
    CFire::Extinguish(this->m_pFire);
  }
  CPhysical::~CPhysical(&this->super_CPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63bdb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63bdb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63bdbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000356, 4), (const, 0x300000, 4)` | Bitwise AND |
| 3 | `0x63bdbc` | **CAST** | `(unique, 0x10000356, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x63bdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x1000035a, 8)` | Store value to memory address |
| 5 | `0x63bdc4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x63bdc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x63bdc4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63bdc4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x63bdc4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9303b0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63bdc4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63bdc4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63bdc4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63bdc4` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63bdc4` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 15 | `0x63bdc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x63bdc8` | **CBRANCH** | `` | `(ram, 0x63be14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x63bdcc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x63bdcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x63bdcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63bdd0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 21 | `0x63bdd0` | **CBRANCH** | `` | `(ram, 0x63be04, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63bde4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 23 | `0x63bde4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63bde4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63bde4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63bde4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x63bdec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x6676, 4)` | Integer addition |
| 28 | `0x63bdec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x63bdf0` | **CALL** | `` | `(ram, 0x320d80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 30 | `0x63bdf0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x63bdf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63bdf0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63bdf0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63bdf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x63bdf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63bdfc` | **CALL** | `` | `(ram, 0x321a30, 8), (unique, 0x10000362, 8), (unique, 0x4a500, 2)` | Direct function call |
| 37 | `0x63bdfc` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x63bdfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63bdfc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63bdfc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63bdfc` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x63be00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x63be00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63be04` | **INT_AND** | `(unique, 0x1000036e, 4)` | `(unique, 0x1000036a, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| 45 | `0x63be04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x63be04` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x63be04` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x63be04` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x63be04` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x63be04` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 51 | `0x63be04` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| 52 | `0x63be0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 53 | `0x63be0c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x63be0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63be0c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63be0c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63be0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63be10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x63be10` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63be10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63be10` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63be10` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63be10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63be14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000372, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x63be14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x63be14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x63be14` | **CBRANCH** | `` | `(ram, 0x63be34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x63be14` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x63be14` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x63be14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x63be14` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x63be14` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x63be14` | **CAST** | `(unique, 0x10000372, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 74 | `0x63be1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x63be1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x63be1c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x63be1c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63be1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000027d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63be24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x63be24` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63be24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x63be28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x63be28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63be2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x63be2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63be30` | **CALL** | `` | `(ram, 0x325240, 8), (register, 0x4000, 4)` | Direct function call |
| 87 | `0x63be30` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x63be30` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63be30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63be30` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63be30` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63be34` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x63be34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x63be34` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x63be34` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x63be4c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 97 | `0x63be4c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 98 | `0x63be4c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63be4c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63be50` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000376, 8), (unique, 0x1000037e, 8)` | Integer subtraction |
| 101 | `0x63be50` | **CAST** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x63be50` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 103 | `0x63be54` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 104 | `0x63be58` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000062, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 105 | `0x63be5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x63be5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x63be5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x63be5c` | **SUBPIECE** | `(unique, 0x10000062, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x63be60` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x10000082, 4)` | Bitwise OR |
| 110 | `0x63be60` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x63be60` | **INT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000062, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 112 | `0x63be64` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4)` | Direct function call |
| 113 | `0x63be64` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x63be64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x63be64` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x63be64` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x63be68` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x63be68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x63be68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ae, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63be6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 121 | `0x63be70` | **CBRANCH** | `` | `(ram, 0x63be84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x63be7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x63be7c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63be7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x63be80` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x63be80` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x63be80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x63be80` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x63be80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x63be84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x63be84` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x63be84` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x63be84` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x63be84` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x63be84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x63be88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x63be88` | **CBRANCH** | `` | `(ram, 0x63be98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x63be8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x63be8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63be90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x63be90` | **CBRANCH** | `` | `(ram, 0x63be98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x63be94` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x63be94` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x63be94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x63be94` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x63be94` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x63be98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x63be98` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x63be98` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x63be98` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x63be98` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x63be98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x63be9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 154 | `0x63bea0` | **CBRANCH** | `` | `(ram, 0x63bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x63beb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd32714, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 156 | `0x63beb0` | **CBRANCH** | `` | `(ram, 0x63bebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x63beb4` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 158 | `0x63bebc` | **LOAD** | `(unique, 0x10000386, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x63bebc` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x63bebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63bebc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x63bec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x63bec0` | **CBRANCH** | `` | `(ram, 0x63bf08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x63bed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18348, 8), (unique, 0x1000038e, 8)` | Integer equality comparison (==) |
| 165 | `0x63bed0` | **CAST** | `(unique, 0x1000038e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 166 | `0x63bed4` | **CBRANCH** | `` | `(ram, 0x63bf84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x63bed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 168 | `0x63bed8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x63bed8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x63bee0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x63bee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x63bee4` | **INT_ADD** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Integer addition |
| 173 | `0x63bee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 174 | `0x63bee4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x63bee4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x63bee4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(unique, 0x10000254, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x63bee4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x63bee4` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 179 | `0x63bee4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 180 | `0x63bee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x63bee8` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x63bee8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x63bee8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(unique, 0x10000254, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x63bee8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x63bee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x63beec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x63beec` | **CBRANCH** | `` | `(ram, 0x63bef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x63bef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 189 | `0x63bef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x63bef0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x63bef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 192 | `0x63bef4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x63bef4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x63bef4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63bef4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63bef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x63bef4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x63bef8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x63bef8` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x63bef8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x63bef8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x63bef8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x63bef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x63befc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x63befc` | **CBRANCH** | `` | `(ram, 0x63bf04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x63bf00` | **CALL** | `` | `(ram, 0x330a10, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x63bf00` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x63bf00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x63bf00` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x63bf00` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x63bf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 212 | `0x63bf04` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x63bf04` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x63bf04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x63bf04` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x63bf04` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x63bf04` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x63bf04` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x63bf04` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x63bf04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x63bf08` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x63bf08` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x63bf08` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x63bf08` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x63bf0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 226 | `0x63bf0c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x63bf0c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x63bf0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x63bf18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 230 | `0x63bf18` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 231 | `0x63bf18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862b2, 2)` | Zero-extend integer to a larger bit-width |
| 232 | `0x63bf1c` | **CBRANCH** | `` | `(ram, 0x63bf64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x63bf20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x63bf20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x63bf30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x63bf30` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63bf30` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63bf30` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x63bf30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x63bf34` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x63bf34` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x63bf34` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x63bf34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x63bf3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x63bf40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x63bf44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x63bf44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000346, 8), (unique, 0x1000034e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x63bf44` | **COPY** | `(unique, 0x10000346, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 249 | `0x63bf44` | **COPY** | `(unique, 0x1000034e, 8)` | `(unique, 0x100003ae, 8)` | Direct copy/assignment of a value |
| 250 | `0x63bf44` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x63bf48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 252 | `0x63bf48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x63bf48` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x63bf48` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63bf48` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63bf48` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63bf48` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x63bf48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x63bf50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 260 | `0x63bf54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 261 | `0x63bf58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 262 | `0x63bf5c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 263 | `0x63bf60` | **CALL** | `` | `(ram, 0x3239f0, 8), (unique, 0x100000cc, 8), (register, 0x5000, 4), (...` | Direct function call |
| 264 | `0x63bf60` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x63bf60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x63bf60` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63bf60` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63bf60` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x63bf64` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x63bf64` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x63bf64` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x63bf64` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x63bf64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1cc, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x63bf68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 275 | `0x63bf6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x63bf6c` | **CBRANCH** | `` | `(ram, 0x63bf74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x63bf70` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 278 | `0x63bf70` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x63bf70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63bf70` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63bf70` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63bf74` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x63bf74` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x63bf74` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x63bf74` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x63bf80` | **CALL** | `` | `(ram, 0x323cc0, 8), (unique, 0x100003b6, 8)` | Direct function call |
| 287 | `0x63bf80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x63bf80` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x63bf80` | **COPY** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2)` | Direct copy/assignment of a value |
| 290 | `0x63bf80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x63bf80` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 292 | `0x63bf80` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x63bf80` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 294 | `0x63bf80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x63bf80` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 296 | `0x63bf80` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x63bf84` | **LOAD** | `(unique, 0x10000396, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x63bf84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x63bf84` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 300 | `0x63bf8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 301 | `0x63bf8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x63bf8c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63bf90` | **INT_NOTEQUAL** | `(unique, 0x10000264, 1)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 304 | `0x63bf90` | **CBRANCH** | `` | `(ram, 0x63bee0, 1), (unique, 0x10000264, 1)` | Conditional branch based on boolean condition |
| 305 | `0x63bf90` | **MULTIEQUAL** | `(unique, 0x10000254, 8)` | `(register, 0x4050, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x63bf90` | **MULTIEQUAL** | `(unique, 0x1000025c, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (unique, 0x24300, 4) | ? | — | 80 | 1571 | 1491 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 19 | 1567 | 1548 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 72 | 1267 | 1195 |
| CVar3 | (register, 0x4040, 4) | ? | — | 1267 | 1570 | 303 |
| CVar3 | (register, 0x4040, 4) | ? | — | 1266 | 1572 | 306 |
| CVar4 | (register, 0x4040, 8) | ? | — | 217 | 1576 | 1359 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 473 | 1527 | 1054 |
| pCVar1 | (unique, 0x10000346, 8) | ? | — | 473 | 1565 | 1092 |
| pCVar1 | (unique, 0x1000034e, 8) | ? | — | 473 | 1566 | 1093 |
| iVar2 | (unique, 0x10000062, 4) | ? | — | 127 | 1284 | 1157 |
| this | (register, 0x4000, 8) | ? | — | 1488 | 1581 | 93 |
| fVar7 | (register, 0x5020, 4) | ? | — | 325 | 343 | 18 |
| fVar8 | (register, 0x5060, 4) | ? | — | 331 | 353 | 22 |
| pvVar5 | (unique, 0x1000025c, 8) | ? | — | 391 | 1578 | 1187 |
| pvVar5 | (register, 0x4048, 8) | ? | — | 390 | 1534 | 1144 |
| pvVar5 | (register, 0x4048, 8) | ? | — | 235 | 1534 | 1299 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 293 | 1525 | 1232 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar3 | (register, 0x4040, 4) | 0x63be04 | CAST@0x63be04 |
| CVar3 | (register, 0x4040, 4) | 0x63be14 | CAST@0x63be14 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63bf44 | PTRSUB@0x63bf48, PTRSUB@0x63bf48 |
| pvVar5 | (unique, 0x1000025c, 8) | 0x63bf90 | INT_NOTEQUAL@0x63bf90, CAST@0x63bee4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 69

## Decompiler AST

Nodes: 647 | Edges: 646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63bda0 | — |
| block_1 | BlockNode | B1 | 0x63bdcc | — |
| block_2 | BlockNode | B2 | 0x63bdd4 | — |
| block_3 | BlockNode | B3 | 0x63be04 | — |
| block_4 | BlockNode | B4 | 0x63be14 | — |
| block_5 | BlockNode | B5 | 0x63be18 | — |
| block_6 | BlockNode | B6 | 0x63be34 | — |
| block_7 | BlockNode | B7 | 0x63be74 | — |
| block_8 | BlockNode | B8 | 0x63be84 | — |
| block_9 | BlockNode | B9 | 0x63be8c | — |
| block_10 | BlockNode | B10 | 0x63be94 | — |
| block_11 | BlockNode | B11 | 0x63be98 | — |
| block_12 | BlockNode | B12 | 0x63bea4 | — |
| block_13 | BlockNode | B13 | 0x63beb4 | — |
| block_14 | BlockNode | B14 | 0x63bebc | — |
| block_15 | BlockNode | B15 | 0x63bec4 | — |
| block_16 | BlockNode | B16 | 0x63bf84 | — |
| block_17 | BlockNode | B17 | 0x63bed8 | — |
| block_18 | BlockNode | B18 | 0x63bf90 | — |
| block_19 | BlockNode | B19 | 0x63bee0 | — |
| block_20 | BlockNode | B20 | 0x63bee8 | — |
| block_21 | BlockNode | B21 | 0x63bef0 | — |
| block_22 | BlockNode | B22 | 0x63bef8 | — |
| block_23 | BlockNode | B23 | 0x63bf00 | — |
| block_24 | BlockNode | B24 | 0x63bf04 | — |
| block_25 | BlockNode | B25 | 0x63bf08 | — |
| block_26 | BlockNode | B26 | 0x63bf20 | — |
| block_27 | BlockNode | B27 | 0x63bf44 | — |
| block_28 | BlockNode | B28 | 0x63bf44 | — |
| block_29 | BlockNode | B29 | 0x63bf64 | — |
| block_30 | BlockNode | B30 | 0x63bf70 | — |
| block_31 | BlockNode | B31 | 0x63bf74 | — |
| stmt_0 | StmtNode | load | 0x63bdb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63bdb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63bdbc | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000356, 4), (const, 0x300000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63bdbc | 3 |
| expr_7 | ExprNode | (unique, 0x10000356, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | store | 0x63bdc4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63bdc4 | 5 |
| expr_11 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63bdc4 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63bdc4 | 7 |
| expr_15 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63bdc4 | 8 |
| expr_17 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63bdc4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9303b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63bdc4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63bdc4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63bdc4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63bdc4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63bdc4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63bdc8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x63bdc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x63be14, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x63bdcc | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63bdcc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x63bdcc | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63bdd0 | 20 |
| expr_41 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x63bdd0 | 21 |
| expr_43 | ExprNode | None (ram, 0x63be04, 1), (unique, 0x30800, 1) | — | — |
| stmt_44 | StmtNode | load | 0x63bde4 | 22 |
| expr_45 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63bde4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63bde4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63bde4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000026d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63bde4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x63bdec | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x6676, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63bdec | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_58 | StmtNode | call | 0x63bdf0 | 29 |
| expr_59 | ExprNode | None (ram, 0x320d80, 8), (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63bdf0 | 30 |
| expr_61 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63bdf0 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63bdf0 | 32 |
| expr_65 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63bdf0 | 33 |
| expr_67 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | load | 0x63bdf4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63bdf4 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_72 | StmtNode | call | 0x63bdfc | 36 |
| expr_73 | ExprNode | None (ram, 0x321a30, 8), (unique, 0x10000362, 8), (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x63bdfc | 37 |
| expr_75 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63bdfc | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63bdfc | 39 |
| expr_79 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63bdfc | 40 |
| expr_81 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63bdfc | 41 |
| expr_83 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x63be00 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63be00 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63be04 | 44 |
| expr_89 | ExprNode | (unique, 0x1000036e, 4) (unique, 0x1000036a, 4), (const, 0xffcfffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63be04 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63be04 | 46 |
| expr_93 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x63be04 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63be04 | 48 |
| expr_97 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63be04 | 49 |
| expr_99 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x63be04 | 50 |
| expr_101 | ExprNode | (unique, 0x1000036a, 4) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63be04 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000036e, 4) | — | — |
| stmt_104 | StmtNode | store | 0x63be0c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63be0c | 53 |
| expr_107 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63be0c | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63be0c | 55 |
| expr_111 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63be0c | 56 |
| expr_113 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63be0c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x63be10 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x63be10 | 59 |
| expr_119 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63be10 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63be10 | 61 |
| expr_123 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63be10 | 62 |
| expr_125 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63be10 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63be14 | 64 |
| expr_129 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000372, 4), (const, 0x10, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63be14 | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63be14 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x63be14 | 67 |
| expr_135 | ExprNode | None (ram, 0x63be34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x63be14 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63be14 | 69 |
| expr_139 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x63be14 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63be14 | 71 |
| expr_143 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63be14 | 72 |
| expr_145 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x63be14 | 73 |
| expr_147 | ExprNode | (unique, 0x10000372, 4) (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | load | 0x63be1c | 74 |
| expr_149 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63be1c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x63be1c | 76 |
| expr_153 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63be1c | 77 |
| expr_155 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63be1c | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000027d, 8), (const, 0x32, 8) | — | — |
| stmt_158 | StmtNode | load | 0x63be24 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63be24 | 80 |
| expr_161 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63be24 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x63be28 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63be28 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | load | 0x63be2c | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63be2c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | call | 0x63be30 | 86 |
| expr_173 | ExprNode | None (ram, 0x325240, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63be30 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x63be30 | 88 |
| expr_177 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x6a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63be30 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63be30 | 90 |
| expr_181 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x6a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63be30 | 91 |
| expr_183 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63be34 | 92 |
| expr_185 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x63be34 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63be34 | 94 |
| expr_189 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63be34 | 95 |
| expr_191 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_192 | StmtNode | load | 0x63be4c | 96 |
| expr_193 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_194 | StmtNode | load | 0x63be4c | 97 |
| expr_195 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63be4c | 98 |
| expr_197 | ExprNode | (unique, 0x1000014c, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63be4c | 99 |
| expr_199 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63be50 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x10000376, 8), (unique, 0x1000037e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63be50 | 101 |
| expr_203 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63be50 | 102 |
| expr_205 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x48400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63be54 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63be58 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (unique, 0x10000062, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63be5c | 105 |
| expr_211 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63be5c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x63be5c | 107 |
| expr_215 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63be5c | 108 |
| expr_217 | ExprNode | (unique, 0x10000062, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63be60 | 109 |
| expr_219 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x10000082, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63be60 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x63be60 | 111 |
| expr_223 | ExprNode | (unique, 0x10000082, 4) (unique, 0x10000062, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_224 | StmtNode | call | 0x63be64 | 112 |
| expr_225 | ExprNode | None (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63be64 | 113 |
| expr_227 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x98, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x63be64 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x98, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x63be64 | 115 |
| expr_231 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x98, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63be64 | 116 |
| expr_233 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x98, 4) | — | — |
| stmt_234 | StmtNode | load | 0x63be68 | 117 |
| expr_235 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63be68 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x63be68 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ae, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63be6c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x63be70 | 121 |
| expr_243 | ExprNode | None (ram, 0x63be84, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x63be7c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63be7c | 123 |
| expr_247 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63be7c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | call | 0x63be80 | 125 |
| expr_251 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63be80 | 126 |
| expr_253 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xb0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63be80 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63be80 | 128 |
| expr_257 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0xb0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63be80 | 129 |
| expr_259 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x63be84 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63be84 | 131 |
| expr_263 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x63be84 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63be84 | 133 |
| expr_267 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63be84 | 134 |
| expr_269 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x63be84 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63be88 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x63be88 | 137 |
| expr_275 | ExprNode | None (ram, 0x63be98, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x63be8c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63be8c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63be90 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x63be90 | 141 |
| expr_283 | ExprNode | None (ram, 0x63be98, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | call | 0x63be94 | 142 |
| expr_285 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63be94 | 143 |
| expr_287 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xba, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x63be94 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xba, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x63be94 | 145 |
| expr_291 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0xba, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x63be94 | 146 |
| expr_293 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xba, 4) | — | — |
| stmt_294 | StmtNode | load | 0x63be98 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63be98 | 148 |
| expr_297 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x63be98 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63be98 | 150 |
| expr_301 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63be98 | 151 |
| expr_303 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x63be98 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63be9c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x63bea0 | 154 |
| expr_309 | ExprNode | None (ram, 0x63bebc, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x63beb0 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (ram, 0xd32714, 2), (const, 0x0, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x63beb0 | 156 |
| expr_313 | ExprNode | None (ram, 0x63bebc, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x63beb4 | 157 |
| expr_315 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_316 | StmtNode | load | 0x63bebc | 158 |
| expr_317 | ExprNode | (unique, 0x10000386, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63bebc | 159 |
| expr_319 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x74a00, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x63bebc | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63bebc | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x10000386, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63bec0 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x63bec0 | 163 |
| expr_327 | ExprNode | None (ram, 0x63bf08, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x63bed0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (ram, 0xd18348, 8), (unique, 0x1000038e, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63bed0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x63bed4 | 166 |
| expr_333 | ExprNode | None (ram, 0x63bf84, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x63bed8 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63bed8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63bed8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000194, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x63bee0 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x63bee0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x63bee4 | 172 |
| expr_345 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x63bee4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63bee4 | 174 |
| expr_349 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xf1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63bee4 | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63bee4 | 176 |
| expr_353 | ExprNode | (ram, 0xd18348, 8) (unique, 0x10000254, 8), (const, 0xf1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63bee4 | 177 |
| expr_355 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xf1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x63bee4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63bee4 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a6, 8) | — | — |
| stmt_360 | StmtNode | load | 0x63bee8 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63bee8 | 181 |
| expr_363 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x63bee8 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x63bee8 | 183 |
| expr_367 | ExprNode | (ram, 0xd18348, 8) (unique, 0x10000254, 8), (ram, 0xd18348, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63bee8 | 184 |
| expr_369 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x63bee8 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63beec | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x63beec | 187 |
| expr_375 | ExprNode | None (ram, 0x63bef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | load | 0x63bef0 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63bef0 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63bef0 | 190 |
| expr_381 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | store | 0x63bef4 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63bef4 | 192 |
| expr_385 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xf9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x63bef4 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63bef4 | 194 |
| expr_389 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0xf9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63bef4 | 195 |
| expr_391 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xf9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63bef4 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x63bef4 | 197 |
| expr_395 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x63bef8 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63bef8 | 199 |
| expr_399 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x63bef8 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63bef8 | 201 |
| expr_403 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63bef8 | 202 |
| expr_405 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x63bef8 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63befc | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x63befc | 205 |
| expr_411 | ExprNode | None (ram, 0x63bf04, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | call | 0x63bf00 | 206 |
| expr_413 | ExprNode | None (ram, 0x330a10, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63bf00 | 207 |
| expr_415 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x63bf00 | 208 |
| expr_417 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x63bf00 | 209 |
| expr_419 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0xff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x63bf00 | 210 |
| expr_421 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xff, 4) | — | — |
| stmt_422 | StmtNode | store | 0x63bf04 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63bf04 | 212 |
| expr_425 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x102, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63bf04 | 213 |
| expr_427 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x63bf04 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x102, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x63bf04 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63bf04 | 216 |
| expr_433 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x102, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x63bf04 | 217 |
| expr_435 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63bf04 | 218 |
| expr_437 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x102, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63bf04 | 219 |
| expr_439 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x63bf04 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x63bf08 | 221 |
| expr_443 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x63bf08 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63bf08 | 223 |
| expr_447 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63bf08 | 224 |
| expr_449 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_450 | StmtNode | load | 0x63bf0c | 225 |
| expr_451 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x63bf0c | 226 |
| expr_453 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63bf0c | 227 |
| expr_455 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x63bf0c | 228 |
| expr_457 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029d, 8), (const, 0x32, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x63bf18 | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x63bf18 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x63bf18 | 231 |
| expr_463 | ExprNode | (register, 0x4048, 4) (ram, 0x9862b2, 2) | — | — |
| stmt_464 | StmtNode | branch | 0x63bf1c | 232 |
| expr_465 | ExprNode | None (ram, 0x63bf64, 1), (register, 0x108, 1) | — | — |
| stmt_466 | StmtNode | load | 0x63bf20 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63bdb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63bdb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 2 | 0x63bdbc | (unique, 0x24300, 4) = int_and((unique, 0x10000356, 4), (const, 0x300000, 4)) | (unique, 0x24300, 4) | (unique, 0x10000356, 4), (const, 0x300000, 4) | inferred |
| 3 | 0x63bdbc | (unique, 0x10000356, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000356, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x63bdc4 | *((unique, 0x1000032e, 8)) = (unique, 0x1000035a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x1000035a, 8) | exact |
| 5 | 0x63bdc4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x21, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x21, 4) | inferred |
| 6 | 0x63bdc4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x21, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x21, 4) | inferred |
| 7 | 0x63bdc4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x21, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x21, 4) | inferred |
| 8 | 0x63bdc4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x21, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x21, 4) | inferred |
| 9 | 0x63bdc4 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9303b0, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9303b0, 8) | inferred |
| 10 | 0x63bdc4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63bdc4 | (unique, 0x10000265, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 12 | 0x63bdc4 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63bdc4 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63bdc4 | (unique, 0x1000035a, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100000c4, 8) | inferred |
| 15 | 0x63bdc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 16 | 0x63bdc8 | if ((unique, 0x31500, 1)) goto (ram, 0x63be14, 1) |  | (ram, 0x63be14, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x63bdcc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x63bdcc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x63bdcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 20 | 0x63bdd0 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4048, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4048, 8) | inferred |
| 21 | 0x63bdd0 | if ((unique, 0x30800, 1)) goto (ram, 0x63be04, 1) |  | (ram, 0x63be04, 1), (unique, 0x30800, 1) | inferred |
| 22 | 0x63bde4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 23 | 0x63bde4 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 24 | 0x63bde4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63bde4 | (unique, 0x1000026d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63bde4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 27 | 0x63bdec | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x6676, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x6676, 4) | exact |
| 28 | 0x63bdec | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 29 | 0x63bdf0 | (ram, 0x320d80, 8)((unique, 0x23d00, 4)) |  | (ram, 0x320d80, 8), (unique, 0x23d00, 4) | inferred |
| 30 | 0x63bdf0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x40, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x40, 4) | inferred |
| 31 | 0x63bdf0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x40, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x40, 4) | inferred |
| 32 | 0x63bdf0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x40, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x40, 4) | inferred |
| 33 | 0x63bdf0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x40, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x40, 4) | inferred |
| 34 | 0x63bdf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x63bdf4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 36 | 0x63bdfc | (ram, 0x321a30, 8)((unique, 0x10000362, 8), (unique, 0x4a500, 2)) |  | (ram, 0x321a30, 8), (unique, 0x10000362, 8), (unique, 0x4a500, 2) | inferred |
| 37 | 0x63bdfc | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x46, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x46, 4) | inferred |
| 38 | 0x63bdfc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x46, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x46, 4) | inferred |
| 39 | 0x63bdfc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x46, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x46, 4) | inferred |
| 40 | 0x63bdfc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x46, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x46, 4) | inferred |
| 41 | 0x63bdfc | (unique, 0x10000362, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x63be00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x63be00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 44 | 0x63be04 | (unique, 0x1000036e, 4) = int_and((unique, 0x1000036a, 4), (const, 0xffcfffff, 4)) | (unique, 0x1000036e, 4) | (unique, 0x1000036a, 4), (const, 0xffcfffff, 4) | inferred |
| 45 | 0x63be04 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x63be04 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 47 | 0x63be04 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 48 | 0x63be04 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 49 | 0x63be04 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 50 | 0x63be04 | (unique, 0x1000036a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000036a, 4) | (register, 0x4040, 4) | inferred |
| 51 | 0x63be04 | (unique, 0x24300, 4) = cast((unique, 0x1000036e, 4)) | (unique, 0x24300, 4) | (unique, 0x1000036e, 4) | inferred |
| 52 | 0x63be0c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 53 | 0x63be0c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x50, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x50, 4) | inferred |
| 54 | 0x63be0c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x50, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x50, 4) | inferred |
| 55 | 0x63be0c | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x50, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x50, 4) | inferred |
| 56 | 0x63be0c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x50, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x50, 4) | inferred |
| 57 | 0x63be0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 58 | 0x63be10 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 59 | 0x63be10 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x53, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x53, 4) | inferred |
| 60 | 0x63be10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x53, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x53, 4) | inferred |
| 61 | 0x63be10 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x53, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x53, 4) | inferred |
| 62 | 0x63be10 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x53, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x53, 4) | inferred |
| 63 | 0x63be10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 64 | 0x63be14 | (unique, 0x30900, 4) = int_right((unique, 0x10000372, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x10000372, 4), (const, 0x10, 4) | inferred |
| 65 | 0x63be14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 66 | 0x63be14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x63be14 | if ((unique, 0x30c00, 1)) goto (ram, 0x63be34, 1) |  | (ram, 0x63be34, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x63be14 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 69 | 0x63be14 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 70 | 0x63be14 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 71 | 0x63be14 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 72 | 0x63be14 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 73 | 0x63be14 | (unique, 0x10000372, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000372, 4) | (register, 0x4040, 4) | inferred |
| 74 | 0x63be1c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x63be1c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 76 | 0x63be1c | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x63be1c | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63be1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000027d, 8), (const, 0x32, 8) | inferred |
| 79 | 0x63be24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x63be24 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 81 | 0x63be24 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x63be28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x63be28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x63be2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x63be2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 86 | 0x63be30 | (ram, 0x325240, 8)((register, 0x4000, 4)) |  | (ram, 0x325240, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x63be30 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x63be30 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x6a, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x6a, 4) | inferred |
| 89 | 0x63be30 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | inferred |
| 90 | 0x63be30 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x6a, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x6a, 4) | inferred |
| 91 | 0x63be30 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x6a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x6a, 4) | inferred |
| 92 | 0x63be34 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 93 | 0x63be34 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 94 | 0x63be34 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 95 | 0x63be34 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 96 | 0x63be4c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 97 | 0x63be4c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 98 | 0x63be4c | (unique, 0x1000014c, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x63be4c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 100 | 0x63be50 | (register, 0x4048, 8) = (unique, 0x10000376, 8) - (unique, 0x1000037e, 8) | (register, 0x4048, 8) | (unique, 0x10000376, 8), (unique, 0x1000037e, 8) | exact |
| 101 | 0x63be50 | (unique, 0x10000376, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x63be50 | (unique, 0x1000037e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000037e, 8) | (unique, 0x48400, 8) | inferred |
| 103 | 0x63be54 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 104 | 0x63be58 | (register, 0x4048, 4) = int_mult((unique, 0x10000062, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x10000062, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 105 | 0x63be5c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 106 | 0x63be5c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 107 | 0x63be5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x63be5c | (unique, 0x10000062, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000062, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 109 | 0x63be60 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x10000082, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x10000082, 4) | inferred |
| 110 | 0x63be60 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 111 | 0x63be60 | (unique, 0x10000082, 4) = int_mult((unique, 0x10000062, 4), (const, 0xf0f0f100, 4)) | (unique, 0x10000082, 4) | (unique, 0x10000062, 4), (const, 0xf0f0f100, 4) | inferred |
| 112 | 0x63be64 | (ram, 0x326990, 8)((const, 0x3, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | inferred |
| 113 | 0x63be64 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x98, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x98, 4) | inferred |
| 114 | 0x63be64 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x98, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x98, 4) | inferred |
| 115 | 0x63be64 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x98, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x98, 4) | inferred |
| 116 | 0x63be64 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x98, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x98, 4) | inferred |
| 117 | 0x63be68 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x63be68 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 119 | 0x63be68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ae, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ae, 8) | inferred |
| 120 | 0x63be6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 121 | 0x63be70 | if ((register, 0x108, 1)) goto (ram, 0x63be84, 1) |  | (ram, 0x63be84, 1), (register, 0x108, 1) | inferred |
| 122 | 0x63be7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x63be7c | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 124 | 0x63be7c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 125 | 0x63be80 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x63be80 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xb0, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xb0, 4) | inferred |
| 127 | 0x63be80 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb0, 4) | inferred |
| 128 | 0x63be80 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xb0, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xb0, 4) | inferred |
| 129 | 0x63be80 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb0, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb0, 4) | inferred |
| 130 | 0x63be84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x63be84 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 132 | 0x63be84 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 133 | 0x63be84 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 134 | 0x63be84 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 135 | 0x63be84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 136 | 0x63be88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x63be88 | if ((unique, 0x31600, 1)) goto (ram, 0x63be98, 1) |  | (ram, 0x63be98, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x63be8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x63be8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 140 | 0x63be90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x63be90 | if ((unique, 0x31600, 1)) goto (ram, 0x63be98, 1) |  | (ram, 0x63be98, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x63be94 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x63be94 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xba, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xba, 4) | inferred |
| 144 | 0x63be94 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xba, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xba, 4) | inferred |
| 145 | 0x63be94 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xba, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xba, 4) | inferred |
| 146 | 0x63be94 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xba, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xba, 4) | inferred |
| 147 | 0x63be98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x63be98 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 149 | 0x63be98 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 150 | 0x63be98 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 151 | 0x63be98 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 152 | 0x63be98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 153 | 0x63be9c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 154 | 0x63bea0 | if ((register, 0x108, 1)) goto (ram, 0x63bebc, 1) |  | (ram, 0x63bebc, 1), (register, 0x108, 1) | inferred |
| 155 | 0x63beb0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd32714, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd32714, 2), (const, 0x0, 2) | inferred |
| 156 | 0x63beb0 | if ((unique, 0x31500, 1)) goto (ram, 0x63bebc, 1) |  | (ram, 0x63bebc, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x63beb4 | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 158 | 0x63bebc | (unique, 0x10000386, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000386, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x63bebc | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x74a00, 2) | inferred |
| 160 | 0x63bebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 161 | 0x63bebc | (register, 0x4040, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000386, 8), (const, 0x0, 4) | inferred |
| 162 | 0x63bec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x63bec0 | if ((unique, 0x31600, 1)) goto (ram, 0x63bf08, 1) |  | (ram, 0x63bf08, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x63bed0 | (register, 0x108, 1) = int_equal((ram, 0xd18348, 8), (unique, 0x1000038e, 8)) | (register, 0x108, 1) | (ram, 0xd18348, 8), (unique, 0x1000038e, 8) | inferred |
| 165 | 0x63bed0 | (unique, 0x1000038e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038e, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x63bed4 | if ((register, 0x108, 1)) goto (ram, 0x63bf84, 1) |  | (ram, 0x63bf84, 1), (register, 0x108, 1) | inferred |
| 167 | 0x63bed8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 168 | 0x63bed8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 169 | 0x63bed8 | (unique, 0x10000194, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 170 | 0x63bee0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x63bee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 172 | 0x63bee4 | (unique, 0x100003a6, 8) = (unique, 0x1000039e, 8) + (const, 0x8, 8) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | exact |
| 173 | 0x63bee4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 174 | 0x63bee4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xf1, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xf1, 4) | inferred |
| 175 | 0x63bee4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf1, 4) | inferred |
| 176 | 0x63bee4 | (ram, 0xd18348, 8) = indirect((unique, 0x10000254, 8), (const, 0xf1, 4)) | (ram, 0xd18348, 8) | (unique, 0x10000254, 8), (const, 0xf1, 4) | inferred |
| 177 | 0x63bee4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf1, 4) | inferred |
| 178 | 0x63bee4 | (unique, 0x1000039e, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000025c, 8) | inferred |
| 179 | 0x63bee4 | (unique, 0xc200, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a6, 8) | inferred |
| 180 | 0x63bee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x63bee8 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 182 | 0x63bee8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 183 | 0x63bee8 | (ram, 0xd18348, 8) = phi((unique, 0x10000254, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (unique, 0x10000254, 8), (ram, 0xd18348, 8) | inferred |
| 184 | 0x63bee8 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 185 | 0x63bee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 186 | 0x63beec | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 187 | 0x63beec | if ((unique, 0x31600, 1)) goto (ram, 0x63bef8, 1) |  | (ram, 0x63bef8, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x63bef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 189 | 0x63bef0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 190 | 0x63bef0 | (unique, 0x100001b4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 191 | 0x63bef4 | *((unique, 0x100001c4, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (register, 0x4040, 8) | exact |
| 192 | 0x63bef4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xf9, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xf9, 4) | inferred |
| 193 | 0x63bef4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf9, 4) | inferred |
| 194 | 0x63bef4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xf9, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xf9, 4) | inferred |
| 195 | 0x63bef4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf9, 4) | inferred |
| 196 | 0x63bef4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 197 | 0x63bef4 | (unique, 0x100001c4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 198 | 0x63bef8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x63bef8 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 200 | 0x63bef8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 201 | 0x63bef8 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 202 | 0x63bef8 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 203 | 0x63bef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 204 | 0x63befc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x63befc | if ((unique, 0x31600, 1)) goto (ram, 0x63bf04, 1) |  | (ram, 0x63bf04, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x63bf00 | (ram, 0x330a10, 8)((register, 0x4000, 8)) |  | (ram, 0x330a10, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x63bf00 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xff, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xff, 4) | inferred |
| 208 | 0x63bf00 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xff, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xff, 4) | inferred |
| 209 | 0x63bf00 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xff, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xff, 4) | inferred |
| 210 | 0x63bf00 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xff, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xff, 4) | inferred |
| 211 | 0x63bf04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 212 | 0x63bf04 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x102, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x102, 4) | inferred |
| 213 | 0x63bf04 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 214 | 0x63bf04 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x102, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x102, 4) | inferred |
| 215 | 0x63bf04 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 216 | 0x63bf04 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x102, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x102, 4) | inferred |
| 217 | 0x63bf04 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 218 | 0x63bf04 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x102, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x102, 4) | inferred |
| 219 | 0x63bf04 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 220 | 0x63bf04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 221 | 0x63bf08 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 222 | 0x63bf08 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 223 | 0x63bf08 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 224 | 0x63bf08 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 225 | 0x63bf0c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 226 | 0x63bf0c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x63bf0c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 228 | 0x63bf0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029d, 8), (const, 0x32, 8) | inferred |
| 229 | 0x63bf18 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 230 | 0x63bf18 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 231 | 0x63bf18 | (register, 0x4048, 4) = int_zext((ram, 0x9862b2, 2)) | (register, 0x4048, 4) | (ram, 0x9862b2, 2) | inferred |
| 232 | 0x63bf1c | if ((register, 0x108, 1)) goto (ram, 0x63bf64, 1) |  | (ram, 0x63bf64, 1), (register, 0x108, 1) | inferred |
| 233 | 0x63bf20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x63bf20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 235 | 0x63bf30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x63bf30 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x63bf30 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 238 | 0x63bf30 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 239 | 0x63bf30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x18, 8) | inferred |
| 240 | 0x63bf34 | (unique, 0x10000204, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x63bf34 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 242 | 0x63bf34 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 243 | 0x63bf34 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 244 | 0x63bf3c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 245 | 0x63bf40 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 246 | 0x63bf44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 247 | 0x63bf44 | (unique, 0x3b500, 8) = phi((unique, 0x10000346, 8), (unique, 0x1000034e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000346, 8), (unique, 0x1000034e, 8) | inferred |
| 248 | 0x63bf44 | (unique, 0x10000346, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000346, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x63bf44 | (unique, 0x1000034e, 8) = copy((unique, 0x100003ae, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100003ae, 8) | inferred |
| 250 | 0x63bf44 | (unique, 0x100003ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ae, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x63bf48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 252 | 0x63bf48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x63bf48 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x63bf48 | (unique, 0x10000224, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 255 | 0x63bf48 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 256 | 0x63bf48 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 257 | 0x63bf48 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 258 | 0x63bf48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 259 | 0x63bf50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc1400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc1400000, 4) | inferred |
| 260 | 0x63bf54 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41400000, 4) | inferred |
| 261 | 0x63bf58 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0xc1400000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xc1400000, 4) | inferred |
| 262 | 0x63bf5c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x41400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41400000, 4) | inferred |
| 263 | 0x63bf60 | (ram, 0x3239f0, 8)((unique, 0x100000cc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (const, 0x0, 1)) |  | (ram, 0x3239f0, 8), (unique, 0x100000cc, 8), (register, 0x5000, 4),... | inferred |
| 264 | 0x63bf60 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x167, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x167, 4) | inferred |
| 265 | 0x63bf60 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x167, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x167, 4) | inferred |
| 266 | 0x63bf60 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x167, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x167, 4) | inferred |
| 267 | 0x63bf60 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x167, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x167, 4) | inferred |
| 268 | 0x63bf60 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 269 | 0x63bf64 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 270 | 0x63bf64 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 271 | 0x63bf64 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 272 | 0x63bf64 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 273 | 0x63bf64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1cc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1cc, 8) | inferred |
| 274 | 0x63bf68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 275 | 0x63bf6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x63bf6c | if ((unique, 0x31600, 1)) goto (ram, 0x63bf74, 1) |  | (ram, 0x63bf74, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x63bf70 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x63bf70 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x174, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x174, 4) | inferred |
| 279 | 0x63bf70 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x174, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x174, 4) | inferred |
| 280 | 0x63bf70 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x174, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x174, 4) | inferred |
| 281 | 0x63bf70 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x174, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x174, 4) | inferred |
| 282 | 0x63bf74 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 283 | 0x63bf74 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 284 | 0x63bf74 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 285 | 0x63bf74 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 286 | 0x63bf80 | (ram, 0x323cc0, 8)((unique, 0x100003b6, 8)) |  | (ram, 0x323cc0, 8), (unique, 0x100003b6, 8) | inferred |
| 287 | 0x63bf80 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x63bf80 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x17f, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x17f, 4) | inferred |
| 289 | 0x63bf80 | (ram, 0x9862b2, 2) = copy((ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2) | inferred |
| 290 | 0x63bf80 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17f, 4) | inferred |
| 291 | 0x63bf80 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 292 | 0x63bf80 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x17f, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x17f, 4) | inferred |
| 293 | 0x63bf80 | (ram, 0xd18348, 8) = copy((ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8) | inferred |
| 294 | 0x63bf80 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x17f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x17f, 4) | inferred |
| 295 | 0x63bf80 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 296 | 0x63bf80 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 297 | 0x63bf84 | (unique, 0x10000396, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000396, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x63bf84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 299 | 0x63bf84 | (register, 0x4050, 8) = cast((unique, 0x10000396, 8)) | (register, 0x4050, 8) | (unique, 0x10000396, 8) | inferred |
| 300 | 0x63bf8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 301 | 0x63bf8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 302 | 0x63bf8c | (unique, 0x1000024c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 303 | 0x63bf90 | (unique, 0x10000264, 1) = int_notequal((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000264, 1) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 304 | 0x63bf90 | if ((unique, 0x10000264, 1)) goto (ram, 0x63bee0, 1) |  | (ram, 0x63bee0, 1), (unique, 0x10000264, 1) | inferred |
| 305 | 0x63bf90 | (unique, 0x10000254, 8) = phi((register, 0x4050, 8), (ram, 0xd18348, 8)) | (unique, 0x10000254, 8) | (register, 0x4050, 8), (ram, 0xd18348, 8) | inferred |
| 306 | 0x63bf90 | (unique, 0x1000025c, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000025c, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x63bda0\n0x63bdc8"]
    BB1["Block 1\n0x63bdcc\n0x63bdd0"]
    BB2["Block 2\n0x63bdd4\n0x63be00"]
    BB3["Block 3\n0x63be04\n0x63be10"]
    BB4["Block 4\n0x63be14\n0x63be14"]
    BB5["Block 5\n0x63be18\n0x63be30"]
    BB6["Block 6\n0x63be34\n0x63be70"]
    BB7["Block 7\n0x63be74\n0x63be80"]
    BB8["Block 8\n0x63be84\n0x63be88"]
    BB9["Block 9\n0x63be8c\n0x63be90"]
    BB10["Block 10\n0x63be94\n0x63be94"]
    BB11["Block 11\n0x63be98\n0x63bea0"]
    BB12["Block 12\n0x63bea4\n0x63beb0"]
    BB13["Block 13\n0x63beb4\n0x63beb8"]
    BB14["Block 14\n0x63bebc\n0x63bec0"]
    BB15["Block 15\n0x63bec4\n0x63bed4"]
    BB16["Block 16\n0x63bf84\n0x63bf90"]
    BB17["Block 17\n0x63bed8\n0x63bedc"]
    BB18["Block 18\n0x63bf90\n0x63bf90"]
    BB19["Block 19\n0x63bee0\n0x63bee4"]
    BB20["Block 20\n0x63bee8\n0x63beec"]
    BB21["Block 21\n0x63bef0\n0x63bef4"]
    BB22["Block 22\n0x63bef8\n0x63befc"]
    BB23["Block 23\n0x63bf00\n0x63bf00"]
    BB24["Block 24\n0x63bf04\n0x63bf04"]
    BB25["Block 25\n0x63bf08\n0x63bf1c"]
    BB26["Block 26\n0x63bf20\n0x63bf44"]
    BB27["Block 27\n0x63bf44\n0x63bf44"]
    BB28["Block 28\n0x63bf44\n0x63bf60"]
    BB29["Block 29\n0x63bf64\n0x63bf6c"]
    BB30["Block 30\n0x63bf70\n0x63bf70"]
    BB31["Block 31\n0x63bf74\n0x63bf80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bda0 | 0x63bdc8 | 0 | 2 |
| 1 | 0x63bdcc | 0x63bdd0 | 1 | 2 |
| 2 | 0x63bdd4 | 0x63be00 | 1 | 1 |
| 3 | 0x63be04 | 0x63be10 | 2 | 1 |
| 4 | 0x63be14 | 0x63be14 | 2 | 2 |
| 5 | 0x63be18 | 0x63be30 | 1 | 1 |
| 6 | 0x63be34 | 0x63be70 | 2 | 2 |
| 7 | 0x63be74 | 0x63be80 | 1 | 1 |
| 8 | 0x63be84 | 0x63be88 | 2 | 2 |
| 9 | 0x63be8c | 0x63be90 | 1 | 2 |
| 10 | 0x63be94 | 0x63be94 | 1 | 1 |
| 11 | 0x63be98 | 0x63bea0 | 3 | 2 |
| 12 | 0x63bea4 | 0x63beb0 | 1 | 2 |
| 13 | 0x63beb4 | 0x63beb8 | 1 | 1 |
| 14 | 0x63bebc | 0x63bec0 | 3 | 2 |
| 15 | 0x63bec4 | 0x63bed4 | 1 | 2 |
| 16 | 0x63bf84 | 0x63bf90 | 1 | 1 |
| 17 | 0x63bed8 | 0x63bedc | 1 | 1 |
| 18 | 0x63bf90 | 0x63bf90 | 2 | 2 |
| 19 | 0x63bee0 | 0x63bee4 | 1 | 1 |
| 20 | 0x63bee8 | 0x63beec | 2 | 2 |
| 21 | 0x63bef0 | 0x63bef4 | 1 | 1 |
| 22 | 0x63bef8 | 0x63befc | 2 | 2 |
| 23 | 0x63bf00 | 0x63bf00 | 1 | 1 |
| 24 | 0x63bf04 | 0x63bf04 | 2 | 1 |
| 25 | 0x63bf08 | 0x63bf1c | 2 | 2 |
| 26 | 0x63bf20 | 0x63bf44 | 1 | 2 |
| 27 | 0x63bf44 | 0x63bf44 | 1 | 1 |
| 28 | 0x63bf44 | 0x63bf60 | 2 | 1 |
| 29 | 0x63bf64 | 0x63bf6c | 2 | 2 |
| 30 | 0x63bf70 | 0x63bf70 | 1 | 1 |
| 31 | 0x63bf74 | 0x63bf80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x63bda0\n0x63bdcb"]
    BB1["Block 1\n0x63bdcc\n0x63bdd3"]
    BB2["Block 2\n0x63bdd4\n0x63be03"]
    BB3["Block 3\n0x63be04\n0x63be13"]
    BB4["Block 4\n0x63be14\n0x63be17"]
    BB5["Block 5\n0x63be18\n0x63be33"]
    BB6["Block 6\n0x63be34\n0x63be73"]
    BB7["Block 7\n0x63be74\n0x63be83"]
    BB8["Block 8\n0x63be84\n0x63be8b"]
    BB9["Block 9\n0x63be8c\n0x63be93"]
    BB10["Block 10\n0x63be94\n0x63be97"]
    BB11["Block 11\n0x63be98\n0x63bea3"]
    BB12["Block 12\n0x63bea4\n0x63beb3"]
    BB13["Block 13\n0x63beb4\n0x63bebb"]
    BB14["Block 14\n0x63bebc\n0x63bec3"]
    BB15["Block 15\n0x63bec4\n0x63bed7"]
    BB16["Block 16\n0x63bed8\n0x63bedf"]
    BB17["Block 17\n0x63bee0\n0x63bee7"]
    BB18["Block 18\n0x63bee8\n0x63beef"]
    BB19["Block 19\n0x63bef0\n0x63bef7"]
    BB20["Block 20\n0x63bef8\n0x63beff"]
    BB21["Block 21\n0x63bf00\n0x63bf03"]
    BB22["Block 22\n0x63bf04\n0x63bf07"]
    BB23["Block 23\n0x63bf08\n0x63bf1f"]
    BB24["Block 24\n0x63bf20\n0x63bf63"]
    BB25["Block 25\n0x63bf64\n0x63bf6f"]
    BB26["Block 26\n0x63bf70\n0x63bf73"]
    BB27["Block 27\n0x63bf74\n0x63bf83"]
    BB28["Block 28\n0x63bf84\n0x63bf93"]
    BB29["Block 29\n0x63bf94\n0x63bf97"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB17
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63bda0 | 0x63bdcb | 11 |
| 1 | 0x63bdcc | 0x63bdd3 | 2 |
| 2 | 0x63bdd4 | 0x63be03 | 12 |
| 3 | 0x63be04 | 0x63be13 | 4 |
| 4 | 0x63be14 | 0x63be17 | 1 |
| 5 | 0x63be18 | 0x63be33 | 7 |
| 6 | 0x63be34 | 0x63be73 | 16 |
| 7 | 0x63be74 | 0x63be83 | 4 |
| 8 | 0x63be84 | 0x63be8b | 2 |
| 9 | 0x63be8c | 0x63be93 | 2 |
| 10 | 0x63be94 | 0x63be97 | 1 |
| 11 | 0x63be98 | 0x63bea3 | 3 |
| 12 | 0x63bea4 | 0x63beb3 | 4 |
| 13 | 0x63beb4 | 0x63bebb | 2 |
| 14 | 0x63bebc | 0x63bec3 | 2 |
| 15 | 0x63bec4 | 0x63bed7 | 5 |
| 16 | 0x63bed8 | 0x63bedf | 2 |
| 17 | 0x63bee0 | 0x63bee7 | 2 |
| 18 | 0x63bee8 | 0x63beef | 2 |
| 19 | 0x63bef0 | 0x63bef7 | 2 |
| 20 | 0x63bef8 | 0x63beff | 2 |
| 21 | 0x63bf00 | 0x63bf03 | 1 |
| 22 | 0x63bf04 | 0x63bf07 | 1 |
| 23 | 0x63bf08 | 0x63bf1f | 6 |
| 24 | 0x63bf20 | 0x63bf63 | 17 |
| 25 | 0x63bf64 | 0x63bf6f | 3 |
| 26 | 0x63bf70 | 0x63bf73 | 1 |
| 27 | 0x63bf74 | 0x63bf83 | 4 |
| 28 | 0x63bf84 | 0x63bf93 | 4 |
| 29 | 0x63bf94 | 0x63bf97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 14 | 25 |
| 25 | 26 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000032e, 8) |
| call_arg | callee: (ram, 0x320d80, 8) |
| call_arg | callee: (ram, 0x321a30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325240, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3239f0, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| call_arg | callee: (ram, 0x323cc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CObject["~CObject"]
    _CObject_caller["~CObject"]
    _CObject_caller --> _CObject
    _CObject_caller["~CObject"]
    _CObject_caller --> _CObject
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    _CObject -->|"call"| SetMissionDoesntRequireModel_callee
    RemoveFromWaitingForScriptBrainArray_callee["RemoveFromWaitingForScriptBrainArray"]
    _CObject -->|"call"| RemoveFromWaitingForScriptBrainArray_callee
    RemoveRef_callee["RemoveRef"]
    _CObject -->|"call"| RemoveRef_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    _CObject -->|"call"| ClearBlipForEntity_callee
    RemoveRef_callee["RemoveRef"]
    _CObject -->|"call"| RemoveRef_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _CObject -->|"call"| RwTextureDestroy_callee
    operator_delete_callee["operator_delete"]
    _CObject -->|"call"| operator_delete_callee
    SetLinksBridgeLights_callee["SetLinksBridgeLights"]
    _CObject -->|"call"| SetLinksBridgeLights_callee
    Extinguish_callee["Extinguish"]
    _CObject -->|"call"| Extinguish_callee
    _CPhysical_callee["~CPhysical"]
    _CObject -->|"call"| _CPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CObject` | `CObject` | `0x63c014` |
| `~CObject` | `CObject` | `0x31f230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x63bdf0` | No | Yes | SetMissionDoesntRequireModel |
| `RemoveFromWaitingForScriptBrainArray` | `CTheScripts` | `0x321a30` | `0x63bdfc` | No | Yes | RemoveFromWaitingForScriptBrainArray |
| `RemoveRef` | `CColStore` | `0x325240` | `0x63be30` | No | Yes | RemoveRef |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x63be64` | No | Yes | ClearBlipForEntity |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x63be80` | No | Yes | RemoveRef |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x63be94` | No | Yes | RwTextureDestroy |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x63bf00` | No | Yes | operator_delete |
| `SetLinksBridgeLights` | `CPathFind` | `0x3239f0` | `0x63bf60` | No | Yes | SetLinksBridgeLights |
| `Extinguish` | `CFire` | `0x32c010` | `0x63bf70` | No | Yes | Extinguish |
| `~CPhysical` | `CPhysical` | `0x323cc0` | `0x63bf80` | No | Yes | ~CPhysical |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409c8` | — | — | DATA | No | Yes |
| `0x31f23c` | CObject::~CObject | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad28` | — | — | INDIRECTION | No | Yes |
| `0x8d9f10` | — | — | DATA | No | Yes |
| `0x63c024` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9302e0` | — | — | DATA | No | Yes |
| `0x9303b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::~CObject | CObject | WRITE | Yes | Yes |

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
