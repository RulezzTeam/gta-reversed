# Function: `Create`

> **Qualified Name:** `CObject::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c4e4` |
| **Signature** | `CObject * Create(CDummyObject * pDummy)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x63c4e4` .. `0x63c6ff` |

## Function Metadata

**Comment:**

Object.cpp:320
DWARF DIE: ba5dc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c4e4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: CObject * Create(CDummyObject * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CObject @ 0x63bcc4 | CObject
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: TryToFreeUpWaterCreatures @ 0x32fd40 | WaterCreatureManager_c
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CEntity * | CEntity
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:320
   DWARF DIE: ba5dc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CObject * CObject::Create(CDummyObject *pDummy)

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
  int iVar8;
  long lVar9;
  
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
        goto LAB_0063c58c;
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
LAB_0063c58c:
  CObject(this_00,pDummy);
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
LAB_0063c5b8:
      lVar5 = (long)iVar6;
      iVar8 = 1 - iVar6;
      lVar9 = (long)iVar6 * 0x220 + -0x80;
      do {
        lVar5 = lVar5 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (((-1 < (char)pCVar2->m_aFlags[lVar5]) &&
            (pauVar4 = pCVar2->m_aStorage, *pauVar4 + lVar9 != (uint8 *)0x1a0)) &&
           ((*pauVar4)[lVar9] == '\x03')) {
          this = (CEntity *)(pauVar4[-1] + lVar9 + 0x80);
          bVar3 = CEntity::IsVisible(this);
          if (!bVar3) goto LAB_0063c620;
        }
        iVar8 = iVar8 + 1;
        lVar9 = lVar9 + -0x220;
        if (iVar8 == 1) break;
      } while( true );
    }
LAB_0063c64c:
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
          goto LAB_0063c6d4;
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
LAB_0063c6d4:
    CObject(this_00,pDummy);
  }
  return this_00;
