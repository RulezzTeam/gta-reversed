# Function: `Create`

> **Qualified Name:** `CObject::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c19c` |
| **Signature** | `CObject * Create(int32 nModelIndex, bool CreateRWObject)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x63c19c` .. `0x63c3f7` |

## Function Metadata

**Comment:**

Object.cpp:300
DWARF DIE: ba5a17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c19c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: CObject * Create(int32 nModelIndex, bool CreateRWObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPhysical @ 0x32c1c0 | CPhysical
 * CALLEE: SetModelIndexNoCreate @ 0x329d40 | CEntity
 * CALLEE: Init @ 0x63b868 | CObject
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: TryToFreeUpWaterCreatures @ 0x32fd40 | WaterCreatureManager_c
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:300
   DWARF DIE: ba5a17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CObject * CObject::Create(int32 nModelIndex,bool CreateRWObject)

{
  byte bVar1;
  CObjectPool *pCVar2;
  bool bVar3;
  StorageType *pauVar4;
  long lVar5;
  int iVar6;
  CEntity *this;
  CObject *this_00;
  int iVar7;
  long lVar8;
  int iVar9;
  
                    /* Unresolved local var: CObject * pObject@[???] */
  pCVar2 = CPools::ms_pObjectPool;
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  bVar3 = false;
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CObject,_CCutsceneObject> *
                       this, bool b) */
  iVar7 = CPools::ms_pObjectPool->m_nSize;
  iVar6 = CPools::ms_pObjectPool->m_nFreeIndex;
  CPools::ms_pObjectPool->m_bDealWithNoMemory = true;
  do {
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CObject * New(CPool<CObject,_CCutsceneObject> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar2->m_nFreeIndex = iVar6;
    if (iVar6 == iVar7) {
      pCVar2->m_nFreeIndex = 0;
      if (bVar3) {
        this_00 = (CObject *)0x0;
        goto LAB_0063c244;
      }
      iVar6 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    bVar1 = pCVar2->m_aFlags[iVar6];
  } while (-1 < (char)bVar1);
                    /* Begin: inline void SetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index, bool bIsFree) */
  pCVar2->m_aFlags[iVar6] = bVar1 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CObject,_CCutsceneObject> * this,
                       int32 index) */
  bVar1 = pCVar2->m_aFlags[pCVar2->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CObject,_CCutsceneObject> * this, int32
                       index, int32 nReference) */
  pCVar2->m_aFlags[pCVar2->m_nFreeIndex] = bVar1 & 0x80 | bVar1 + 1 & 0x7f;
  this_00 = (CObject *)(pCVar2->m_aStorage + pCVar2->m_nFreeIndex);
LAB_0063c244:
                    /* Begin: inline void CObject(CObject * this, int32 nModelIndex, bool
                       CreateRWObject) */
  CPhysical::CPhysical(&this_00->super_CPhysical);
  this_00->m_pRelatedDummy = (CDummyObject *)0x0;
  (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CObject_009303b0;
  CEntity::SetModelIndexNoCreate((CEntity *)this_00,nModelIndex);
  Init(this_00);
  pCVar2 = CPools::ms_pObjectPool;
  CPools::ms_pObjectPool->m_bDealWithNoMemory = false;
  if (this_00 == (CObject *)0x0) {
                    /* Begin: inline void TryToFreeUpTempObjects(int32 num)
                       Unresolved local var: CObjectPool * pObjPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pObj@[???] */
    iVar6 = pCVar2->m_nSize;
    if (iVar6 != 0) {
      iVar7 = 5;
LAB_0063c290:
      lVar5 = (long)iVar6;
      iVar9 = 1 - iVar6;
      lVar8 = (long)iVar6 * 0x220 + -0x80;
      do {
        lVar5 = lVar5 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (((-1 < (char)pCVar2->m_aFlags[lVar5]) &&
            (pauVar4 = pCVar2->m_aStorage, *pauVar4 + lVar8 != (uint8 *)0x1a0)) &&
           ((*pauVar4)[lVar8] == '\x03')) {
          this = (CEntity *)(pauVar4[-1] + lVar8 + 0x80);
          bVar3 = CEntity::IsVisible(this);
          if (!bVar3) goto LAB_0063c2fc;
        }
        iVar9 = iVar9 + 1;
        lVar8 = lVar8 + -0x220;
        if (iVar9 == 1) break;
      } while( true );
    }
LAB_0063c328:
    WaterCreatureManager_c::TryToFreeUpWaterCreatures(&g_waterCreatureMan,5);
    pCVar2 = CPools::ms_pObjectPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CObjectPool * GetObjectPool(void) */
    bVar3 = false;
    iVar7 = CPools::ms_pObjectPool->m_nSize;
    iVar6 = CPools::ms_pObjectPool->m_nFreeIndex;
    do {
                    /* Begin: inline CObject * New(CPool<CObject,_CCutsceneObject> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar6 = iVar6 + 1;
      pCVar2->m_nFreeIndex = iVar6;
      if (iVar6 == iVar7) {
        pCVar2->m_nFreeIndex = 0;
        if (bVar3) {
          this_00 = (CObject *)0x0;
          goto LAB_0063c3b0;
        }
        iVar6 = 0;
        bVar3 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      bVar1 = pCVar2->m_aFlags[iVar6];
    } while (-1 < (char)bVar1);
                    /* Begin: inline void SetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index, bool bIsFree) */
    pCVar2->m_aFlags[iVar6] = bVar1 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CObject,_CCutsceneObject> * this,
                       int32 index) */
    bVar1 = pCVar2->m_aFlags[pCVar2->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CObject,_CCutsceneObject> * this, int32
                       index, int32 nReference) */
    pCVar2->m_aFlags[pCVar2->m_nFreeIndex] = bVar1 & 0x80 | bVar1 + 1 & 0x7f;
    this_00 = (CObject *)(pCVar2->m_aStorage + pCVar2->m_nFreeIndex);
LAB_0063c3b0:
                    /* Begin: inline void CObject(CObject * this, int32 nModelIndex, bool
                       CreateRWObject) */
    CPhysical::CPhysical(&this_00->super_CPhysical);
    (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
         (_func_int **)&PTR__CObject_009303b0;
    this_00->m_pRelatedDummy = (CDummyObject *)0x0;
    CEntity::SetModelIndexNoCreate((CEntity *)this_00,nModelIndex);
    Init(this_00);
  }
  return this_00;
LAB_0063c2fc:
  CWorld::Remove(this);
  (*(this->super_CPlaceable)._vptr_CPlaceable[1])(this);
  if (iVar7 < 2) goto LAB_0063c328;
  iVar6 = -iVar9;
  iVar7 = iVar7 + -1;
  if (iVar9 == 0) goto LAB_0063c328;
  goto LAB_0063c290;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c19c` | **COPY** | `(unique, 0x10000271, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63c1c4` | **COPY** | `(unique, 0x100000d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x63c1d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x63c1d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x63c1d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c1d0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63c1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x63c1d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63c1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63c1d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x63c1d8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x63c1d8` | **MULTIEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d4, 1), (unique, 0x100000d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x63c1d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x63c1dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 14 | `0x63c1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x63c1e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63c1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63c1e4` | **CBRANCH** | `` | `(ram, 0x63c1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x63c1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x63c1e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63c1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63c1ec` | **CBRANCH** | `` | `(ram, 0x63c240, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63c1f0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x63c1f4` | **COPY** | `(unique, 0x100000d3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x63c1f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x63c1f8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x63c1f8` | **MULTIEQUAL** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d1, 1), (unique, 0x100000d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x63c1f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x63c1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63c1fc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x63c1fc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x63c200` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x63c200` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x63c204` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000289, 1)` | Signed integer less-than (<) |
| 34 | `0x63c204` | **CBRANCH** | `` | `(ram, 0x63c1d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63c204` | **CAST** | `(unique, 0x10000289, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 36 | `0x63c208` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 37 | `0x63c20c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x63c20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 39 | `0x63c20c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63c210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x63c210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63c214` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x63c214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63c214` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x63c214` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x63c218` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x63c218` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x63c21c` | **INT_ADD** | `(unique, 0x100000b6, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 49 | `0x63c224` | **INT_AND** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b6, 1), (const, 0x7f, 1)` | Bitwise AND |
| 50 | `0x63c224` | **INT_AND** | `(unique, 0x100000b2, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 51 | `0x63c224` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100000b2, 1), (unique, 0x100000b3, 1)` | Bitwise OR |
| 52 | `0x63c228` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x63c228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 54 | `0x63c228` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63c22c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 56 | `0x63c22c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63c230` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x63c230` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x63c230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63c238` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x63c238` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 62 | `0x63c23c` | **BRANCH** | `` | `(ram, 0x63c244, 1)` | Unconditional jump to target address |
| 63 | `0x63c240` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x63c244` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x63c244` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x63c248` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x10000292, 8)` | Direct function call |
| 67 | `0x63c248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63c248` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x63c25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x63c25c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63c25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63c264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x1000029a, 8)` | Store value to memory address |
| 73 | `0x63c264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x63c264` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x9303b0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63c264` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63c264` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x63c264` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63c264` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63c264` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 80 | `0x63c268` | **CALL** | `` | `(ram, 0x329d40, 8), (unique, 0x100002a2, 8), (register, 0x4000, 4)` | Direct function call |
| 81 | `0x63c268` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x63c268` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 83 | `0x63c270` | **CALL** | `` | `(ram, 0x63b868, 8), (register, 0x40a0, 8)` | Direct function call |
| 84 | `0x63c270` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63c270` | **COPY** | `(unique, 0x10000279, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 86 | `0x63c278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x63c278` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63c278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x63c27c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x63c27c` | **CBRANCH** | `` | `(ram, 0x63c3d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x63c280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x63c280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63c284` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x63c284` | **CBRANCH** | `` | `(ram, 0x63c328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x63c288` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 96 | `0x63c290` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x63c290` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x63c290` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x63c294` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x63c298` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Integer subtraction |
| 101 | `0x63c2a0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x63c2a0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x220, 8)` | Integer multiplication |
| 103 | `0x63c2a0` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x6df00, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 104 | `0x63c2a4` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100000bd, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 105 | `0x63c2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x63c2a8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x63c2a8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x63c2a8` | **MULTIEQUAL** | `(unique, 0x100000bd, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x63c2a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x63c2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63c2ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x63c2ac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x63c2b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002aa, 1)` | Signed integer less-than (<) |
| 114 | `0x63c2b0` | **CBRANCH** | `` | `(ram, 0x63c2e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x63c2b0` | **CAST** | `(unique, 0x100002aa, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 116 | `0x63c2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 117 | `0x63c2b4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63c2b8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63c2b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x63c2bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x1a0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x63c2c0` | **CBRANCH** | `` | `(ram, 0x63c2e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x63c2c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x63c2c4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63c2c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f9, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x63c2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 126 | `0x63c2cc` | **CBRANCH** | `` | `(ram, 0x63c2e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x63c2d4` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(register, 0x40c8, 8), (const, 0x80, 8)` | Integer addition |
| 128 | `0x63c2d4` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x63c2d4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63c2d4` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000221, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x63c2d4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 132 | `0x63c2dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 133 | `0x63c2dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x63c2e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 135 | `0x63c2e0` | **CBRANCH** | `` | `(ram, 0x63c2fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x63c2e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x63c2e4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x63c2e8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 139 | `0x63c2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 140 | `0x63c2f4` | **CBRANCH** | `` | `(ram, 0x63c2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x63c300` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 142 | `0x63c300` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x63c304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 144 | `0x63c304` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63c304` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63c30c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x63c30c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x63c310` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 149 | `0x63c310` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63c318` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 151 | `0x63c318` | **CBRANCH** | `` | `(ram, 0x63c328, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x63c31c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40e0, 4)` | Two's complement negation (unary minus) |
| 153 | `0x63c320` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x63c324` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x63c324` | **CBRANCH** | `` | `(ram, 0x63c290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x63c328` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x63c334` | **CALL** | `` | `(ram, 0x32fd40, 8), (unique, 0x100000f1, 8), (const, 0x5, 4)` | Direct function call |
| 158 | `0x63c334` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x63c334` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63c334` | **COPY** | `(unique, 0x10000281, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 161 | `0x63c33c` | **COPY** | `(unique, 0x100000e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 162 | `0x63c340` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 163 | `0x63c340` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 164 | `0x63c340` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63c340` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63c344` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x63c344` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x63c344` | **MULTIEQUAL** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000e0, 1), (unique, 0x100000de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x63c344` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x63c348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 171 | `0x63c34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 172 | `0x63c34c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63c34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x63c350` | **CBRANCH** | `` | `(ram, 0x63c364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x63c354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x63c354` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x63c354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x63c358` | **CBRANCH** | `` | `(ram, 0x63c3ac, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 179 | `0x63c35c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x63c360` | **COPY** | `(unique, 0x100000df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x63c364` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x63c364` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x63c364` | **MULTIEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000dd, 1), (unique, 0x100000df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x63c364` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x63c364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x63c368` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x63c368` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x63c36c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x63c36c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x63c370` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002b3, 1)` | Signed integer less-than (<) |
| 191 | `0x63c370` | **CBRANCH** | `` | `(ram, 0x63c344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x63c370` | **CAST** | `(unique, 0x100002b3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 193 | `0x63c374` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 194 | `0x63c378` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x63c378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 196 | `0x63c378` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63c37c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x63c37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x63c380` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x63c380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63c380` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x63c380` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x63c384` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x63c384` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x63c388` | **INT_ADD** | `(unique, 0x100000c9, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 206 | `0x63c390` | **INT_AND** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c9, 1), (const, 0x7f, 1)` | Bitwise AND |
| 207 | `0x63c390` | **INT_AND** | `(unique, 0x100000c5, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 208 | `0x63c390` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000c6, 1)` | Bitwise OR |
| 209 | `0x63c394` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x63c394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 211 | `0x63c394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x63c398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 213 | `0x63c398` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x63c39c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x63c39c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x63c39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x63c3a4` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x63c3a4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 219 | `0x63c3a8` | **BRANCH** | `` | `(ram, 0x63c3b0, 1)` | Unconditional jump to target address |
| 220 | `0x63c3ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 221 | `0x63c3b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x63c3b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x63c3b4` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x100002bc, 8)` | Direct function call |
| 224 | `0x63c3b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x63c3b4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x63c3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x100002c4, 8)` | Store value to memory address |
| 227 | `0x63c3c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x63c3c4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x9303b0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x63c3c4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x63c3c4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x63c3c4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x63c3c4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x63c3c4` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 234 | `0x63c3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x63c3c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63c3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63c3cc` | **CALL** | `` | `(ram, 0x329d40, 8), (unique, 0x100002cc, 8), (register, 0x4000, 4)` | Direct function call |
| 238 | `0x63c3cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63c3cc` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 240 | `0x63c3d4` | **CALL** | `` | `(ram, 0x63b868, 8), (register, 0x40a0, 8)` | Direct function call |
| 241 | `0x63c3d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63c3d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 243 | `0x63c3d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x63c3d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x63c3f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 246 | `0x63c3f4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 280 | 1248 | 968 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 202 | 1248 | 1046 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 280 | 1248 | 968 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 284 | 1587 | 1303 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 208 | 1194 | 986 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 284 | 1194 | 910 |
| this | (register, 0x40a0, 8) | ? | — | 271 | 1616 | 1345 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 66 | 1231 | 1165 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 320 | 1271 | 951 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 56 | 1230 | 1174 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 313 | 1270 | 957 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 193 | 1244 | 1051 |
| iVar6 | (unique, 0x56900, 4) | ? | — | 499 | 1244 | 745 |
| iVar6 | (register, 0x4040, 4) | ? | — | 201 | 1244 | 1043 |
| iVar6 | (register, 0x4050, 4) | ? | — | 320 | 1270 | 950 |
| iVar6 | (register, 0x4050, 4) | ? | — | 1270 | 1604 | 334 |
| iVar6 | (register, 0x4050, 4) | ? | — | 1271 | 1272 | 1 |
| iVar6 | (register, 0x4058, 4) | ? | — | 66 | 1230 | 1164 |
| iVar6 | (register, 0x4058, 4) | ? | — | 1230 | 1600 | 370 |
| iVar6 | (register, 0x4058, 4) | ? | — | 1231 | 1232 | 1 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 53 | 74 | 21 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 310 | 328 | 18 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 501 | 1258 | 757 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 497 | 1258 | 761 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 1258 | 1260 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 435 | 1185 | 750 |
| this_00 | (register, 0x40a0, 8) | ? | — | 183 | 1614 | 1431 |
| this_00 | (register, 0x40a0, 8) | ? | — | 434 | 1621 | 1187 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1184 | 1618 | 434 |
| this_00 | (register, 0x40a0, 8) | ? | — | 475 | 1184 | 709 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1186 | 1611 | 425 |
| this_00 | (register, 0x40a0, 8) | ? | — | 505 | 1186 | 681 |
| bVar3 | (unique, 0x100000d1, 1) | ? | — | 90 | 1498 | 1408 |
| bVar3 | (unique, 0x100000d2, 1) | ? | — | 1497 | 1498 | 1 |
| bVar3 | (unique, 0x100000d3, 1) | ? | — | 1498 | 1499 | 1 |
| bVar3 | (unique, 0x100000d4, 1) | ? | — | 1497 | 1500 | 3 |
| bVar3 | (unique, 0x100000dd, 1) | ? | — | 344 | 1510 | 1166 |
| bVar3 | (unique, 0x100000de, 1) | ? | — | 1509 | 1510 | 1 |
| bVar3 | (unique, 0x100000df, 1) | ? | — | 1510 | 1511 | 1 |
| bVar3 | (unique, 0x100000e0, 1) | ? | — | 1509 | 1512 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 271 | 274 | 3 |
| pCVar2 | (unique, 0x10000271, 8) | ? | — | 1555 | 1607 | 52 |
| pCVar2 | (unique, 0x10000279, 8) | ? | — | 1565 | 1608 | 43 |
| pCVar2 | (unique, 0x10000281, 8) | ? | — | 1571 | 1609 | 38 |
| lVar5 | (unique, 0x100000bd, 8) | ? | — | 209 | 1298 | 1089 |
| lVar5 | (register, 0x4048, 8) | ? | — | 201 | 1298 | 1097 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 209 | 1298 | 1089 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 224 | 1588 | 1364 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 125 | 141 | 16 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 379 | 395 | 16 |
| bVar1 | (unique, 0x4b700, 1) | ? | — | 101 | 1610 | 1509 |
| bVar1 | (unique, 0x4b700, 1) | ? | — | 355 | 1617 | 1262 |
| CreateRWObject | (register, 0x4008, 1) | ? | — | — | — | — |
| nModelIndex | (register, 0x4000, 4) | ? | — | 180 | 431 | 251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CreateRWObject | bool | 1 |
| nModelIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x40e0, 4) | 0x63c2a8 | INT_2COMP@0x63c31c, INT_EQUAL@0x63c324, INT_ADD@0x63c2e4 |
| lVar8 | (register, 0x40c8, 8) | 0x63c2a8 | PTRADD@0x63c2b8, PTRADD@0x63c2c4, INT_ADD@0x63c2d4, INT_ADD@0x63c2e8 |
| iVar6 | (register, 0x4040, 4) | 0x63c290 | INT_SEXT@0x63c294, INT_SUB@0x63c298, INT_SEXT@0x63c2a0 |
| iVar6 | (register, 0x4050, 4) | 0x63c344 | INT_ADD@0x63c344 |
| iVar6 | (register, 0x4050, 4) | 0x63c364 | MULTIEQUAL@0x63c344, INT_SEXT@0x63c368, INT_SEXT@0x63c368 |
| iVar6 | (register, 0x4058, 4) | 0x63c1d8 | INT_ADD@0x63c1d8 |
| iVar6 | (register, 0x4058, 4) | 0x63c1f8 | MULTIEQUAL@0x63c1d8, INT_SEXT@0x63c1fc, INT_SEXT@0x63c1fc |
| iVar7 | (register, 0x40c0, 4) | 0x63c290 | INT_SLESS@0x63c318, INT_ADD@0x63c320 |
| this_00 | (register, 0x40a0, 8) | 0x63c3d8 | COPY@0x63c3d8 |
| this_00 | (register, 0x40a0, 8) | 0x63c244 | PTRSUB@0x63c248, PTRSUB@0x63c25c, PTRSUB@0x63c264, CAST@0x63c268, CALL@0x63c270, INT_EQ... |
| this_00 | (register, 0x40a0, 8) | 0x63c3b0 | PTRSUB@0x63c3b4, PTRSUB@0x63c3c4, PTRSUB@0x63c3c8, CAST@0x63c3cc, CALL@0x63c3d4, MULTIE... |
| bVar3 | (unique, 0x100000d1, 1) | 0x63c1d8 | CBRANCH@0x63c1ec, MULTIEQUAL@0x63c1f8 |
| bVar3 | (unique, 0x100000d2, 1) | 0x63c1f8 | MULTIEQUAL@0x63c1d8 |
| bVar3 | (unique, 0x100000dd, 1) | 0x63c344 | CBRANCH@0x63c358, MULTIEQUAL@0x63c364 |
| bVar3 | (unique, 0x100000de, 1) | 0x63c364 | MULTIEQUAL@0x63c344 |
| lVar5 | (unique, 0x100000bd, 8) | 0x63c2a8 | INT_ADD@0x63c2a4 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 161

## Decompiler AST

Nodes: 522 | Edges: 521

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c19c | — |
| block_1 | BlockNode | B1 | 0x63c1d8 | — |
| block_2 | BlockNode | B2 | 0x63c1e8 | — |
| block_3 | BlockNode | B3 | 0x63c240 | — |
| block_4 | BlockNode | B4 | 0x63c1f0 | — |
| block_5 | BlockNode | B5 | 0x63c1f8 | — |
| block_6 | BlockNode | B6 | 0x63c208 | — |
| block_7 | BlockNode | B7 | 0x63c244 | — |
| block_8 | BlockNode | B8 | 0x63c280 | — |
| block_9 | BlockNode | B9 | 0x63c288 | — |
| block_10 | BlockNode | B10 | 0x63c290 | — |
| block_11 | BlockNode | B11 | 0x63c2a8 | — |
| block_12 | BlockNode | B12 | 0x63c2b4 | — |
| block_13 | BlockNode | B13 | 0x63c2c4 | — |
| block_14 | BlockNode | B14 | 0x63c2d0 | — |
| block_15 | BlockNode | B15 | 0x63c2fc | — |
| block_16 | BlockNode | B16 | 0x63c31c | — |
| block_17 | BlockNode | B17 | 0x63c2e4 | — |
| block_18 | BlockNode | B18 | 0x63c328 | — |
| block_19 | BlockNode | B19 | 0x63c344 | — |
| block_20 | BlockNode | B20 | 0x63c354 | — |
| block_21 | BlockNode | B21 | 0x63c3ac | — |
| block_22 | BlockNode | B22 | 0x63c35c | — |
| block_23 | BlockNode | B23 | 0x63c364 | — |
| block_24 | BlockNode | B24 | 0x63c374 | — |
| block_25 | BlockNode | B25 | 0x63c3b0 | — |
| block_26 | BlockNode | B26 | 0x63c3d8 | — |
| stmt_0 | StmtNode | assignment | 0x63c19c | 0 |
| expr_1 | ExprNode | (unique, 0x10000271, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c1c4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d4, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x63c1d0 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x63c1d0 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c1d0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c1d0 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bd0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | store | 0x63c1d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c1d4 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c1d4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63c1d8 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c1d8 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63c1d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d4, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c1d8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63c1dc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x63c1e0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63c1e0 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63c1e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x63c1e4 | 17 |
| expr_35 | ExprNode | None (ram, 0x63c1f8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | store | 0x63c1e8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63c1e8 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c1e8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x63c1ec | 21 |
| expr_43 | ExprNode | None (ram, 0x63c240, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c1f0 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c1f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x63c1f8 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63c1f8 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63c1f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x100000d1, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x63c1f8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63c1f8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63c1fc | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63c1fc | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63c200 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | load | 0x63c200 | 32 |
| expr_65 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63c204 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000289, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x63c204 | 34 |
| expr_69 | ExprNode | None (ram, 0x63c1d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x63c204 | 35 |
| expr_71 | ExprNode | (unique, 0x10000289, 1) (unique, 0x4b700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x63c208 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x63c20c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | store | 0x63c20c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x63c20c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | load | 0x63c210 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63c210 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x63c214 | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63c214 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63c214 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63c214 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63c218 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | load | 0x63c218 | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63c21c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x63c224 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000b6, 1), (const, 0x7f, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x63c224 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x63c224 | 51 |
| expr_103 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000b2, 1), (unique, 0x100000b3, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x63c228 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | store | 0x63c228 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x63c228 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | load | 0x63c22c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63c22c | 56 |
| expr_113 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x63c230 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63c230 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63c230 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63c238 | 60 |
| expr_121 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x63c238 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000028a, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x63c23c | 62 |
| expr_125 | ExprNode | None (ram, 0x63c244, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x63c240 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63c244 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63c244 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x63c248 | 66 |
| expr_133 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x10000292, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63c248 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63c248 | 68 |
| expr_137 | ExprNode | (unique, 0x10000292, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | store | 0x63c25c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63c25c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63c25c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x1e8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x63c264 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63c264 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63c264 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x9303b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63c264 | 75 |
| expr_151 | ExprNode | (unique, 0x10000151, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63c264 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63c264 | 77 |
| expr_155 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63c264 | 78 |
| expr_157 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63c264 | 79 |
| expr_159 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_160 | StmtNode | call | 0x63c268 | 80 |
| expr_161 | ExprNode | None (ram, 0x329d40, 8), (unique, 0x100002a2, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63c268 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63c268 | 82 |
| expr_165 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40a0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x63c270 | 83 |
| expr_167 | ExprNode | None (ram, 0x63b868, 8), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63c270 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63c270 | 85 |
| expr_171 | ExprNode | (unique, 0x10000279, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x63c278 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x63c278 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63c278 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63c27c | 89 |
| expr_179 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x63c27c | 90 |
| expr_181 | ExprNode | None (ram, 0x63c3d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_182 | StmtNode | load | 0x63c280 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63c280 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63c284 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x63c284 | 94 |
| expr_189 | ExprNode | None (ram, 0x63c328, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x63c288 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 4) (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63c290 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63c290 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63c290 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63c294 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63c298 | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63c2a0 | 101 |
| expr_203 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63c2a0 | 102 |
| expr_205 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x220, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63c2a0 | 103 |
| expr_207 | ExprNode | (register, 0x40c8, 8) (unique, 0x6df00, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63c2a4 | 104 |
| expr_209 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000bd, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_210 | StmtNode | load | 0x63c2a8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63c2a8 | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63c2a8 | 107 |
| expr_215 | ExprNode | (register, 0x40e0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63c2a8 | 108 |
| expr_217 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4048, 8), (register, 0x40d0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63c2a8 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63c2a8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63c2ac | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | load | 0x63c2ac | 112 |
| expr_225 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63c2b0 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002aa, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x63c2b0 | 114 |
| expr_229 | ExprNode | None (ram, 0x63c2e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x63c2b0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002aa, 1) (unique, 0x4b700, 1) | — | — |
| stmt_232 | StmtNode | load | 0x63c2b4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63c2b4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63c2b8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63c2b8 | 119 |
| expr_239 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_240 | StmtNode | assignment | 0x63c2bc | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x1a0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x63c2c0 | 121 |
| expr_243 | ExprNode | None (ram, 0x63c2e4, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x63c2c4 | 122 |
| expr_245 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63c2c4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63c2c4 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f9, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x63c2c8 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x3, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x63c2cc | 126 |
| expr_253 | ExprNode | None (ram, 0x63c2e4, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x63c2d4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000211, 8) (register, 0x40c8, 8), (const, 0x80, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63c2d4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_258 | StmtNode | assignment | 0x63c2d4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63c2d4 | 130 |
| expr_261 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000221, 8), (unique, 0x10000211, 8), (co... | — | — |
| stmt_262 | StmtNode | assignment | 0x63c2d4 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_264 | StmtNode | call | 0x63c2dc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (register, 0x40a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63c2dc | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63c2e0 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x63c2e0 | 135 |
| expr_271 | ExprNode | None (ram, 0x63c2fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x63c2e4 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63c2e4 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x63c2e8 | 138 |
| expr_277 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63c2ec | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x63c2f4 | 140 |
| expr_281 | ExprNode | None (ram, 0x63c2a8, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | call | 0x63c300 | 141 |
| expr_283 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63c300 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1de, 4) | — | — |
| stmt_286 | StmtNode | load | 0x63c304 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63c304 | 144 |
| expr_289 | ExprNode | (unique, 0x10000179, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63c304 | 145 |
| expr_291 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x63c30c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63c30c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x63c310 | 148 |
| expr_297 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63c310 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1e6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63c318 | 150 |
| expr_301 | ExprNode | (unique, 0x2400, 1) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x63c318 | 151 |
| expr_303 | ExprNode | None (ram, 0x63c328, 1), (unique, 0x2400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x63c31c | 152 |
| expr_305 | ExprNode | (unique, 0x56900, 4) (register, 0x40e0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63c320 | 153 |
| expr_307 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63c324 | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x63c324 | 155 |
| expr_311 | ExprNode | None (ram, 0x63c290, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x63c328 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_314 | StmtNode | call | 0x63c334 | 157 |
| expr_315 | ExprNode | None (ram, 0x32fd40, 8), (unique, 0x100000f1, 8), (const, 0x5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x63c334 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x130, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63c334 | 159 |
| expr_319 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63c334 | 160 |
| expr_321 | ExprNode | (unique, 0x10000281, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63c33c | 161 |
| expr_323 | ExprNode | (unique, 0x100000e0, 1) (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | load | 0x63c340 | 162 |
| expr_325 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_326 | StmtNode | load | 0x63c340 | 163 |
| expr_327 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63c340 | 164 |
| expr_329 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63c340 | 165 |
| expr_331 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bd0, 8), (const, 0x14, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63c344 | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63c344 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63c344 | 168 |
| expr_337 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000e0, 1), (unique, 0x100000de, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x63c344 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63c348 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_342 | StmtNode | store | 0x63c34c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63c34c | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x14e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63c34c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x14, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x63c350 | 174 |
| expr_349 | ExprNode | None (ram, 0x63c364, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | store | 0x63c354 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63c354 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x153, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63c354 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x63c358 | 178 |
| expr_357 | ExprNode | None (ram, 0x63c3ac, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x63c35c | 179 |
| expr_359 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63c360 | 180 |
| expr_361 | ExprNode | (unique, 0x100000df, 1) (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | load | 0x63c364 | 181 |
| expr_363 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x63c364 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63c364 | 183 |
| expr_367 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000dd, 1), (unique, 0x100000df, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x63c364 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x63c364 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63c368 | 186 |
| expr_373 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63c368 | 187 |
| expr_375 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63c36c | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_378 | StmtNode | load | 0x63c36c | 189 |
| expr_379 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63c370 | 190 |
| expr_381 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002b3, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x63c370 | 191 |
| expr_383 | ExprNode | None (ram, 0x63c344, 1), (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x63c370 | 192 |
| expr_385 | ExprNode | (unique, 0x100002b3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x63c374 | 193 |
| expr_387 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x63c378 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_390 | StmtNode | store | 0x63c378 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x63c378 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x171, 4) | — | — |
| stmt_394 | StmtNode | load | 0x63c37c | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63c37c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x63c380 | 199 |
| expr_399 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63c380 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x14, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63c380 | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63c380 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63c384 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | load | 0x63c384 | 204 |
| expr_409 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63c388 | 205 |
| expr_411 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x63c390 | 206 |
| expr_413 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000c9, 1), (const, 0x7f, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x63c390 | 207 |
| expr_415 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x63c390 | 208 |
| expr_417 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000c5, 1), (unique, 0x100000c6, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x63c394 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_420 | StmtNode | store | 0x63c394 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x63c394 | 211 |
| expr_423 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x193, 4) | — | — |
| stmt_424 | StmtNode | load | 0x63c398 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63c398 | 213 |
| expr_427 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x63c39c | 214 |
| expr_429 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63c39c | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x63c39c | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x63c3a4 | 217 |
| expr_435 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_436 | StmtNode | assignment | 0x63c3a4 | 218 |
| expr_437 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x63c3a8 | 219 |
| expr_439 | ExprNode | None (ram, 0x63c3b0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x63c3ac | 220 |
| expr_441 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x63c3b0 | 221 |
| expr_443 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x63c3b0 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_446 | StmtNode | call | 0x63c3b4 | 223 |
| expr_447 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x100002bc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63c3b4 | 224 |
| expr_449 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x19f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x63c3b4 | 225 |
| expr_451 | ExprNode | (unique, 0x100002bc, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | store | 0x63c3c4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x100002c4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63c3c4 | 227 |
| expr_455 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1aa, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x63c3c4 | 228 |
| expr_457 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x9303b0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x63c3c4 | 229 |
| expr_459 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x63c3c4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x63c3c4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x63c3c4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x63c3c4 | 233 |
| expr_467 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_468 | StmtNode | store | 0x63c3c8 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x63c3c8 | 235 |
| expr_471 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1ad, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c19c | (unique, 0x10000271, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000271, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 1 | 0x63c1c4 | (unique, 0x100000d4, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d4, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x63c1d0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x63c1d0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x63c1d0 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x63c1d0 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bd0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x63c1d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x63c1d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | inferred |
| 8 | 0x63c1d4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 9 | 0x63c1d8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 10 | 0x63c1d8 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 11 | 0x63c1d8 | (unique, 0x100000d1, 1) = phi((unique, 0x100000d4, 1), (unique, 0x100000d2, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000d4, 1), (unique, 0x100000d2, 1) | inferred |
| 12 | 0x63c1d8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 13 | 0x63c1dc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 14 | 0x63c1e0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x63c1e0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x50, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x50, 4) | inferred |
| 16 | 0x63c1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x14, 8) | inferred |
| 17 | 0x63c1e4 | if ((register, 0x108, 1)) goto (ram, 0x63c1f8, 1) |  | (ram, 0x63c1f8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x63c1e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x63c1e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x55, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x55, 4) | inferred |
| 20 | 0x63c1e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x14, 8) | inferred |
| 21 | 0x63c1ec | if ((unique, 0x100000d1, 1)) goto (ram, 0x63c240, 1) |  | (ram, 0x63c240, 1), (unique, 0x100000d1, 1) | inferred |
| 22 | 0x63c1f0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x63c1f4 | (unique, 0x100000d3, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d3, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x63c1f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x63c1f8 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 26 | 0x63c1f8 | (unique, 0x100000d2, 1) = phi((unique, 0x100000d1, 1), (unique, 0x100000d3, 1)) | (unique, 0x100000d2, 1) | (unique, 0x100000d1, 1), (unique, 0x100000d3, 1) | inferred |
| 27 | 0x63c1f8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 28 | 0x63c1f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 29 | 0x63c1fc | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 30 | 0x63c1fc | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 31 | 0x63c200 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 32 | 0x63c200 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x63c204 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000289, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000289, 1) | inferred |
| 34 | 0x63c204 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c1d8, 1) |  | (ram, 0x63c1d8, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x63c204 | (unique, 0x10000289, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000289, 1) | (unique, 0x4b700, 1) | inferred |
| 36 | 0x63c208 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 37 | 0x63c20c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 38 | 0x63c20c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 39 | 0x63c20c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x73, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x73, 4) | inferred |
| 40 | 0x63c210 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x63c210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 42 | 0x63c214 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x63c214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x14, 8) | inferred |
| 44 | 0x63c214 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x63c214 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x63c218 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 47 | 0x63c218 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x63c21c | (unique, 0x100000b6, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100000b6, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 49 | 0x63c224 | (unique, 0x100000b3, 1) = int_and((unique, 0x100000b6, 1), (const, 0x7f, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b6, 1), (const, 0x7f, 1) | inferred |
| 50 | 0x63c224 | (unique, 0x100000b2, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100000b2, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 51 | 0x63c224 | (unique, 0x74900, 1) = int_or((unique, 0x100000b2, 1), (unique, 0x100000b3, 1)) | (unique, 0x74900, 1) | (unique, 0x100000b2, 1), (unique, 0x100000b3, 1) | inferred |
| 52 | 0x63c228 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 53 | 0x63c228 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 54 | 0x63c228 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x95, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x95, 4) | inferred |
| 55 | 0x63c22c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 56 | 0x63c22c | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 57 | 0x63c230 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x63c230 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x63c230 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x14, 8) | inferred |
| 60 | 0x63c238 | (unique, 0x1000028a, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x1000028a, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 61 | 0x63c238 | (register, 0x40a0, 8) = cast((unique, 0x1000028a, 8)) | (register, 0x40a0, 8) | (unique, 0x1000028a, 8) | inferred |
| 62 | 0x63c23c | branch((ram, 0x63c244, 1)) |  | (ram, 0x63c244, 1) | inferred |
| 63 | 0x63c240 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x63c244 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 65 | 0x63c244 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 66 | 0x63c248 | (ram, 0x32c1c0, 8)((unique, 0x10000292, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x10000292, 8) | inferred |
| 67 | 0x63c248 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa1, 4) | inferred |
| 68 | 0x63c248 | (unique, 0x10000292, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000292, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 69 | 0x63c25c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x63c25c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa9, 4) | inferred |
| 71 | 0x63c25c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1e8, 8) | inferred |
| 72 | 0x63c264 | *((unique, 0x10000261, 8)) = (unique, 0x1000029a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x1000029a, 8) | exact |
| 73 | 0x63c264 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb2, 4) | inferred |
| 74 | 0x63c264 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9303b0, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x9303b0, 8) | inferred |
| 75 | 0x63c264 | (unique, 0x10000151, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x63c264 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 77 | 0x63c264 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63c264 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63c264 | (unique, 0x1000029a, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x1000029a, 8) | (unique, 0x100000e1, 8) | inferred |
| 80 | 0x63c268 | (ram, 0x329d40, 8)((unique, 0x100002a2, 8), (register, 0x4000, 4)) |  | (ram, 0x329d40, 8), (unique, 0x100002a2, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x63c268 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | inferred |
| 82 | 0x63c268 | (unique, 0x100002a2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002a2, 8) | (register, 0x40a0, 8) | inferred |
| 83 | 0x63c270 | (ram, 0x63b868, 8)((register, 0x40a0, 8)) |  | (ram, 0x63b868, 8), (register, 0x40a0, 8) | inferred |
| 84 | 0x63c270 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb7, 4) | inferred |
| 85 | 0x63c270 | (unique, 0x10000279, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000279, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 86 | 0x63c278 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 87 | 0x63c278 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbd, 4) | inferred |
| 88 | 0x63c278 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 89 | 0x63c27c | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63c27c | if ((unique, 0x31400, 1)) goto (ram, 0x63c3d8, 1) |  | (ram, 0x63c3d8, 1), (unique, 0x31400, 1) | inferred |
| 91 | 0x63c280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x63c280 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x10, 8) | inferred |
| 93 | 0x63c284 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x63c284 | if ((unique, 0x31500, 1)) goto (ram, 0x63c328, 1) |  | (ram, 0x63c328, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x63c288 | (register, 0x40c0, 4) = copy((const, 0x5, 4)) | (register, 0x40c0, 4) | (const, 0x5, 4) | inferred |
| 96 | 0x63c290 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 97 | 0x63c290 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4) | inferred |
| 98 | 0x63c290 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 99 | 0x63c294 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 100 | 0x63c298 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4040, 4) | exact |
| 101 | 0x63c2a0 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 102 | 0x63c2a0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x220, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x220, 8) | inferred |
| 103 | 0x63c2a0 | (register, 0x40c8, 8) = (unique, 0x6df00, 8) + (const, 0xffffffffffffff80, 8) | (register, 0x40c8, 8) | (unique, 0x6df00, 8), (const, 0xffffffffffffff80, 8) | exact |
| 104 | 0x63c2a4 | (register, 0x40d0, 8) = (unique, 0x100000bd, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x100000bd, 8), (const, 0xffffffffffffffff, 8) | exact |
| 105 | 0x63c2a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x63c2a8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 107 | 0x63c2a8 | (register, 0x40e0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 108 | 0x63c2a8 | (unique, 0x100000bd, 8) = phi((register, 0x4048, 8), (register, 0x40d0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4048, 8), (register, 0x40d0, 8) | inferred |
| 109 | 0x63c2a8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 110 | 0x63c2a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 111 | 0x63c2ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 112 | 0x63c2ac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x63c2b0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002aa, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002aa, 1) | inferred |
| 114 | 0x63c2b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c2e4, 1) |  | (ram, 0x63c2e4, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x63c2b0 | (unique, 0x100002aa, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002aa, 1) | (unique, 0x4b700, 1) | inferred |
| 116 | 0x63c2b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 117 | 0x63c2b4 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 118 | 0x63c2b8 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x63c2b8 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 120 | 0x63c2bc | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x1a0, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x1a0, 8) | inferred |
| 121 | 0x63c2c0 | if ((register, 0x108, 1)) goto (ram, 0x63c2e4, 1) |  | (ram, 0x63c2e4, 1), (register, 0x108, 1) | inferred |
| 122 | 0x63c2c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x63c2c4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x63c2c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f9, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f9, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 125 | 0x63c2c8 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x3, 1) | inferred |
| 126 | 0x63c2cc | if ((register, 0x108, 1)) goto (ram, 0x63c2e4, 1) |  | (ram, 0x63c2e4, 1), (register, 0x108, 1) | inferred |
| 127 | 0x63c2d4 | (unique, 0x10000211, 8) = (register, 0x40c8, 8) + (const, 0x80, 8) | (unique, 0x10000211, 8) | (register, 0x40c8, 8), (const, 0x80, 8) | exact |
| 128 | 0x63c2d4 | (unique, 0x10000219, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 129 | 0x63c2d4 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 130 | 0x63c2d4 | (unique, 0x100002ab, 8) = ptradd((unique, 0x10000221, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000221, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 131 | 0x63c2d4 | (register, 0x40a0, 8) = cast((unique, 0x100002ab, 8)) | (register, 0x40a0, 8) | (unique, 0x100002ab, 8) | inferred |
| 132 | 0x63c2dc | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (register, 0x40a0, 8) | inferred |
| 133 | 0x63c2dc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10f, 4) | inferred |
| 134 | 0x63c2e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 135 | 0x63c2e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c2fc, 1) |  | (ram, 0x63c2fc, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x63c2e4 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 137 | 0x63c2e4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 138 | 0x63c2e8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 139 | 0x63c2ec | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 140 | 0x63c2f4 | if ((register, 0x108, 1)) goto (ram, 0x63c2a8, 1) |  | (ram, 0x63c2a8, 1), (register, 0x108, 1) | inferred |
| 141 | 0x63c300 | (ram, 0x32e6a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | inferred |
| 142 | 0x63c300 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1de, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1de, 4) | inferred |
| 143 | 0x63c304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 144 | 0x63c304 | (unique, 0x10000179, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x63c304 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63c30c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x63c30c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 148 | 0x63c310 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 149 | 0x63c310 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1e6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1e6, 4) | inferred |
| 150 | 0x63c318 | (unique, 0x2400, 1) = int_sless((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 151 | 0x63c318 | if ((unique, 0x2400, 1)) goto (ram, 0x63c328, 1) |  | (ram, 0x63c328, 1), (unique, 0x2400, 1) | inferred |
| 152 | 0x63c31c | (unique, 0x56900, 4) = int_2comp((register, 0x40e0, 4)) | (unique, 0x56900, 4) | (register, 0x40e0, 4) | inferred |
| 153 | 0x63c320 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 154 | 0x63c324 | (unique, 0x31300, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 155 | 0x63c324 | if ((unique, 0x31300, 1)) goto (ram, 0x63c290, 1) |  | (ram, 0x63c290, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x63c328 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 157 | 0x63c334 | (ram, 0x32fd40, 8)((unique, 0x100000f1, 8), (const, 0x5, 4)) |  | (ram, 0x32fd40, 8), (unique, 0x100000f1, 8), (const, 0x5, 4) | inferred |
| 158 | 0x63c334 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x130, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x130, 4) | inferred |
| 159 | 0x63c334 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 160 | 0x63c334 | (unique, 0x10000281, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000281, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 161 | 0x63c33c | (unique, 0x100000e0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000e0, 1) | (const, 0x0, 1) | inferred |
| 162 | 0x63c340 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 163 | 0x63c340 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 164 | 0x63c340 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 165 | 0x63c340 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bd0, 8), (const, 0x14, 8) | inferred |
| 166 | 0x63c344 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 167 | 0x63c344 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 168 | 0x63c344 | (unique, 0x100000dd, 1) = phi((unique, 0x100000e0, 1), (unique, 0x100000de, 1)) | (unique, 0x100000dd, 1) | (unique, 0x100000e0, 1), (unique, 0x100000de, 1) | inferred |
| 169 | 0x63c344 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 170 | 0x63c348 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 171 | 0x63c34c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 172 | 0x63c34c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x14e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x14e, 4) | inferred |
| 173 | 0x63c34c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x14, 8) | inferred |
| 174 | 0x63c350 | if ((register, 0x108, 1)) goto (ram, 0x63c364, 1) |  | (ram, 0x63c364, 1), (register, 0x108, 1) | inferred |
| 175 | 0x63c354 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 176 | 0x63c354 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x153, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x153, 4) | inferred |
| 177 | 0x63c354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x14, 8) | inferred |
| 178 | 0x63c358 | if ((unique, 0x100000dd, 1)) goto (ram, 0x63c3ac, 1) |  | (ram, 0x63c3ac, 1), (unique, 0x100000dd, 1) | inferred |
| 179 | 0x63c35c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x63c360 | (unique, 0x100000df, 1) = copy((const, 0x1, 1)) | (unique, 0x100000df, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x63c364 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x63c364 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 183 | 0x63c364 | (unique, 0x100000de, 1) = phi((unique, 0x100000dd, 1), (unique, 0x100000df, 1)) | (unique, 0x100000de, 1) | (unique, 0x100000dd, 1), (unique, 0x100000df, 1) | inferred |
| 184 | 0x63c364 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 185 | 0x63c364 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 186 | 0x63c368 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 187 | 0x63c368 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 188 | 0x63c36c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 189 | 0x63c36c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x63c370 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002b3, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002b3, 1) | inferred |
| 191 | 0x63c370 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c344, 1) |  | (ram, 0x63c344, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x63c370 | (unique, 0x100002b3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002b3, 1) | (unique, 0x4b700, 1) | inferred |
| 193 | 0x63c374 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 194 | 0x63c378 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 195 | 0x63c378 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 196 | 0x63c378 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x171, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x171, 4) | inferred |
| 197 | 0x63c37c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x63c37c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 199 | 0x63c380 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x63c380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x14, 8) | inferred |
| 201 | 0x63c380 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 202 | 0x63c380 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 203 | 0x63c384 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 204 | 0x63c384 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x63c388 | (unique, 0x100000c9, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100000c9, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 206 | 0x63c390 | (unique, 0x100000c6, 1) = int_and((unique, 0x100000c9, 1), (const, 0x7f, 1)) | (unique, 0x100000c6, 1) | (unique, 0x100000c9, 1), (const, 0x7f, 1) | inferred |
| 207 | 0x63c390 | (unique, 0x100000c5, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100000c5, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 208 | 0x63c390 | (unique, 0x74900, 1) = int_or((unique, 0x100000c5, 1), (unique, 0x100000c6, 1)) | (unique, 0x74900, 1) | (unique, 0x100000c5, 1), (unique, 0x100000c6, 1) | inferred |
| 209 | 0x63c394 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 210 | 0x63c394 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 211 | 0x63c394 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x193, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x193, 4) | inferred |
| 212 | 0x63c398 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 213 | 0x63c398 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 214 | 0x63c39c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x63c39c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 216 | 0x63c39c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x14, 8) | inferred |
| 217 | 0x63c3a4 | (unique, 0x100002b4, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x100002b4, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 218 | 0x63c3a4 | (register, 0x40a0, 8) = cast((unique, 0x100002b4, 8)) | (register, 0x40a0, 8) | (unique, 0x100002b4, 8) | inferred |
| 219 | 0x63c3a8 | branch((ram, 0x63c3b0, 1)) |  | (ram, 0x63c3b0, 1) | inferred |
| 220 | 0x63c3ac | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 221 | 0x63c3b0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 222 | 0x63c3b0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 223 | 0x63c3b4 | (ram, 0x32c1c0, 8)((unique, 0x100002bc, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x100002bc, 8) | inferred |
| 224 | 0x63c3b4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19f, 4) | inferred |
| 225 | 0x63c3b4 | (unique, 0x100002bc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100002bc, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 226 | 0x63c3c4 | *((unique, 0x10000269, 8)) = (unique, 0x100002c4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x100002c4, 8) | exact |
| 227 | 0x63c3c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1aa, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1aa, 4) | inferred |
| 228 | 0x63c3c4 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x9303b0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x9303b0, 8) | inferred |
| 229 | 0x63c3c4 | (unique, 0x100001c9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 230 | 0x63c3c4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 231 | 0x63c3c4 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 232 | 0x63c3c4 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 233 | 0x63c3c4 | (unique, 0x100002c4, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100000e9, 8) | inferred |
| 234 | 0x63c3c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 235 | 0x63c3c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1ad, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1ad, 4) | inferred |
| 236 | 0x63c3c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1e8, 8) | inferred |
| 237 | 0x63c3cc | (ram, 0x329d40, 8)((unique, 0x100002cc, 8), (register, 0x4000, 4)) |  | (ram, 0x329d40, 8), (unique, 0x100002cc, 8), (register, 0x4000, 4) | inferred |
| 238 | 0x63c3cc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1af, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1af, 4) | inferred |
| 239 | 0x63c3cc | (unique, 0x100002cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002cc, 8) | (register, 0x40a0, 8) | inferred |
| 240 | 0x63c3d4 | (ram, 0x63b868, 8)((register, 0x40a0, 8)) |  | (ram, 0x63b868, 8), (register, 0x40a0, 8) | inferred |
| 241 | 0x63c3d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b2, 4) | inferred |
| 242 | 0x63c3d8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 243 | 0x63c3d8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 244 | 0x63c3d8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 245 | 0x63c3f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x63c3f4 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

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

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x63c19c\n0x63c1d4"]
    BB1["Block 1\n0x63c1d8\n0x63c1e4"]
    BB2["Block 2\n0x63c1e8\n0x63c1ec"]
    BB3["Block 3\n0x63c240\n0x63c240"]
    BB4["Block 4\n0x63c1f0\n0x63c1f4"]
    BB5["Block 5\n0x63c1f8\n0x63c204"]
    BB6["Block 6\n0x63c208\n0x63c23c"]
    BB7["Block 7\n0x63c244\n0x63c27c"]
    BB8["Block 8\n0x63c280\n0x63c284"]
    BB9["Block 9\n0x63c288\n0x63c28c"]
    BB10["Block 10\n0x63c290\n0x63c2a4"]
    BB11["Block 11\n0x63c2a8\n0x63c2b0"]
    BB12["Block 12\n0x63c2b4\n0x63c2c0"]
    BB13["Block 13\n0x63c2c4\n0x63c2cc"]
    BB14["Block 14\n0x63c2d0\n0x63c2e0"]
    BB15["Block 15\n0x63c2fc\n0x63c318"]
    BB16["Block 16\n0x63c31c\n0x63c324"]
    BB17["Block 17\n0x63c2e4\n0x63c2f4"]
    BB18["Block 18\n0x63c328\n0x63c340"]
    BB19["Block 19\n0x63c344\n0x63c350"]
    BB20["Block 20\n0x63c354\n0x63c358"]
    BB21["Block 21\n0x63c3ac\n0x63c3ac"]
    BB22["Block 22\n0x63c35c\n0x63c360"]
    BB23["Block 23\n0x63c364\n0x63c370"]
    BB24["Block 24\n0x63c374\n0x63c3a8"]
    BB25["Block 25\n0x63c3b0\n0x63c3d4"]
    BB26["Block 26\n0x63c3d8\n0x63c3f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB10
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB11
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB19
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c19c | 0x63c1d4 | 0 | 1 |
| 1 | 0x63c1d8 | 0x63c1e4 | 2 | 2 |
| 2 | 0x63c1e8 | 0x63c1ec | 1 | 2 |
| 3 | 0x63c240 | 0x63c240 | 1 | 1 |
| 4 | 0x63c1f0 | 0x63c1f4 | 1 | 1 |
| 5 | 0x63c1f8 | 0x63c204 | 2 | 2 |
| 6 | 0x63c208 | 0x63c23c | 1 | 1 |
| 7 | 0x63c244 | 0x63c27c | 2 | 2 |
| 8 | 0x63c280 | 0x63c284 | 1 | 2 |
| 9 | 0x63c288 | 0x63c28c | 1 | 1 |
| 10 | 0x63c290 | 0x63c2a4 | 2 | 1 |
| 11 | 0x63c2a8 | 0x63c2b0 | 2 | 2 |
| 12 | 0x63c2b4 | 0x63c2c0 | 1 | 2 |
| 13 | 0x63c2c4 | 0x63c2cc | 1 | 2 |
| 14 | 0x63c2d0 | 0x63c2e0 | 1 | 2 |
| 15 | 0x63c2fc | 0x63c318 | 1 | 2 |
| 16 | 0x63c31c | 0x63c324 | 1 | 2 |
| 17 | 0x63c2e4 | 0x63c2f4 | 4 | 2 |
| 18 | 0x63c328 | 0x63c340 | 4 | 1 |
| 19 | 0x63c344 | 0x63c350 | 2 | 2 |
| 20 | 0x63c354 | 0x63c358 | 1 | 2 |
| 21 | 0x63c3ac | 0x63c3ac | 1 | 1 |
| 22 | 0x63c35c | 0x63c360 | 1 | 1 |
| 23 | 0x63c364 | 0x63c370 | 2 | 2 |
| 24 | 0x63c374 | 0x63c3a8 | 1 | 1 |
| 25 | 0x63c3b0 | 0x63c3d4 | 2 | 1 |
| 26 | 0x63c3d8 | 0x63c3f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x63c19c\n0x63c1d7"]
    BB1["Block 1\n0x63c1d8\n0x63c1e7"]
    BB2["Block 2\n0x63c1e8\n0x63c1ef"]
    BB3["Block 3\n0x63c1f0\n0x63c1f7"]
    BB4["Block 4\n0x63c1f8\n0x63c207"]
    BB5["Block 5\n0x63c208\n0x63c23f"]
    BB6["Block 6\n0x63c240\n0x63c243"]
    BB7["Block 7\n0x63c244\n0x63c27f"]
    BB8["Block 8\n0x63c280\n0x63c287"]
    BB9["Block 9\n0x63c288\n0x63c28f"]
    BB10["Block 10\n0x63c290\n0x63c2a7"]
    BB11["Block 11\n0x63c2a8\n0x63c2b3"]
    BB12["Block 12\n0x63c2b4\n0x63c2c3"]
    BB13["Block 13\n0x63c2c4\n0x63c2cf"]
    BB14["Block 14\n0x63c2d0\n0x63c2e3"]
    BB15["Block 15\n0x63c2e4\n0x63c2f7"]
    BB16["Block 16\n0x63c2f8\n0x63c2fb"]
    BB17["Block 17\n0x63c2fc\n0x63c31b"]
    BB18["Block 18\n0x63c31c\n0x63c327"]
    BB19["Block 19\n0x63c328\n0x63c343"]
    BB20["Block 20\n0x63c344\n0x63c353"]
    BB21["Block 21\n0x63c354\n0x63c35b"]
    BB22["Block 22\n0x63c35c\n0x63c363"]
    BB23["Block 23\n0x63c364\n0x63c373"]
    BB24["Block 24\n0x63c374\n0x63c3ab"]
    BB25["Block 25\n0x63c3ac\n0x63c3af"]
    BB26["Block 26\n0x63c3b0\n0x63c3d7"]
    BB27["Block 27\n0x63c3d8\n0x63c3f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c19c | 0x63c1d7 | 15 |
| 1 | 0x63c1d8 | 0x63c1e7 | 4 |
| 2 | 0x63c1e8 | 0x63c1ef | 2 |
| 3 | 0x63c1f0 | 0x63c1f7 | 2 |
| 4 | 0x63c1f8 | 0x63c207 | 4 |
| 5 | 0x63c208 | 0x63c23f | 14 |
| 6 | 0x63c240 | 0x63c243 | 1 |
| 7 | 0x63c244 | 0x63c27f | 15 |
| 8 | 0x63c280 | 0x63c287 | 2 |
| 9 | 0x63c288 | 0x63c28f | 2 |
| 10 | 0x63c290 | 0x63c2a7 | 6 |
| 11 | 0x63c2a8 | 0x63c2b3 | 3 |
| 12 | 0x63c2b4 | 0x63c2c3 | 4 |
| 13 | 0x63c2c4 | 0x63c2cf | 3 |
| 14 | 0x63c2d0 | 0x63c2e3 | 5 |
| 15 | 0x63c2e4 | 0x63c2f7 | 5 |
| 16 | 0x63c2f8 | 0x63c2fb | 1 |
| 17 | 0x63c2fc | 0x63c31b | 8 |
| 18 | 0x63c31c | 0x63c327 | 3 |
| 19 | 0x63c328 | 0x63c343 | 7 |
| 20 | 0x63c344 | 0x63c353 | 4 |
| 21 | 0x63c354 | 0x63c35b | 2 |
| 22 | 0x63c35c | 0x63c363 | 2 |
| 23 | 0x63c364 | 0x63c373 | 4 |
| 24 | 0x63c374 | 0x63c3ab | 14 |
| 25 | 0x63c3ac | 0x63c3af | 1 |
| 26 | 0x63c3b0 | 0x63c3d7 | 10 |
| 27 | 0x63c3d8 | 0x63c3f7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 8 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 19 | 25 |
| 7 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CreateRWObject | bool |
| parameter | nModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| call_arg | callee: (ram, 0x329d40, 8) |
| call_arg | callee: (ram, 0x63b868, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fd40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329d40, 8) |
| call_arg | callee: (ram, 0x63b868, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Create_caller["Create"]
    Create_caller --> Create
    CPhysical_callee["CPhysical"]
    Create -->|"call"| CPhysical_callee
    SetModelIndexNoCreate_callee["SetModelIndexNoCreate"]
    Create -->|"call"| SetModelIndexNoCreate_callee
    Init_callee["Init"]
    Create -->|"call"| Init_callee
    IsVisible_callee["IsVisible"]
    Create -->|"call"| IsVisible_callee
    Remove_callee["Remove"]
    Create -->|"call"| Remove_callee
    None_callee[""]
    Create --->|"indirect"| None_callee
    TryToFreeUpWaterCreatures_callee["TryToFreeUpWaterCreatures"]
    Create -->|"call"| TryToFreeUpWaterCreatures_callee
    CPhysical_callee["CPhysical"]
    Create -->|"call"| CPhysical_callee
    SetModelIndexNoCreate_callee["SetModelIndexNoCreate"]
    Create -->|"call"| SetModelIndexNoCreate_callee
    Init_callee["Init"]
    Create -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `CObject` | `0x32a380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x63c248` | No | Yes | CPhysical |
| `SetModelIndexNoCreate` | `CEntity` | `0x329d40` | `0x63c268` | No | Yes | SetModelIndexNoCreate |
| `Init` | `CObject` | `0x63b868` | `0x63c270` | No | No |  |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x63c2dc` | No | Yes | IsVisible |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63c300` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63c310` | Yes | No |  |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x32fd40` | `0x63c334` | No | Yes | TryToFreeUpWaterCreatures |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x63c3b4` | No | Yes | CPhysical |
| `SetModelIndexNoCreate` | `CEntity` | `0x329d40` | `0x63c3cc` | No | Yes | SetModelIndexNoCreate |
| `Init` | `CObject` | `0x63b868` | `0x63c3d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946270` | — | — | DATA | No | Yes |
| `0x32a38c` | CObject::Create | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad58` | — | — | INDIRECTION | No | Yes |
| `0x8d9fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CObject::Create | CObject | WRITE | Yes | Yes |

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