LAB_0063c620:
  CWorld::Remove(this);
  (*(this->super_CPlaceable)._vptr_CPlaceable[1])(this);
  if (iVar7 < 2) goto LAB_0063c64c;
  iVar6 = -iVar8;
  iVar7 = iVar7 + -1;
  if (iVar8 == 0) goto LAB_0063c64c;
  goto LAB_0063c5b8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c4e4` | **COPY** | `(unique, 0x100001ed, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63c50c` | **COPY** | `(unique, 0x100000b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x63c518` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x63c518` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x63c518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c518` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63c51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x63c51c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63c51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63c520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x63c520` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x63c520` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b0, 1), (unique, 0x100000ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x63c520` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x63c524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 14 | `0x63c528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x63c528` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63c528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63c52c` | **CBRANCH** | `` | `(ram, 0x63c540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x63c530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x63c530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63c530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63c534` | **CBRANCH** | `` | `(ram, 0x63c588, 1), (unique, 0x100000ad, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63c538` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x63c53c` | **COPY** | `(unique, 0x100000af, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x63c540` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x63c540` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x63c540` | **MULTIEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000ad, 1), (unique, 0x100000af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x63c540` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x63c540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63c544` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x63c544` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x63c548` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x63c548` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x63c54c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000205, 1)` | Signed integer less-than (<) |
| 34 | `0x63c54c` | **CBRANCH** | `` | `(ram, 0x63c520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63c54c` | **CAST** | `(unique, 0x10000205, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 36 | `0x63c550` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 37 | `0x63c554` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x63c554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 39 | `0x63c554` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63c558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x63c558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63c55c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x63c55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63c55c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x63c55c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x63c560` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x63c560` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x63c564` | **INT_ADD** | `(unique, 0x10000092, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 49 | `0x63c56c` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000092, 1), (const, 0x7f, 1)` | Bitwise AND |
| 50 | `0x63c56c` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 51 | `0x63c56c` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000008e, 1), (unique, 0x1000008f, 1)` | Bitwise OR |
| 52 | `0x63c570` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x63c570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 54 | `0x63c570` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63c574` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 56 | `0x63c574` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63c578` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x63c578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x63c578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63c580` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x63c580` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 62 | `0x63c584` | **BRANCH** | `` | `(ram, 0x63c58c, 1)` | Unconditional jump to target address |
| 63 | `0x63c588` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x63c58c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x63c58c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x63c594` | **CALL** | `` | `(ram, 0x63bcc4, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x63c594` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63c594` | **COPY** | `(unique, 0x100001f5, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 69 | `0x63c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x63c59c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63c59c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63c5a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x63c5a0` | **CBRANCH** | `` | `(ram, 0x63c6e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x63c5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x63c5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63c5a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x63c5a8` | **CBRANCH** | `` | `(ram, 0x63c64c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x63c5ac` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 79 | `0x63c5b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x63c5b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x63c5b8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x63c5b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x63c5c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Integer subtraction |
| 84 | `0x63c5c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x63c5c4` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x220, 8)` | Integer multiplication |
| 86 | `0x63c5c4` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x6df00, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 87 | `0x63c5c8` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 88 | `0x63c5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x63c5cc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x63c5cc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x63c5cc` | **MULTIEQUAL** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x63c5cc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x63c5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63c5d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x63c5d0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x63c5d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000020e, 1)` | Signed integer less-than (<) |
| 97 | `0x63c5d4` | **CBRANCH** | `` | `(ram, 0x63c608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x63c5d4` | **CAST** | `(unique, 0x1000020e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 99 | `0x63c5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 100 | `0x63c5d8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63c5dc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63c5dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x63c5e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x1a0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x63c5e4` | **CBRANCH** | `` | `(ram, 0x63c608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x63c5e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x63c5e8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x63c5e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x63c5ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 109 | `0x63c5f0` | **CBRANCH** | `` | `(ram, 0x63c608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x63c5f8` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(register, 0x40e0, 8), (const, 0x80, 8)` | Integer addition |
| 111 | `0x63c5f8` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x63c5f8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63c5f8` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x100001c5, 8), (unique, 0x100001b5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x63c5f8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 115 | `0x63c600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 116 | `0x63c600` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x63c604` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 118 | `0x63c604` | **CBRANCH** | `` | `(ram, 0x63c620, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x63c608` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x63c608` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x63c60c` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 122 | `0x63c610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 123 | `0x63c618` | **CBRANCH** | `` | `(ram, 0x63c5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x63c624` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 125 | `0x63c624` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x63c628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 127 | `0x63c628` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63c628` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63c630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x63c630` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x63c634` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x63c634` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x63c63c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 134 | `0x63c63c` | **CBRANCH** | `` | `(ram, 0x63c64c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x63c640` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40d8, 4)` | Two's complement negation (unary minus) |
| 136 | `0x63c644` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 137 | `0x63c648` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x63c648` | **CBRANCH** | `` | `(ram, 0x63c5b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x63c64c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x63c658` | **CALL** | `` | `(ram, 0x32fd40, 8), (unique, 0x100000bd, 8), (const, 0x5, 4)` | Direct function call |
| 141 | `0x63c658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x63c658` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63c658` | **COPY** | `(unique, 0x100001fd, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 144 | `0x63c660` | **COPY** | `(unique, 0x100000bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x63c664` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 146 | `0x63c664` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 147 | `0x63c664` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63c664` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63c668` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x63c668` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x63c668` | **MULTIEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000bc, 1), (unique, 0x100000ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x63c668` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x63c66c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 154 | `0x63c670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 155 | `0x63c670` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63c670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63c674` | **CBRANCH** | `` | `(ram, 0x63c688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x63c678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x63c678` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x63c678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63c67c` | **CBRANCH** | `` | `(ram, 0x63c6d0, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 162 | `0x63c680` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x63c684` | **COPY** | `(unique, 0x100000bb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x63c688` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x63c688` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x63c688` | **MULTIEQUAL** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b9, 1), (unique, 0x100000bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x63c688` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x63c688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x63c68c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x63c68c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x63c690` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x63c690` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x63c694` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000217, 1)` | Signed integer less-than (<) |
| 174 | `0x63c694` | **CBRANCH** | `` | `(ram, 0x63c668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x63c694` | **CAST** | `(unique, 0x10000217, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 176 | `0x63c698` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 177 | `0x63c69c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x63c69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 179 | `0x63c69c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x63c6a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x63c6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x63c6a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x63c6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x63c6a4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x63c6a4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x63c6a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x63c6a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x63c6ac` | **INT_ADD** | `(unique, 0x100000a5, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 189 | `0x63c6b4` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a5, 1), (const, 0x7f, 1)` | Bitwise AND |
| 190 | `0x63c6b4` | **INT_AND** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 191 | `0x63c6b4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100000a1, 1), (unique, 0x100000a2, 1)` | Bitwise OR |
| 192 | `0x63c6b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x63c6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 194 | `0x63c6b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63c6bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 196 | `0x63c6bc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x63c6c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x63c6c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x63c6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x63c6c8` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x63c6c8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 202 | `0x63c6cc` | **BRANCH** | `` | `(ram, 0x63c6d4, 1)` | Unconditional jump to target address |
| 203 | `0x63c6d0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x63c6d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x63c6d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x63c6dc` | **CALL** | `` | `(ram, 0x63bcc4, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x63c6dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x63c6e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 209 | `0x63c6e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x63c6e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x63c6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 212 | `0x63c6fc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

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
| lVar9 | (register, 0x40e0, 8) | ? | — | 263 | 1394 | 1131 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 187 | 1083 | 896 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 263 | 1083 | 820 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 259 | 1118 | 859 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 182 | 1118 | 936 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 259 | 1118 | 859 |
| pDummy | (register, 0x4000, 8) | ? | — | 162 | 395 | 233 |
| this | (register, 0x40a0, 8) | ? | — | 250 | 1415 | 1165 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 66 | 1101 | 1035 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 299 | 1141 | 842 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 56 | 1100 | 1044 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 292 | 1140 | 848 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 172 | 1114 | 942 |
| iVar6 | (unique, 0x56900, 4) | ? | — | 460 | 1114 | 654 |
| iVar6 | (register, 0x4040, 4) | ? | — | 180 | 1114 | 934 |
| iVar6 | (register, 0x4050, 4) | ? | — | 299 | 1140 | 841 |
| iVar6 | (register, 0x4050, 4) | ? | — | 1140 | 1406 | 266 |
| iVar6 | (register, 0x4050, 4) | ? | — | 1141 | 1142 | 1 |
| iVar6 | (register, 0x4058, 4) | ? | — | 66 | 1100 | 1034 |
| iVar6 | (register, 0x4058, 4) | ? | — | 1100 | 1402 | 302 |
| iVar6 | (register, 0x4058, 4) | ? | — | 1101 | 1102 | 1 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 53 | 74 | 21 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 289 | 307 | 18 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 462 | 1128 | 666 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 458 | 1128 | 670 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 1128 | 1130 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 396 | 1053 | 657 |
| this_00 | (register, 0x40a0, 8) | ? | — | 162 | 1054 | 892 |
| this_00 | (register, 0x40a0, 8) | ? | — | 395 | 1053 | 658 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1052 | 1417 | 365 |
| this_00 | (register, 0x40a0, 8) | ? | — | 436 | 1052 | 616 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1054 | 1413 | 359 |
| this_00 | (register, 0x40a0, 8) | ? | — | 466 | 1054 | 588 |
| bVar3 | (unique, 0x100000ad, 1) | ? | — | 90 | 1320 | 1230 |
| bVar3 | (unique, 0x100000ae, 1) | ? | — | 1319 | 1320 | 1 |
| bVar3 | (unique, 0x100000af, 1) | ? | — | 1320 | 1321 | 1 |
| bVar3 | (unique, 0x100000b0, 1) | ? | — | 1319 | 1322 | 3 |
| bVar3 | (unique, 0x100000b9, 1) | ? | — | 323 | 1332 | 1009 |
| bVar3 | (unique, 0x100000ba, 1) | ? | — | 1331 | 1332 | 1 |
| bVar3 | (unique, 0x100000bb, 1) | ? | — | 1332 | 1333 | 1 |
| bVar3 | (unique, 0x100000bc, 1) | ? | — | 1331 | 1334 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 250 | 253 | 3 |
| pCVar2 | (unique, 0x100001ed, 8) | ? | — | 1367 | 1409 | 42 |
| pCVar2 | (unique, 0x100001f5, 8) | ? | — | 1375 | 1410 | 35 |
| pCVar2 | (unique, 0x100001fd, 8) | ? | — | 1381 | 1411 | 30 |
| lVar5 | (unique, 0x10000099, 8) | ? | — | 188 | 1168 | 980 |
| lVar5 | (register, 0x4048, 8) | ? | — | 180 | 1168 | 988 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 188 | 1168 | 980 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 203 | 1395 | 1192 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 125 | 141 | 16 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 358 | 374 | 16 |
| bVar1 | (unique, 0x4b700, 1) | ? | — | 101 | 1412 | 1311 |
| bVar1 | (unique, 0x4b700, 1) | ? | — | 334 | 1416 | 1082 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummyObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDummy | CDummyObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40e0, 8) | 0x63c5cc | PTRADD@0x63c5dc, PTRADD@0x63c5e8, INT_ADD@0x63c5f8, INT_ADD@0x63c60c |
| iVar8 | (register, 0x40d8, 4) | 0x63c5cc | INT_2COMP@0x63c640, INT_EQUAL@0x63c648, INT_ADD@0x63c608 |
| iVar6 | (register, 0x4040, 4) | 0x63c5b8 | INT_SEXT@0x63c5b8, INT_SUB@0x63c5c0, INT_SEXT@0x63c5c4 |
| iVar6 | (register, 0x4050, 4) | 0x63c668 | INT_ADD@0x63c668 |
| iVar6 | (register, 0x4050, 4) | 0x63c688 | MULTIEQUAL@0x63c668, INT_SEXT@0x63c68c, INT_SEXT@0x63c68c |
| iVar6 | (register, 0x4058, 4) | 0x63c520 | INT_ADD@0x63c520 |
| iVar6 | (register, 0x4058, 4) | 0x63c540 | MULTIEQUAL@0x63c520, INT_SEXT@0x63c544, INT_SEXT@0x63c544 |
| iVar7 | (register, 0x40b8, 4) | 0x63c5b8 | INT_SLESS@0x63c63c, INT_ADD@0x63c644 |
| this_00 | (register, 0x40a0, 8) | 0x63c6e0 | COPY@0x63c6e0 |
| this_00 | (register, 0x40a0, 8) | 0x63c58c | CALL@0x63c594, INT_EQUAL@0x63c5a0, MULTIEQUAL@0x63c6e0 |
| this_00 | (register, 0x40a0, 8) | 0x63c6d4 | CALL@0x63c6dc, MULTIEQUAL@0x63c6e0 |
| bVar3 | (unique, 0x100000ad, 1) | 0x63c520 | CBRANCH@0x63c534, MULTIEQUAL@0x63c540 |
| bVar3 | (unique, 0x100000ae, 1) | 0x63c540 | MULTIEQUAL@0x63c520 |
| bVar3 | (unique, 0x100000b9, 1) | 0x63c668 | CBRANCH@0x63c67c, MULTIEQUAL@0x63c688 |
| bVar3 | (unique, 0x100000ba, 1) | 0x63c688 | MULTIEQUAL@0x63c668 |
| lVar5 | (unique, 0x10000099, 8) | 0x63c5cc | INT_ADD@0x63c5c8 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 153

## Decompiler AST

Nodes: 454 | Edges: 453

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c4e4 | — |
| block_1 | BlockNode | B1 | 0x63c520 | — |
| block_2 | BlockNode | B2 | 0x63c530 | — |
| block_3 | BlockNode | B3 | 0x63c588 | — |
| block_4 | BlockNode | B4 | 0x63c538 | — |
| block_5 | BlockNode | B5 | 0x63c540 | — |
| block_6 | BlockNode | B6 | 0x63c550 | — |
| block_7 | BlockNode | B7 | 0x63c58c | — |
| block_8 | BlockNode | B8 | 0x63c5a4 | — |
| block_9 | BlockNode | B9 | 0x63c5ac | — |
| block_10 | BlockNode | B10 | 0x63c5b8 | — |
| block_11 | BlockNode | B11 | 0x63c5cc | — |
| block_12 | BlockNode | B12 | 0x63c5d8 | — |
| block_13 | BlockNode | B13 | 0x63c5e8 | — |
| block_14 | BlockNode | B14 | 0x63c5f4 | — |
| block_15 | BlockNode | B15 | 0x63c620 | — |
| block_16 | BlockNode | B16 | 0x63c640 | — |
| block_17 | BlockNode | B17 | 0x63c608 | — |
| block_18 | BlockNode | B18 | 0x63c64c | — |
| block_19 | BlockNode | B19 | 0x63c668 | — |
| block_20 | BlockNode | B20 | 0x63c678 | — |
| block_21 | BlockNode | B21 | 0x63c6d0 | — |
| block_22 | BlockNode | B22 | 0x63c680 | — |
| block_23 | BlockNode | B23 | 0x63c688 | — |
| block_24 | BlockNode | B24 | 0x63c698 | — |
| block_25 | BlockNode | B25 | 0x63c6d4 | — |
| block_26 | BlockNode | B26 | 0x63c6e0 | — |
| stmt_0 | StmtNode | assignment | 0x63c4e4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ed, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c50c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b0, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x63c518 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x63c518 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c518 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c518 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bd0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | store | 0x63c51c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c51c | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c51c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63c520 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c520 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63c520 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x100000b0, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c520 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63c524 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x63c528 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63c528 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63c528 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x63c52c | 17 |
| expr_35 | ExprNode | None (ram, 0x63c540, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | store | 0x63c530 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63c530 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c530 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x63c534 | 21 |
| expr_43 | ExprNode | None (ram, 0x63c588, 1), (unique, 0x100000ad, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c538 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c53c | 23 |
| expr_47 | ExprNode | (unique, 0x100000af, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x63c540 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63c540 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63c540 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000ad, 1), (unique, 0x100000af, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x63c540 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63c540 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63c544 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63c544 | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63c548 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | load | 0x63c548 | 32 |
| expr_65 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63c54c | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000205, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x63c54c | 34 |
| expr_69 | ExprNode | None (ram, 0x63c520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x63c54c | 35 |
| expr_71 | ExprNode | (unique, 0x10000205, 1) (unique, 0x4b700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x63c550 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x63c554 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | store | 0x63c554 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x63c554 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | load | 0x63c558 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63c558 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x63c55c | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63c55c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63c55c | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63c55c | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63c560 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | load | 0x63c560 | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63c564 | 48 |
| expr_97 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x63c56c | 49 |
| expr_99 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000092, 1), (const, 0x7f, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x63c56c | 50 |
| expr_101 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x63c56c | 51 |
| expr_103 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000008e, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x63c570 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | store | 0x63c570 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x63c570 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | load | 0x63c574 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63c574 | 56 |
| expr_113 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x63c578 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63c578 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63c578 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63c580 | 60 |
| expr_121 | ExprNode | (unique, 0x10000206, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x63c580 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000206, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x63c584 | 62 |
| expr_125 | ExprNode | None (ram, 0x63c58c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x63c588 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63c58c | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63c58c | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x63c594 | 66 |
| expr_133 | ExprNode | None (ram, 0x63bcc4, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63c594 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63c594 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f5, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x63c59c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x63c59c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63c59c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63c5a0 | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x63c5a0 | 73 |
| expr_147 | ExprNode | None (ram, 0x63c6e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x63c5a4 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63c5a4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63c5a8 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x63c5a8 | 77 |
| expr_155 | ExprNode | None (ram, 0x63c64c, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x63c5ac | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 4) (const, 0x5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63c5b8 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63c5b8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63c5b8 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63c5b8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63c5c0 | 83 |
| expr_167 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63c5c4 | 84 |
| expr_169 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63c5c4 | 85 |
| expr_171 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x220, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63c5c4 | 86 |
| expr_173 | ExprNode | (register, 0x40e0, 8) (unique, 0x6df00, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63c5c8 | 87 |
| expr_175 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_176 | StmtNode | load | 0x63c5cc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63c5cc | 89 |
| expr_179 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63c5cc | 90 |
| expr_181 | ExprNode | (register, 0x40d8, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63c5cc | 91 |
| expr_183 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8), (register, 0x40c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63c5cc | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63c5cc | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63c5d0 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | load | 0x63c5d0 | 95 |
| expr_191 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63c5d4 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000020e, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x63c5d4 | 97 |
| expr_195 | ExprNode | None (ram, 0x63c608, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x63c5d4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000020e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_198 | StmtNode | load | 0x63c5d8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63c5d8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63c5dc | 101 |
| expr_203 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63c5dc | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x63c5e0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x1a0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x63c5e4 | 104 |
| expr_209 | ExprNode | None (ram, 0x63c608, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x63c5e8 | 105 |
| expr_211 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63c5e8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63c5e8 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x63c5ec | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x3, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x63c5f0 | 109 |
| expr_219 | ExprNode | None (ram, 0x63c608, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x63c5f8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40e0, 8), (const, 0x80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63c5f8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x63c5f8 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63c5f8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100001c5, 8), (unique, 0x100001b5, 8), (co... | — | — |
| stmt_228 | StmtNode | assignment | 0x63c5f8 | 114 |
| expr_229 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_230 | StmtNode | call | 0x63c600 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (register, 0x40a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63c600 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xfa, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63c604 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x63c604 | 118 |
| expr_237 | ExprNode | None (ram, 0x63c620, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x63c608 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x63c608 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x63c60c | 121 |
| expr_243 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63c610 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x63c618 | 123 |
| expr_247 | ExprNode | None (ram, 0x63c5cc, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x63c624 | 124 |
| expr_249 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63c624 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1b7, 4) | — | — |
| stmt_252 | StmtNode | load | 0x63c628 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63c628 | 127 |
| expr_255 | ExprNode | (unique, 0x10000135, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63c628 | 128 |
| expr_257 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x63c630 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63c630 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x63c634 | 131 |
| expr_263 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63c634 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1bf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x63c63c | 133 |
| expr_267 | ExprNode | (unique, 0x2400, 1) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x63c63c | 134 |
| expr_269 | ExprNode | None (ram, 0x63c64c, 1), (unique, 0x2400, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x63c640 | 135 |
| expr_271 | ExprNode | (unique, 0x56900, 4) (register, 0x40d8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63c644 | 136 |
| expr_273 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63c648 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x63c648 | 138 |
| expr_277 | ExprNode | None (ram, 0x63c5b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x63c64c | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_280 | StmtNode | call | 0x63c658 | 140 |
| expr_281 | ExprNode | None (ram, 0x32fd40, 8), (unique, 0x100000bd, 8), (const, 0x5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x63c658 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x11b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x63c658 | 142 |
| expr_285 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63c658 | 143 |
| expr_287 | ExprNode | (unique, 0x100001fd, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63c660 | 144 |
| expr_289 | ExprNode | (unique, 0x100000bc, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | load | 0x63c664 | 145 |
| expr_291 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x63c664 | 146 |
| expr_293 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63c664 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63c664 | 148 |
| expr_297 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bd0, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63c668 | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63c668 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63c668 | 151 |
| expr_303 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000bc, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x63c668 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63c66c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_308 | StmtNode | store | 0x63c670 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63c670 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x139, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63c670 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x14, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x63c674 | 157 |
| expr_315 | ExprNode | None (ram, 0x63c688, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | store | 0x63c678 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63c678 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x63c678 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x14, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x63c67c | 161 |
| expr_323 | ExprNode | None (ram, 0x63c6d0, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x63c680 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63c684 | 163 |
| expr_327 | ExprNode | (unique, 0x100000bb, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | load | 0x63c688 | 164 |
| expr_329 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63c688 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x63c688 | 166 |
| expr_333 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b9, 1), (unique, 0x100000bb, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x63c688 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63c688 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63c68c | 169 |
| expr_339 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63c68c | 170 |
| expr_341 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63c690 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_344 | StmtNode | load | 0x63c690 | 172 |
| expr_345 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x63c694 | 173 |
| expr_347 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000217, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x63c694 | 174 |
| expr_349 | ExprNode | None (ram, 0x63c668, 1), (unique, 0x30c00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x63c694 | 175 |
| expr_351 | ExprNode | (unique, 0x10000217, 1) (unique, 0x4b700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x63c698 | 176 |
| expr_353 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x63c69c | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | store | 0x63c69c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x63c69c | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x15c, 4) | — | — |
| stmt_360 | StmtNode | load | 0x63c6a0 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63c6a0 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x63c6a4 | 182 |
| expr_365 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x63c6a4 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x14, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63c6a4 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63c6a4 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63c6a8 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_374 | StmtNode | load | 0x63c6a8 | 187 |
| expr_375 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63c6ac | 188 |
| expr_377 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x63c6b4 | 189 |
| expr_379 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a5, 1), (const, 0x7f, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x63c6b4 | 190 |
| expr_381 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x63c6b4 | 191 |
| expr_383 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000a1, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x63c6b8 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | store | 0x63c6b8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x63c6b8 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x17e, 4) | — | — |
| stmt_390 | StmtNode | load | 0x63c6bc | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x63c6bc | 196 |
| expr_393 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x63c6c0 | 197 |
| expr_395 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63c6c0 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63c6c0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x14, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63c6c8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000218, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_402 | StmtNode | assignment | 0x63c6c8 | 201 |
| expr_403 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000218, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x63c6cc | 202 |
| expr_405 | ExprNode | None (ram, 0x63c6d4, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x63c6d0 | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63c6d4 | 204 |
| expr_409 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63c6d4 | 205 |
| expr_411 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_412 | StmtNode | call | 0x63c6dc | 206 |
| expr_413 | ExprNode | None (ram, 0x63bcc4, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63c6dc | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x18b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x63c6e0 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63c6e0 | 209 |
| expr_419 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63c6e0 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_422 | StmtNode | return | 0x63c6fc | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63c6fc | 212 |
| expr_425 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c4e4 | (unique, 0x100001ed, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100001ed, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 1 | 0x63c50c | (unique, 0x100000b0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000b0, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x63c518 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x63c518 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x63c518 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x63c518 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bd0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x63c51c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x63c51c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | inferred |
| 8 | 0x63c51c | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 9 | 0x63c520 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 10 | 0x63c520 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 11 | 0x63c520 | (unique, 0x100000ad, 1) = phi((unique, 0x100000b0, 1), (unique, 0x100000ae, 1)) | (unique, 0x100000ad, 1) | (unique, 0x100000b0, 1), (unique, 0x100000ae, 1) | inferred |
| 12 | 0x63c520 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 13 | 0x63c524 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 14 | 0x63c528 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x63c528 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x50, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x50, 4) | inferred |
| 16 | 0x63c528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x14, 8) | inferred |
| 17 | 0x63c52c | if ((register, 0x108, 1)) goto (ram, 0x63c540, 1) |  | (ram, 0x63c540, 1), (register, 0x108, 1) | inferred |
| 18 | 0x63c530 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x63c530 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x55, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x55, 4) | inferred |
| 20 | 0x63c530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x14, 8) | inferred |
| 21 | 0x63c534 | if ((unique, 0x100000ad, 1)) goto (ram, 0x63c588, 1) |  | (ram, 0x63c588, 1), (unique, 0x100000ad, 1) | inferred |
| 22 | 0x63c538 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x63c53c | (unique, 0x100000af, 1) = copy((const, 0x1, 1)) | (unique, 0x100000af, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x63c540 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x63c540 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 26 | 0x63c540 | (unique, 0x100000ae, 1) = phi((unique, 0x100000ad, 1), (unique, 0x100000af, 1)) | (unique, 0x100000ae, 1) | (unique, 0x100000ad, 1), (unique, 0x100000af, 1) | inferred |
| 27 | 0x63c540 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 28 | 0x63c540 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 29 | 0x63c544 | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 30 | 0x63c544 | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 31 | 0x63c548 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 32 | 0x63c548 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x63c54c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000205, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000205, 1) | inferred |
| 34 | 0x63c54c | if ((unique, 0x30c00, 1)) goto (ram, 0x63c520, 1) |  | (ram, 0x63c520, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x63c54c | (unique, 0x10000205, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000205, 1) | (unique, 0x4b700, 1) | inferred |
| 36 | 0x63c550 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 37 | 0x63c554 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 38 | 0x63c554 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 39 | 0x63c554 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x73, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x73, 4) | inferred |
| 40 | 0x63c558 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x63c558 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 42 | 0x63c55c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x63c55c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x14, 8) | inferred |
| 44 | 0x63c55c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x63c55c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x63c560 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 47 | 0x63c560 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x63c564 | (unique, 0x10000092, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000092, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 49 | 0x63c56c | (unique, 0x1000008f, 1) = int_and((unique, 0x10000092, 1), (const, 0x7f, 1)) | (unique, 0x1000008f, 1) | (unique, 0x10000092, 1), (const, 0x7f, 1) | inferred |
| 50 | 0x63c56c | (unique, 0x1000008e, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000008e, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 51 | 0x63c56c | (unique, 0x74900, 1) = int_or((unique, 0x1000008e, 1), (unique, 0x1000008f, 1)) | (unique, 0x74900, 1) | (unique, 0x1000008e, 1), (unique, 0x1000008f, 1) | inferred |
| 52 | 0x63c570 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 53 | 0x63c570 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 54 | 0x63c570 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x95, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x95, 4) | inferred |
| 55 | 0x63c574 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 56 | 0x63c574 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 57 | 0x63c578 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x63c578 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x63c578 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x14, 8) | inferred |
| 60 | 0x63c580 | (unique, 0x10000206, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x10000206, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 61 | 0x63c580 | (register, 0x40a0, 8) = cast((unique, 0x10000206, 8)) | (register, 0x40a0, 8) | (unique, 0x10000206, 8) | inferred |
| 62 | 0x63c584 | branch((ram, 0x63c58c, 1)) |  | (ram, 0x63c58c, 1) | inferred |
| 63 | 0x63c588 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x63c58c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 65 | 0x63c58c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 66 | 0x63c594 | (ram, 0x63bcc4, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) |  | (ram, 0x63bcc4, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x63c594 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa2, 4) | inferred |
| 68 | 0x63c594 | (unique, 0x100001f5, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100001f5, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 69 | 0x63c59c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x63c59c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa8, 4) | inferred |
| 71 | 0x63c59c | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 72 | 0x63c5a0 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x63c5a0 | if ((unique, 0x31400, 1)) goto (ram, 0x63c6e0, 1) |  | (ram, 0x63c6e0, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x63c5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x63c5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x10, 8) | inferred |
| 76 | 0x63c5a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x63c5a8 | if ((unique, 0x31500, 1)) goto (ram, 0x63c64c, 1) |  | (ram, 0x63c64c, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x63c5ac | (register, 0x40b8, 4) = copy((const, 0x5, 4)) | (register, 0x40b8, 4) | (const, 0x5, 4) | inferred |
| 79 | 0x63c5b8 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 80 | 0x63c5b8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 81 | 0x63c5b8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 82 | 0x63c5b8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 83 | 0x63c5c0 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4040, 4) | exact |
| 84 | 0x63c5c4 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 85 | 0x63c5c4 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x220, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x220, 8) | inferred |
| 86 | 0x63c5c4 | (register, 0x40e0, 8) = (unique, 0x6df00, 8) + (const, 0xffffffffffffff80, 8) | (register, 0x40e0, 8) | (unique, 0x6df00, 8), (const, 0xffffffffffffff80, 8) | exact |
| 87 | 0x63c5c8 | (register, 0x40c0, 8) = (unique, 0x10000099, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8) | exact |
| 88 | 0x63c5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x63c5cc | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 90 | 0x63c5cc | (register, 0x40d8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 91 | 0x63c5cc | (unique, 0x10000099, 8) = phi((register, 0x4048, 8), (register, 0x40c0, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8), (register, 0x40c0, 8) | inferred |
| 92 | 0x63c5cc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 93 | 0x63c5cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 94 | 0x63c5d0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 95 | 0x63c5d0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x63c5d4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000020e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000020e, 1) | inferred |
| 97 | 0x63c5d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c608, 1) |  | (ram, 0x63c608, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x63c5d4 | (unique, 0x1000020e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000020e, 1) | (unique, 0x4b700, 1) | inferred |
| 99 | 0x63c5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 100 | 0x63c5d8 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 101 | 0x63c5dc | (unique, 0x1000018d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x63c5dc | (unique, 0x24100, 8) = ptradd((unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018d, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 103 | 0x63c5e0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x1a0, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x1a0, 8) | inferred |
| 104 | 0x63c5e4 | if ((register, 0x108, 1)) goto (ram, 0x63c608, 1) |  | (ram, 0x63c608, 1), (register, 0x108, 1) | inferred |
| 105 | 0x63c5e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x63c5e8 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x63c5e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019d, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 108 | 0x63c5ec | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x3, 1) | inferred |
| 109 | 0x63c5f0 | if ((register, 0x108, 1)) goto (ram, 0x63c608, 1) |  | (ram, 0x63c608, 1), (register, 0x108, 1) | inferred |
| 110 | 0x63c5f8 | (unique, 0x100001b5, 8) = (register, 0x40e0, 8) + (const, 0x80, 8) | (unique, 0x100001b5, 8) | (register, 0x40e0, 8), (const, 0x80, 8) | exact |
| 111 | 0x63c5f8 | (unique, 0x100001bd, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 112 | 0x63c5f8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 113 | 0x63c5f8 | (unique, 0x1000020f, 8) = ptradd((unique, 0x100001c5, 8), (unique, 0x100001b5, 8), (const, 0x1, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100001c5, 8), (unique, 0x100001b5, 8), (const, 0x1, 8) | inferred |
| 114 | 0x63c5f8 | (register, 0x40a0, 8) = cast((unique, 0x1000020f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000020f, 8) | inferred |
| 115 | 0x63c600 | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (register, 0x40a0, 8) | inferred |
| 116 | 0x63c600 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xfa, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xfa, 4) | inferred |
| 117 | 0x63c604 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 118 | 0x63c604 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c620, 1) |  | (ram, 0x63c620, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x63c608 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 120 | 0x63c608 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 121 | 0x63c60c | (register, 0x40e0, 8) = (register, 0x40e0, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 122 | 0x63c610 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 123 | 0x63c618 | if ((register, 0x108, 1)) goto (ram, 0x63c5cc, 1) |  | (ram, 0x63c5cc, 1), (register, 0x108, 1) | inferred |
| 124 | 0x63c624 | (ram, 0x32e6a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | inferred |
| 125 | 0x63c624 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b7, 4) | inferred |
| 126 | 0x63c628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 127 | 0x63c628 | (unique, 0x10000135, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x63c628 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 129 | 0x63c630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x63c630 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 131 | 0x63c634 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 132 | 0x63c634 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1bf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1bf, 4) | inferred |
| 133 | 0x63c63c | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x40b8, 4), (const, 0x2, 4) | inferred |
| 134 | 0x63c63c | if ((unique, 0x2400, 1)) goto (ram, 0x63c64c, 1) |  | (ram, 0x63c64c, 1), (unique, 0x2400, 1) | inferred |
| 135 | 0x63c640 | (unique, 0x56900, 4) = int_2comp((register, 0x40d8, 4)) | (unique, 0x56900, 4) | (register, 0x40d8, 4) | inferred |
| 136 | 0x63c644 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 137 | 0x63c648 | (unique, 0x31300, 1) = int_equal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 138 | 0x63c648 | if ((unique, 0x31300, 1)) goto (ram, 0x63c5b8, 1) |  | (ram, 0x63c5b8, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x63c64c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 140 | 0x63c658 | (ram, 0x32fd40, 8)((unique, 0x100000bd, 8), (const, 0x5, 4)) |  | (ram, 0x32fd40, 8), (unique, 0x100000bd, 8), (const, 0x5, 4) | inferred |
| 141 | 0x63c658 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x11b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x11b, 4) | inferred |
| 142 | 0x63c658 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 143 | 0x63c658 | (unique, 0x100001fd, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100001fd, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 144 | 0x63c660 | (unique, 0x100000bc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000bc, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x63c664 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 146 | 0x63c664 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 147 | 0x63c664 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 148 | 0x63c664 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bd0, 8), (const, 0x14, 8) | inferred |
| 149 | 0x63c668 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 150 | 0x63c668 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 151 | 0x63c668 | (unique, 0x100000b9, 1) = phi((unique, 0x100000bc, 1), (unique, 0x100000ba, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000bc, 1), (unique, 0x100000ba, 1) | inferred |
| 152 | 0x63c668 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 153 | 0x63c66c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 154 | 0x63c670 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 155 | 0x63c670 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x139, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x139, 4) | inferred |
| 156 | 0x63c670 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x14, 8) | inferred |
| 157 | 0x63c674 | if ((register, 0x108, 1)) goto (ram, 0x63c688, 1) |  | (ram, 0x63c688, 1), (register, 0x108, 1) | inferred |
| 158 | 0x63c678 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 159 | 0x63c678 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13e, 4) | inferred |
| 160 | 0x63c678 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x14, 8) | inferred |
| 161 | 0x63c67c | if ((unique, 0x100000b9, 1)) goto (ram, 0x63c6d0, 1) |  | (ram, 0x63c6d0, 1), (unique, 0x100000b9, 1) | inferred |
| 162 | 0x63c680 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x63c684 | (unique, 0x100000bb, 1) = copy((const, 0x1, 1)) | (unique, 0x100000bb, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x63c688 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x63c688 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 166 | 0x63c688 | (unique, 0x100000ba, 1) = phi((unique, 0x100000b9, 1), (unique, 0x100000bb, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b9, 1), (unique, 0x100000bb, 1) | inferred |
| 167 | 0x63c688 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 168 | 0x63c688 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 169 | 0x63c68c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 170 | 0x63c68c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 171 | 0x63c690 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 172 | 0x63c690 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x63c694 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000217, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000217, 1) | inferred |
| 174 | 0x63c694 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c668, 1) |  | (ram, 0x63c668, 1), (unique, 0x30c00, 1) | inferred |
| 175 | 0x63c694 | (unique, 0x10000217, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000217, 1) | (unique, 0x4b700, 1) | inferred |
| 176 | 0x63c698 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 177 | 0x63c69c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 178 | 0x63c69c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 179 | 0x63c69c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x15c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x15c, 4) | inferred |
| 180 | 0x63c6a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x63c6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 182 | 0x63c6a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x63c6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x14, 8) | inferred |
| 184 | 0x63c6a4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 185 | 0x63c6a4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 186 | 0x63c6a8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 187 | 0x63c6a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x63c6ac | (unique, 0x100000a5, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100000a5, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 189 | 0x63c6b4 | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a5, 1), (const, 0x7f, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a5, 1), (const, 0x7f, 1) | inferred |
| 190 | 0x63c6b4 | (unique, 0x100000a1, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100000a1, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 191 | 0x63c6b4 | (unique, 0x74900, 1) = int_or((unique, 0x100000a1, 1), (unique, 0x100000a2, 1)) | (unique, 0x74900, 1) | (unique, 0x100000a1, 1), (unique, 0x100000a2, 1) | inferred |
| 192 | 0x63c6b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 193 | 0x63c6b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 194 | 0x63c6b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17e, 4) | inferred |
| 195 | 0x63c6bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 196 | 0x63c6bc | (unique, 0x10000175, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 197 | 0x63c6c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x63c6c0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 199 | 0x63c6c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x14, 8) | inferred |
| 200 | 0x63c6c8 | (unique, 0x10000218, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)) | (unique, 0x10000218, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 201 | 0x63c6c8 | (register, 0x40a0, 8) = cast((unique, 0x10000218, 8)) | (register, 0x40a0, 8) | (unique, 0x10000218, 8) | inferred |
| 202 | 0x63c6cc | branch((ram, 0x63c6d4, 1)) |  | (ram, 0x63c6d4, 1) | inferred |
| 203 | 0x63c6d0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x63c6d4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 205 | 0x63c6d4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 206 | 0x63c6dc | (ram, 0x63bcc4, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) |  | (ram, 0x63bcc4, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x63c6dc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x18b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x18b, 4) | inferred |
| 208 | 0x63c6e0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 209 | 0x63c6e0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 210 | 0x63c6e0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 211 | 0x63c6fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x63c6fc | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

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
    BB0["Block 0\n0x63c4e4\n0x63c51c"]
    BB1["Block 1\n0x63c520\n0x63c52c"]
    BB2["Block 2\n0x63c530\n0x63c534"]
    BB3["Block 3\n0x63c588\n0x63c588"]
    BB4["Block 4\n0x63c538\n0x63c53c"]
    BB5["Block 5\n0x63c540\n0x63c54c"]
    BB6["Block 6\n0x63c550\n0x63c584"]
    BB7["Block 7\n0x63c58c\n0x63c5a0"]
    BB8["Block 8\n0x63c5a4\n0x63c5a8"]
    BB9["Block 9\n0x63c5ac\n0x63c5b4"]
    BB10["Block 10\n0x63c5b8\n0x63c5c8"]
    BB11["Block 11\n0x63c5cc\n0x63c5d4"]
    BB12["Block 12\n0x63c5d8\n0x63c5e4"]
    BB13["Block 13\n0x63c5e8\n0x63c5f0"]
    BB14["Block 14\n0x63c5f4\n0x63c604"]
    BB15["Block 15\n0x63c620\n0x63c63c"]
    BB16["Block 16\n0x63c640\n0x63c648"]
    BB17["Block 17\n0x63c608\n0x63c618"]
    BB18["Block 18\n0x63c64c\n0x63c664"]
    BB19["Block 19\n0x63c668\n0x63c674"]
    BB20["Block 20\n0x63c678\n0x63c67c"]
    BB21["Block 21\n0x63c6d0\n0x63c6d0"]
    BB22["Block 22\n0x63c680\n0x63c684"]
    BB23["Block 23\n0x63c688\n0x63c694"]
    BB24["Block 24\n0x63c698\n0x63c6cc"]
    BB25["Block 25\n0x63c6d4\n0x63c6dc"]
    BB26["Block 26\n0x63c6e0\n0x63c6fc"]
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
| 0 | 0x63c4e4 | 0x63c51c | 0 | 1 |
| 1 | 0x63c520 | 0x63c52c | 2 | 2 |
| 2 | 0x63c530 | 0x63c534 | 1 | 2 |
| 3 | 0x63c588 | 0x63c588 | 1 | 1 |
| 4 | 0x63c538 | 0x63c53c | 1 | 1 |
| 5 | 0x63c540 | 0x63c54c | 2 | 2 |
| 6 | 0x63c550 | 0x63c584 | 1 | 1 |
| 7 | 0x63c58c | 0x63c5a0 | 2 | 2 |
| 8 | 0x63c5a4 | 0x63c5a8 | 1 | 2 |
| 9 | 0x63c5ac | 0x63c5b4 | 1 | 1 |
| 10 | 0x63c5b8 | 0x63c5c8 | 2 | 1 |
| 11 | 0x63c5cc | 0x63c5d4 | 2 | 2 |
| 12 | 0x63c5d8 | 0x63c5e4 | 1 | 2 |
| 13 | 0x63c5e8 | 0x63c5f0 | 1 | 2 |
| 14 | 0x63c5f4 | 0x63c604 | 1 | 2 |
| 15 | 0x63c620 | 0x63c63c | 1 | 2 |
| 16 | 0x63c640 | 0x63c648 | 1 | 2 |
| 17 | 0x63c608 | 0x63c618 | 4 | 2 |
| 18 | 0x63c64c | 0x63c664 | 4 | 1 |
| 19 | 0x63c668 | 0x63c674 | 2 | 2 |
| 20 | 0x63c678 | 0x63c67c | 1 | 2 |
| 21 | 0x63c6d0 | 0x63c6d0 | 1 | 1 |
| 22 | 0x63c680 | 0x63c684 | 1 | 1 |
| 23 | 0x63c688 | 0x63c694 | 2 | 2 |
| 24 | 0x63c698 | 0x63c6cc | 1 | 1 |
| 25 | 0x63c6d4 | 0x63c6dc | 2 | 1 |
| 26 | 0x63c6e0 | 0x63c6fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x63c4e4\n0x63c51f"]
    BB1["Block 1\n0x63c520\n0x63c52f"]
    BB2["Block 2\n0x63c530\n0x63c537"]
    BB3["Block 3\n0x63c538\n0x63c53f"]
    BB4["Block 4\n0x63c540\n0x63c54f"]
    BB5["Block 5\n0x63c550\n0x63c587"]
    BB6["Block 6\n0x63c588\n0x63c58b"]
    BB7["Block 7\n0x63c58c\n0x63c5a3"]
    BB8["Block 8\n0x63c5a4\n0x63c5ab"]
    BB9["Block 9\n0x63c5ac\n0x63c5b7"]
    BB10["Block 10\n0x63c5b8\n0x63c5cb"]
    BB11["Block 11\n0x63c5cc\n0x63c5d7"]
    BB12["Block 12\n0x63c5d8\n0x63c5e7"]
    BB13["Block 13\n0x63c5e8\n0x63c5f3"]
    BB14["Block 14\n0x63c5f4\n0x63c607"]
    BB15["Block 15\n0x63c608\n0x63c61b"]
    BB16["Block 16\n0x63c61c\n0x63c61f"]
    BB17["Block 17\n0x63c620\n0x63c63f"]
    BB18["Block 18\n0x63c640\n0x63c64b"]
    BB19["Block 19\n0x63c64c\n0x63c667"]
    BB20["Block 20\n0x63c668\n0x63c677"]
    BB21["Block 21\n0x63c678\n0x63c67f"]
    BB22["Block 22\n0x63c680\n0x63c687"]
    BB23["Block 23\n0x63c688\n0x63c697"]
    BB24["Block 24\n0x63c698\n0x63c6cf"]
    BB25["Block 25\n0x63c6d0\n0x63c6d3"]
    BB26["Block 26\n0x63c6d4\n0x63c6df"]
    BB27["Block 27\n0x63c6e0\n0x63c6ff"]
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
| 0 | 0x63c4e4 | 0x63c51f | 15 |
| 1 | 0x63c520 | 0x63c52f | 4 |
| 2 | 0x63c530 | 0x63c537 | 2 |
| 3 | 0x63c538 | 0x63c53f | 2 |
| 4 | 0x63c540 | 0x63c54f | 4 |
| 5 | 0x63c550 | 0x63c587 | 14 |
| 6 | 0x63c588 | 0x63c58b | 1 |
| 7 | 0x63c58c | 0x63c5a3 | 6 |
| 8 | 0x63c5a4 | 0x63c5ab | 2 |
| 9 | 0x63c5ac | 0x63c5b7 | 3 |
| 10 | 0x63c5b8 | 0x63c5cb | 5 |
| 11 | 0x63c5cc | 0x63c5d7 | 3 |
| 12 | 0x63c5d8 | 0x63c5e7 | 4 |
| 13 | 0x63c5e8 | 0x63c5f3 | 3 |
| 14 | 0x63c5f4 | 0x63c607 | 5 |
| 15 | 0x63c608 | 0x63c61b | 5 |
| 16 | 0x63c61c | 0x63c61f | 1 |
| 17 | 0x63c620 | 0x63c63f | 8 |
| 18 | 0x63c640 | 0x63c64b | 3 |
| 19 | 0x63c64c | 0x63c667 | 7 |
| 20 | 0x63c668 | 0x63c677 | 4 |
| 21 | 0x63c678 | 0x63c67f | 2 |
| 22 | 0x63c680 | 0x63c687 | 2 |
| 23 | 0x63c688 | 0x63c697 | 4 |
| 24 | 0x63c698 | 0x63c6cf | 14 |
| 25 | 0x63c6d0 | 0x63c6d3 | 1 |
| 26 | 0x63c6d4 | 0x63c6df | 3 |
| 27 | 0x63c6e0 | 0x63c6ff | 8 |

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
| parameter | pDummy | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x63bcc4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fd40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x63bcc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Create_caller["Create"]
    Create_caller --> Create
    CObject_callee["CObject"]
    Create -->|"call"| CObject_callee
    IsVisible_callee["IsVisible"]
    Create -->|"call"| IsVisible_callee
    Remove_callee["Remove"]
    Create -->|"call"| Remove_callee
    None_callee[""]
    Create --->|"indirect"| None_callee
    TryToFreeUpWaterCreatures_callee["TryToFreeUpWaterCreatures"]
    Create -->|"call"| TryToFreeUpWaterCreatures_callee
    CObject_callee["CObject"]
    Create -->|"call"| CObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `CObject` | `0x320270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CObject` | `CObject` | `0x63bcc4` | `0x63c594` | No | No |  |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x63c600` | No | Yes | IsVisible |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63c624` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63c634` | Yes | No |  |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x32fd40` | `0x63c658` | No | Yes | TryToFreeUpWaterCreatures |
| `CObject` | `CObject` | `0x63bcc4` | `0x63c6dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411e8` | — | — | DATA | No | Yes |
| `0x32027c` | CObject::Create | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad68` | — | — | INDIRECTION | No | Yes |
| `0x8da018` | — | — | DATA | No | Yes |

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
