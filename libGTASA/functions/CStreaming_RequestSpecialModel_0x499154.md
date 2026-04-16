# Function: `RequestSpecialModel`

> **Qualified Name:** `CStreaming::RequestSpecialModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499154` |
| **Signature** | `void RequestSpecialModel(int32 index, char * pName, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x499154` .. `0x499493` |

## Function Metadata

**Comment:**

streaming.cpp:4903
DWARF DIE: 48d72c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499154
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestSpecialModel(int32 index, char * pName, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CanBeDeletedEvenInVehicle @ 0x323350 | CPed
 * CALLEE: RemoveThisPed @ 0x32b5e0 | CTheScripts
 * CALLEE: CanBeDeleted @ 0x31b470 | CObject
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: RemoveReferencesToDeletedObject @ 0x32e610 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RemoveRefWithoutDelete @ 0x319660 | CTxdStore
 * CALLEE: FindItem @ 0x3231d0 | CDirectory
 * CALLEE: ClearTexDictionary @ 0x330b10 | CBaseModelInfo
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: uint | uint
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char * | char
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:4903
   DWARF DIE: 48d72c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestSpecialModel(int32 index,char *pName,int32 flags)

{
  CPed *this;
  CObject *this_00;
  short sVar1;
  bool bVar2;
  Bool8 BVar3;
  uint32 uVar4;
  uint32 uVar5;
  int32 iVar6;
  char *dbName;
  long lVar7;
  long lVar8;
  CBaseModelInfo *pCVar9;
  CBaseModelInfo *pCVar10;
  CBaseModelInfo *pCVar11;
  CBaseModelInfo *this_01;
  StorageType *pauVar12;
  int iVar13;
  uint local_68;
  uint32 uStack_64;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 PoolIndex@[???]
                       Unresolved local var: uint32 oldHashKey@[???]
                       Unresolved local var: CBaseModelInfo * pOtherModelInfo@[???]
                       Unresolved local var: int32 txdIndex@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: bool rt@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObj@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_01 = CModelInfo::ms_modelInfoPtrs[index];
  uVar4 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
  if ((uVar4 == this_01->m_hashKey) && (ms_aInfoForModel[index].m_cdSize != 0)) {
    local_68 = ms_files[ms_aInfoForModel[index].m_image].m_lsn + ms_aInfoForModel[index].m_cdPosn;
    uStack_64 = ms_aInfoForModel[index].m_cdSize;
  }
  else {
    if (0 < this_01->m_numRefs) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
      iVar13 = CPools::ms_pPedPool->m_nSize;
      if (iVar13 != 0) {
        lVar7 = (long)iVar13;
        lVar8 = lVar7 * 0x9c8;
        do {
          lVar7 = lVar7 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          if ((((-1 < (char)CPools::ms_pPedPool->m_aFlags[lVar7]) &&
               (this = (CPed *)(CPools::ms_pPedPool->m_aStorage[-1] + lVar8), this != (CPed *)0x0))
              && ((this->super_CPhysical).super_CEntity.m_nModelIndex == index)) &&
             ((bVar2 = CPed::IsPlayer(this), !bVar2 &&
              (BVar3 = CPed::CanBeDeletedEvenInVehicle(this), BVar3 != '\0')))) {
            CTheScripts::RemoveThisPed(this);
          }
          iVar13 = iVar13 + -1;
        } while ((iVar13 != 0) && (lVar8 = lVar8 + -0x9c8, 0 < this_01->m_numRefs));
      }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
      iVar13 = CPools::ms_pObjectPool->m_nSize;
      if (iVar13 != 0) {
        lVar8 = (long)iVar13;
        lVar7 = lVar8 * 0x220;
        do {
          lVar8 = lVar8 + -1;
          if (this_01->m_numRefs < 1) break;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
          if (-1 < (char)CPools::ms_pObjectPool->m_aFlags[lVar8]) {
            pauVar12 = CPools::ms_pObjectPool->m_aStorage;
            this_00 = (CObject *)(pauVar12[-1] + lVar7);
            if (((this_00 != (CObject *)0x0) &&
                ((this_00->super_CPhysical).super_CEntity.m_nModelIndex == index)) &&
               (BVar3 = CObject::CanBeDeleted(this_00), BVar3 != '\0')) {
              CWorld::Remove((CEntity *)this_00);
              CWorld::RemoveReferencesToDeletedObject((CEntity *)this_00);
              (**(code **)(*(long *)(pauVar12[-1] + lVar7) + 8))(this_00);
            }
          }
          iVar13 = iVar13 + -1;
          lVar7 = lVar7 + -0x220;
        } while (iVar13 != 0);
      }
    }
    uVar4 = this_01->m_hashKey;
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
    uVar5 = CKeyGen::GetUppercaseKey(pName);
    this_01->m_hashKey = uVar5;
    strcpy(this_01->m_modelName,pName);
    lVar7 = 0;
    pCVar9 = (CBaseModelInfo *)0x0;
    do {
                    /* Begin: lexical_block_17
                       Unresolved local var: int32 i@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar11 = CModelInfo::ms_modelInfoPtrs[lVar7];
      pCVar10 = pCVar9;
      if ((pCVar11 != (CBaseModelInfo *)0x0) && (pCVar10 = pCVar11, pCVar11->m_hashKey != uVar4)) {
        pCVar10 = pCVar9;
      }
      lVar7 = lVar7 + 1;
      pCVar9 = pCVar10;
    } while (lVar7 != 1000);
    if (pCVar10 == (CBaseModelInfo *)0x0) {
      RemoveModel(index);
    }
    else {
                    /* Begin: inline int32 GetTexDictionary(CBaseModelInfo * this) */
      sVar1 = pCVar10->m_txdIndex;
                    /* Begin: inline RwTexDictionary * GetTxd(int32 index) */
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
      if ((sVar1 == -1) ||
         (*(long *)(*CTxdStore::ms_pTxdPool->m_aStorage +
                   (-((ulong)(long)sVar1 >> 0x1f & 1) & 0xffffffc000000000 |
                   ((long)sVar1 & 0xffffffffU) << 6)) == 0)) {
        RemoveModel(index);
      }
      else {
        CTxdStore::AddRef((int)sVar1);
        RemoveModel(index);
        CTxdStore::RemoveRefWithoutDelete((int)sVar1);
      }
    }
    CDirectory::FindItem(ms_pExtraObjectsDir,pName,&local_68,&uStack_64);
    CBaseModelInfo::ClearTexDictionary(this_01);
    iVar6 = CTxdStore::FindTxdSlot(pName);
    if (iVar6 == -1) {
      pName = "generic";
      dbName = "txd";
    }
    else {
      dbName = "gta3";
    }
    CBaseModelInfo::SetTexDictionary(this_01,pName,dbName);
                    /* Begin: inline void SetCdPosnAndSize(CStreamingInfo * this, uint32 posn,
                       uint32 size) */
                    /* Begin: inline void SetNextModelOnCd(CStreamingInfo * this, int16 next) */
    ms_aInfoForModel[index].m_cdPosn = local_68 & 0xffffff;
    ms_aInfoForModel[index].m_cdSize = uStack_64;
    ms_aInfoForModel[index].m_image = (uint8)(local_68 >> 0x18);
    ms_aInfoForModel[index].m_nextModelOnCd = -1;
  }
  RequestModel(index,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499188` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x499188` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x499188` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x499188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000201, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x499190` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x499194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x499194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x499194` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x499194` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x499194` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x499194` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x499194` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x499198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x499198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49919c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 21 | `0x4991a0` | **CBRANCH** | `` | `(ram, 0x4991f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4991b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4991b4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4991b4` | **PTRADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4991b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4991b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4991b8` | **CBRANCH** | `` | `(ram, 0x4991f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4991c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x4991c8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4991c8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4991c8` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4991c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000311, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4991d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4991d4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4991d4` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x100001b1, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4991d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4991e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4991e0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4991e0` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x100001f1, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4991e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000331, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4991e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 42 | `0x4991ec` | **BRANCH** | `` | `(ram, 0x499468, 1)` | Unconditional jump to target address |
| 43 | `0x4991ec` | **COPY** | `(unique, 0x10000467, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 44 | `0x4991f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x4991f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x499200` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 47 | `0x499200` | **CBRANCH** | `` | `(ram, 0x499330, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x499210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x499210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x499214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x499214` | **CBRANCH** | `` | `(ram, 0x499294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x499218` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x499220` | **INT_ADD** | `(register, 0x4098, 8)` | `(unique, 0x10000140, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 54 | `0x499224` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 55 | `0x499228` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000148, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 56 | `0x499228` | **COPY** | `(unique, 0x10000447, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 57 | `0x49922c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x49922c` | **MULTIEQUAL** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x49922c` | **MULTIEQUAL** | `(unique, 0x10000148, 8)` | `(unique, 0x10000447, 8), (unique, 0x1000044f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x49922c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x49922c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x49922c` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x49922c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x49922c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x49922c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x499230` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x499230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x499234` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x499234` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x499238` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000046b, 1)` | Signed integer less-than (<) |
| 71 | `0x499238` | **CBRANCH** | `` | `(ram, 0x499278, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x499238` | **CAST** | `(unique, 0x1000046b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 73 | `0x49923c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 74 | `0x49923c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x499240` | **PTRADD** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x499240` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x499240` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000038b, 8), (unique, 0x10000148, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x499240` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 79 | `0x499244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x499244` | **CBRANCH** | `` | `(ram, 0x499278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x499248` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x499248` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x499248` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x499248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49924c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 86 | `0x49924c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x499250` | **CBRANCH** | `` | `(ram, 0x499278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x499258` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 89 | `0x499258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x499258` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x499258` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x499258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x499258` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x499258` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49925c` | **CBRANCH** | `` | `(ram, 0x499278, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 96 | `0x49925c` | **BOOL_NEGATE** | `(unique, 0x10000177, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 97 | `0x499264` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323350, 8), (unique, 0x24100, 8)` | Direct function call |
| 98 | `0x499264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x499264` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x499264` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x499264` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x499264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x499264` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49926c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x49926c` | **CBRANCH** | `` | `(ram, 0x499278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x499274` | **CALL** | `` | `(ram, 0x32b5e0, 8), (unique, 0x24100, 8)` | Direct function call |
| 107 | `0x499274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x499274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x499274` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x499274` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x499274` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x499274` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x499278` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x499278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x499278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x499278` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x499278` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x499278` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x499278` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x49927c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x49927c` | **CBRANCH** | `` | `(ram, 0x499294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x499280` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x499280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x499290` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 125 | `0x499290` | **CBRANCH** | `` | `(ram, 0x49922c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 126 | `0x499290` | **COPY** | `(unique, 0x1000044f, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 127 | `0x499294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x499294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x499294` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x499294` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x499294` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x499294` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4992a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x4992a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4992a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x4992a4` | **CBRANCH** | `` | `(ram, 0x499330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4992a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x4992b0` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000158, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 139 | `0x4992b4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 140 | `0x4992b8` | **INT_ADD** | `(register, 0x4098, 8)` | `(unique, 0x10000150, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 141 | `0x4992b8` | **COPY** | `(unique, 0x10000457, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 142 | `0x4992bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x4992bc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4992bc` | **MULTIEQUAL** | `(unique, 0x10000150, 8)` | `(unique, 0x10000457, 8), (unique, 0x1000045f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4992bc` | **MULTIEQUAL** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4992bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4992bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4992bc` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4992bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4992bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4992bc` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4992bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4992c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 154 | `0x4992c4` | **CBRANCH** | `` | `(ram, 0x499330, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4992cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x4992cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4992d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4992d0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x4992d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000474, 1)` | Signed integer less-than (<) |
| 160 | `0x4992d4` | **CBRANCH** | `` | `(ram, 0x499320, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4992d4` | **CAST** | `(unique, 0x10000474, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 162 | `0x4992d8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 163 | `0x4992d8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4992dc` | **PTRADD** | `(unique, 0x100003ab, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4992dc` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4992dc` | **PTRADD** | `(unique, 0x10000475, 8)` | `(unique, 0x100003b3, 8), (unique, 0x10000150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4992dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000475, 8)` | Type cast without changing bit representation |
| 168 | `0x4992e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x4992e0` | **CBRANCH** | `` | `(ram, 0x499320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4992e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x4992e4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4992e4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4992e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4992e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 175 | `0x4992e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x4992ec` | **CBRANCH** | `` | `(ram, 0x499320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4992f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b470, 8), (unique, 0x24100, 8)` | Direct function call |
| 178 | `0x4992f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4992f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4992f4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4992f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4992f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4992f4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4992fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x4992fc` | **CBRANCH** | `` | `(ram, 0x499320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 186 | `0x499304` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000047d, 8)` | Direct function call |
| 187 | `0x499304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x499304` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x499304` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x499304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x499304` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x499304` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x499304` | **CAST** | `(unique, 0x1000047d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 194 | `0x49930c` | **CALL** | `` | `(ram, 0x32e610, 8), (unique, 0x10000485, 8)` | Direct function call |
| 195 | `0x49930c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49930c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49930c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49930c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x49930c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x49930c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x49930c` | **CAST** | `(unique, 0x10000485, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 202 | `0x499310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8)` | Load value from memory address |
| 203 | `0x499310` | **PTRADD** | `(unique, 0x100003d3, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x499310` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x499310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003db, 8), (unique, 0x10000150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x499310` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 207 | `0x499318` | **INT_ADD** | `(unique, 0x10000495, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 208 | `0x499318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x499318` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8)` | Type cast without changing bit representation |
| 210 | `0x49931c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 211 | `0x49931c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x49931c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x49931c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x49931c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49931c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49931c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x499320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x499320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x499320` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x499320` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x499320` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x499320` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x499324` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 224 | `0x49932c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x49932c` | **CBRANCH** | `` | `(ram, 0x4992bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 226 | `0x49932c` | **COPY** | `(unique, 0x1000045f, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 227 | `0x499330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x499330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x499330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x499330` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x499330` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x499330` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x499330` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x499330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x499338` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 236 | `0x499338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x499338` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x499338` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x499338` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x499338` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x499338` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x49933c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 243 | `0x49933c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x49933c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x49933c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x49933c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x49933c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x499340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x499348` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 250 | `0x499348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x499348` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x499348` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x499348` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x499348` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x499348` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49934c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x499350` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 258 | `0x499350` | **COPY** | `(unique, 0x10000437, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 259 | `0x499354` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 260 | `0x499354` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000437, 8), (unique, 0x1000043f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x499354` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x499354` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x499354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x499358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x499358` | **CBRANCH** | `` | `(ram, 0x499368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x499358` | **COPY** | `(unique, 0x1000041f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 267 | `0x49935c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x49935c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x499360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 270 | `0x499364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x499364` | **COPY** | `(unique, 0x10000427, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 272 | `0x499364` | **COPY** | `(unique, 0x1000042f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 273 | `0x499368` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 274 | `0x499368` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8), (unique, 0x1000042f...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x49936c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3e8, 8)` | Integer inequality comparison (!=) |
| 276 | `0x499370` | **CBRANCH** | `` | `(ram, 0x499354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x499370` | **COPY** | `(unique, 0x1000043f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 278 | `0x499374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x499374` | **CBRANCH** | `` | `(ram, 0x4993c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x499378` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 281 | `0x499378` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 282 | `0x499378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x499380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 284 | `0x499380` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 285 | `0x499384` | **CBRANCH** | `` | `(ram, 0x4993d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x499390` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000168, 8), (const, 0x6, 8)` | Left bit shift |
| 287 | `0x499390` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x1000049d, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 288 | `0x499390` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 289 | `0x499390` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 290 | `0x499390` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffc000000000, 8)` | Bitwise AND |
| 291 | `0x499390` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 292 | `0x499390` | **INT_AND** | `(unique, 0x10000168, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 293 | `0x499390` | **CAST** | `(unique, 0x1000049d, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 294 | `0x499398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 295 | `0x499398` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x49939c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 297 | `0x49939c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x49939c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003fb, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x49939c` | **CAST** | `(unique, 0x100004a5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 300 | `0x4993a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 301 | `0x4993a0` | **CBRANCH** | `` | `(ram, 0x4993d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x4993a8` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x40b8, 4)` | Direct function call |
| 303 | `0x4993a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4993a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4993a8` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4993a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4993a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4993a8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4993b0` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 310 | `0x4993b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4993b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4993b0` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4993b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4993b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4993b0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4993b8` | **CALL** | `` | `(ram, 0x319660, 8), (unique, 0x10000130, 4)` | Direct function call |
| 317 | `0x4993b8` | **INT_SEXT** | `(unique, 0x10000130, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 318 | `0x4993b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4993b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4993b8` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4993b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4993b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4993b8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4993bc` | **BRANCH** | `` | `(ram, 0x4993d8, 1)` | Unconditional jump to target address |
| 325 | `0x4993c4` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 326 | `0x4993c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4993c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4993c4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4993c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4993c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4993c4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4993cc` | **BRANCH** | `` | `(ram, 0x4993d8, 1)` | Unconditional jump to target address |
| 333 | `0x4993d4` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 334 | `0x4993d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4993d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4993d4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4993d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4993d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4993d4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4993d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4993d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4993d8` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4993d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4993d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4993d8` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4993e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4993e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4993f4` | **CALL** | `` | `(ram, 0x3231d0, 8), (ram, 0xa72d70, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 349 | `0x4993f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4993f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4993f4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4993f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4993f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4993f4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4993fc` | **CALL** | `` | `(ram, 0x330b10, 8), (register, 0x40b0, 8)` | Direct function call |
| 356 | `0x4993fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4993fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4993fc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4993fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4993fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4993fc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x499404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (register, 0x4008, 8)` | Direct function call |
| 363 | `0x499404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x499404` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x499404` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x499404` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x499404` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x499404` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x499408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 370 | `0x49940c` | **CBRANCH** | `` | `(ram, 0x499424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x499414` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 372 | `0x499420` | **BRANCH** | `` | `(ram, 0x499438, 1)` | Unconditional jump to target address |
| 373 | `0x49942c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 374 | `0x499430` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 375 | `0x499438` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 376 | `0x499438` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x499438` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x499438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x499438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x499438` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x499438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x499438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x499438` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x499454` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 385 | `0x49945c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 386 | `0x49945c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 387 | `0x49945c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x49945c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x49945c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x49945c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x49945c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x49945c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x49945c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x49945c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x49945c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x49945c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x49945c` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x49945c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x49945c` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x100001e1, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x49945c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000351, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x499460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 402 | `0x499460` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000041b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x499460` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x499460` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x499460` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x499460` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x499460` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x499460` | **PTRADD** | `(unique, 0x10000361, 8)` | `(unique, 0x100001a1, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x499460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000361, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x499460` | **INT_RIGHT** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 411 | `0x499464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 412 | `0x499464` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x499464` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x499464` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x499464` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x499464` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x499464` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000181, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x499464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x499468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x23d00, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x499468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000467, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x499468` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x499468` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x499468` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x499468` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x499470` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4010, 4)` | Direct function call |
| 426 | `0x499470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x499470` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x499470` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x499470` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x499470` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x499470` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x499490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 433 | `0x499490` | **COPY** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |
| 434 | `0x499490` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 435 | `0x499490` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 436 | `0x499490` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x23d00, 4) | ? | — | 107 | 1784 | 1677 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1759 | 1759 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1759 | 1786 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1760 | 1786 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1760 | 1780 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1761 | 1780 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1762 | 1780 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1780 | 1786 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1782 | 1785 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1763 | 1783 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1763 | 1779 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1764 | 1765 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1765 | 1766 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1766 | 1779 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1779 | 1783 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1767 | 1782 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1767 | 1768 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1768 | 1771 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1771 | 1772 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1772 | 1773 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1773 | 1781 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1769 | 1781 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1770 | 1781 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1774 | 1781 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1774 | 1775 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1775 | 1776 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1776 | 1777 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 573 | 2396 | 1823 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1778 | 1784 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1778 | 1778 | 0 |
| pauVar12 | (register, 0x40c0, 8) | ? | — | 328 | 2380 | 2052 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 192 | 1639 | 1447 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 288 | 1649 | 1361 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 259 | 1639 | 1380 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 377 | 1649 | 1272 |
| iVar13 | (register, 0x40d8, 4) | ? | — | 259 | 1639 | 1380 |
| iVar13 | (register, 0x40d8, 4) | ? | — | 377 | 1649 | 1272 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 406 | 2398 | 1992 |
| this_01 | (register, 0x40b0, 8) | ? | — | 54 | 2343 | 2289 |
| bVar2 | (register, 0x4000, 1) | ? | — | 243 | 2158 | 1915 |
| BVar3 | (register, 0x4000, 1) | ? | — | 251 | 254 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 354 | 357 | 3 |
| pName | (unique, 0x23700, 8) | ? | — | 594 | 1304 | 710 |
| pName | (register, 0x4008, 8) | ? | — | 555 | 1304 | 749 |
| pName | (register, 0x4008, 8) | ? | — | 58 | 1304 | 1246 |
| this_00 | (unique, 0x24100, 8) | ? | — | 336 | 2412 | 2076 |
| index | (register, 0x4000, 4) | ? | — | 50 | 2395 | 2345 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 447 | 1667 | 1220 |
| uStack_64 | (unique, 0x10000467, 4) | ? | — | 1812 | 2406 | 594 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1787 | 1787 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1787 | 1814 | 27 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1788 | 1814 | 26 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1788 | 1808 | 20 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1789 | 1808 | 19 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1790 | 1808 | 18 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1808 | 1814 | 6 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1810 | 1813 | 3 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1791 | 1811 | 20 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1791 | 1807 | 16 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1792 | 1793 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1793 | 1794 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1794 | 1807 | 13 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1807 | 1811 | 4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1795 | 1810 | 15 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1795 | 1796 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1796 | 1799 | 3 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1799 | 1800 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1800 | 1801 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1801 | 1809 | 8 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1797 | 1809 | 12 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1798 | 1809 | 11 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1802 | 1809 | 7 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1802 | 1803 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1803 | 1804 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1804 | 1805 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 582 | 1812 | 1230 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1806 | 1812 | 6 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1806 | 1806 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 121 | 121 | 0 |
| this | (unique, 0x24100, 8) | ? | — | 225 | 2408 | 2183 |
| pCVar9 | (unique, 0x10000437, 8) | ? | — | 1421 | 2400 | 979 |
| pCVar9 | (unique, 0x1000043f, 8) | ? | — | 1421 | 2401 | 980 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1421 | 2399 | 978 |
| pCVar10 | (unique, 0x1000041f, 8) | ? | — | 1420 | 2397 | 977 |
| pCVar10 | (unique, 0x10000427, 8) | ? | — | 1420 | 2398 | 978 |
| pCVar10 | (unique, 0x1000042f, 8) | ? | — | 1420 | 2399 | 979 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 444 | 2401 | 1957 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 428 | 1457 | 1029 |
| lVar7 | (unique, 0x10000140, 8) | ? | — | 198 | 1689 | 1491 |
| lVar7 | (unique, 0x10000150, 8) | ? | — | 296 | 2382 | 2086 |
| lVar7 | (unique, 0x10000457, 8) | ? | — | 1693 | 2404 | 711 |
| lVar7 | (unique, 0x1000045f, 8) | ? | — | 1693 | 2405 | 712 |
| lVar7 | (register, 0x4040, 8) | ? | — | 196 | 1689 | 1493 |
| lVar7 | (register, 0x4048, 8) | ? | — | 428 | 2344 | 1916 |
| lVar7 | (register, 0x4048, 8) | ? | — | 400 | 1457 | 1057 |
| lVar7 | (register, 0x4098, 8) | ? | — | 198 | 1689 | 1491 |
| lVar8 | (unique, 0x10000148, 8) | ? | — | 200 | 2372 | 2172 |
| lVar8 | (unique, 0x10000158, 8) | ? | — | 294 | 1694 | 1400 |
| lVar8 | (unique, 0x10000447, 8) | ? | — | 1690 | 2402 | 712 |
| lVar8 | (unique, 0x1000044f, 8) | ? | — | 1690 | 2403 | 713 |
| lVar8 | (register, 0x4040, 8) | ? | — | 292 | 1694 | 1402 |
| lVar8 | (register, 0x40e0, 8) | ? | — | 294 | 1694 | 1400 |
| iVar6 | (register, 0x4000, 4) | ? | — | 531 | 537 | 6 |
| dbName | (unique, 0x23700, 8) | ? | — | 547 | 1335 | 788 |
| dbName | (unique, 0x23700, 8) | ? | — | 601 | 1335 | 734 |
| dbName | (register, 0x4010, 8) | ? | — | 555 | 1335 | 780 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 383 | 416 | 33 |
| uVar4 | (register, 0x4000, 4) | ? | — | 58 | 66 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 387 | 389 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 3 |
| index | typedef int32 sdword | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x49922c | INDIRECT@0x499258, MULTIEQUAL@0x499278, MULTIEQUAL@0x499278, MULTIEQUAL@0x499278 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x499278 | MULTIEQUAL@0x49922c, MULTIEQUAL@0x499294, MULTIEQUAL@0x499294 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x499294 | MULTIEQUAL@0x4992bc, MULTIEQUAL@0x499330 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4992bc | INDIRECT@0x4992f4, MULTIEQUAL@0x499320, MULTIEQUAL@0x499320, MULTIEQUAL@0x499320, MULTI... |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x499320 | MULTIEQUAL@0x4992bc, MULTIEQUAL@0x499330 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x499330 | INDIRECT@0x499338 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4993d8 | INDIRECT@0x4993f4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x499468 | INDIRECT@0x499470 |
| iVar13 | (register, 0x40d8, 4) | 0x49922c | INT_ADD@0x499278 |
| iVar13 | (register, 0x40d8, 4) | 0x4992bc | INT_ADD@0x499324 |
| pName | (register, 0x4008, 8) | 0x499438 | CALL@0x499438 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x49922c | INDIRECT@0x499258, MULTIEQUAL@0x499278, MULTIEQUAL@0x499278, MULTIEQUAL@0x499278 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x499278 | MULTIEQUAL@0x49922c, MULTIEQUAL@0x499294, MULTIEQUAL@0x499294 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x499294 | MULTIEQUAL@0x4992bc, MULTIEQUAL@0x499330 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x4992bc | INDIRECT@0x4992f4, MULTIEQUAL@0x499320, MULTIEQUAL@0x499320, MULTIEQUAL@0x499320, MULTI... |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x499320 | MULTIEQUAL@0x4992bc, MULTIEQUAL@0x499330 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x499330 | INDIRECT@0x499338 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x4993d8 | INDIRECT@0x4993f4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x499468 | INDIRECT@0x499470 |
| pCVar9 | (register, 0x4040, 8) | 0x499354 | COPY@0x499358, COPY@0x499364 |
| pCVar10 | (register, 0x4040, 8) | 0x499368 | COPY@0x499370, INT_EQUAL@0x499374, PTRSUB@0x499378 |
| lVar7 | (unique, 0x10000140, 8) | 0x49922c | INT_ADD@0x499220 |
| lVar7 | (unique, 0x10000150, 8) | 0x4992bc | INT_ADD@0x4992b8, PTRADD@0x4992dc, PTRADD@0x499310 |
| lVar7 | (register, 0x4048, 8) | 0x499354 | PTRADD@0x499354, INT_ADD@0x499368 |
| lVar8 | (unique, 0x10000148, 8) | 0x49922c | INT_ADD@0x499228, PTRADD@0x499240 |
| lVar8 | (unique, 0x10000158, 8) | 0x4992bc | INT_ADD@0x4992b0 |
| dbName | (register, 0x4010, 8) | 0x499438 | CALL@0x499438 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 308

## Decompiler AST

Nodes: 914 | Edges: 913

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499154 | — |
| block_1 | BlockNode | B1 | 0x4991a4 | — |
| block_2 | BlockNode | B2 | 0x4991bc | — |
| block_3 | BlockNode | B3 | 0x4991f0 | — |
| block_4 | BlockNode | B4 | 0x499204 | — |
| block_5 | BlockNode | B5 | 0x499218 | — |
| block_6 | BlockNode | B6 | 0x49922c | — |
| block_7 | BlockNode | B7 | 0x49923c | — |
| block_8 | BlockNode | B8 | 0x499248 | — |
| block_9 | BlockNode | B9 | 0x499254 | — |
| block_10 | BlockNode | B10 | 0x499260 | — |
| block_11 | BlockNode | B11 | 0x499270 | — |
| block_12 | BlockNode | B12 | 0x499278 | — |
| block_13 | BlockNode | B13 | 0x499280 | — |
| block_14 | BlockNode | B14 | 0x499294 | — |
| block_15 | BlockNode | B15 | 0x4992a8 | — |
| block_16 | BlockNode | B16 | 0x4992bc | — |
| block_17 | BlockNode | B17 | 0x4992c8 | — |
| block_18 | BlockNode | B18 | 0x4992d8 | — |
| block_19 | BlockNode | B19 | 0x4992e4 | — |
| block_20 | BlockNode | B20 | 0x4992f0 | — |
| block_21 | BlockNode | B21 | 0x499300 | — |
| block_22 | BlockNode | B22 | 0x499320 | — |
| block_23 | BlockNode | B23 | 0x499330 | — |
| block_24 | BlockNode | B24 | 0x499354 | — |
| block_25 | BlockNode | B25 | 0x49935c | — |
| block_26 | BlockNode | B26 | 0x499364 | — |
| block_27 | BlockNode | B27 | 0x499368 | — |
| block_28 | BlockNode | B28 | 0x499374 | — |
| block_29 | BlockNode | B29 | 0x4993c0 | — |
| block_30 | BlockNode | B30 | 0x499378 | — |
| block_31 | BlockNode | B31 | 0x499388 | — |
| block_32 | BlockNode | B32 | 0x4993d0 | — |
| block_33 | BlockNode | B33 | 0x4993a4 | — |
| block_34 | BlockNode | B34 | 0x4993d8 | — |
| block_35 | BlockNode | B35 | 0x499424 | — |
| block_36 | BlockNode | B36 | 0x499410 | — |
| block_37 | BlockNode | B37 | 0x499438 | — |
| block_38 | BlockNode | B38 | 0x499468 | — |
| stmt_0 | StmtNode | assignment | 0x499188 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x499188 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x499188 | 2 |
| expr_5 | ExprNode | (unique, 0x10000201, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x499188 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000201, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x499190 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x499190 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x499190 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x499190 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x499190 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x499190 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x499190 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x499194 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x499194 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x499194 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x499194 | 14 |
| expr_29 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x499194 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x499194 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x499194 | 17 |
| expr_35 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | load | 0x499198 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x499198 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49919c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4991a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4991f0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4991b4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4991b4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4991b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001d1, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4991b4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000301, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4991b8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4991b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x4991f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4991c8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4991c8 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4991c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4991c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000191, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x4991c8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000311, 8), (const, 0x7, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4991d4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4991d4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4991d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100001b1, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4991d4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000321, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4991e0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4991e0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f1, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4991e0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100001f1, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x4991e0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000331, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4991e4 | 41 |
| expr_83 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4991ec | 42 |
| expr_85 | ExprNode | None (ram, 0x499468, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4991ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000467, 4) (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | load | 0x4991f8 | 44 |
| expr_89 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4991f8 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x22, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x499200 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x499200 | 47 |
| expr_95 | ExprNode | None (ram, 0x499330, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | load | 0x499210 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x499210 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x499214 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x499214 | 51 |
| expr_103 | ExprNode | None (ram, 0x499294, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x499218 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x499220 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (unique, 0x10000140, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x499224 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x499228 | 55 |
| expr_111 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000148, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x499228 | 56 |
| expr_113 | ExprNode | (unique, 0x10000447, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49922c | 57 |
| expr_115 | ExprNode | (register, 0x40d8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49922c | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49922c | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000447, 8), (unique, 0x1000044f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49922c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x49922c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x49922c | 62 |
| expr_125 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49922c | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49922c | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49922c | 65 |
| expr_131 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_132 | StmtNode | load | 0x499230 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x499230 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x499234 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | load | 0x499234 | 69 |
| expr_139 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x499238 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000046b, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x499238 | 71 |
| expr_143 | ExprNode | None (ram, 0x499278, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x499238 | 72 |
| expr_145 | ExprNode | (unique, 0x1000046b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_146 | StmtNode | load | 0x49923c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49923c | 74 |
| expr_149 | ExprNode | (unique, 0x10000259, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x499240 | 75 |
| expr_151 | ExprNode | (unique, 0x10000383, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x499240 | 76 |
| expr_153 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x499240 | 77 |
| expr_155 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000038b, 8), (unique, 0x10000148, 8), (co... | — | — |
| stmt_156 | StmtNode | assignment | 0x499240 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000046c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x499244 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x499244 | 80 |
| expr_161 | ExprNode | None (ram, 0x499278, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x499248 | 81 |
| expr_163 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x499248 | 82 |
| expr_165 | ExprNode | (unique, 0x10000261, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x499248 | 83 |
| expr_167 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x499248 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000039b, 8), (const, 0x32, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49924c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49924c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x499250 | 87 |
| expr_175 | ExprNode | None (ram, 0x499278, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | call | 0x499258 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x499258 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x499258 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x499258 | 91 |
| expr_183 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0xf3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x499258 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x499258 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x499258 | 94 |
| expr_189 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xf3, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x49925c | 95 |
| expr_191 | ExprNode | None (ram, 0x499278, 1), (unique, 0x10000177, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x49925c | 96 |
| expr_193 | ExprNode | (unique, 0x10000177, 1) (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | call | 0x499264 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (ram, 0x323350, 8), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x499264 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x499264 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xfb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x499264 | 100 |
| expr_201 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0xfb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x499264 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xfb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x499264 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xfb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x499264 | 103 |
| expr_207 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xfb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49926c | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x49926c | 105 |
| expr_211 | ExprNode | None (ram, 0x499278, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x499274 | 106 |
| expr_213 | ExprNode | None (ram, 0x32b5e0, 8), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x499274 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x102, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x499274 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x499274 | 109 |
| expr_219 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x102, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x499274 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x102, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x499274 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x102, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x499274 | 112 |
| expr_225 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x102, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x499278 | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x499278 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x499278 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x499278 | 116 |
| expr_233 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)... | — | — |
| stmt_234 | StmtNode | assignment | 0x499278 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_236 | StmtNode | assignment | 0x499278 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x499278 | 119 |
| expr_239 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x49927c | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x49927c | 121 |
| expr_243 | ExprNode | None (ram, 0x499294, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | load | 0x499280 | 122 |
| expr_245 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x499280 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x22, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x499290 | 124 |
| expr_249 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x499290 | 125 |
| expr_251 | ExprNode | None (ram, 0x49922c, 1), (unique, 0x2800, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x499290 | 126 |
| expr_253 | ExprNode | (unique, 0x1000044f, 8) (register, 0x40e0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x499294 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x499294 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x499294 | 129 |
| expr_259 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x499294 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x499294 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x499294 | 132 |
| expr_265 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4992a0 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4992a0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4992a4 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4992a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x499330, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4992a8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4992b0 | 138 |
| expr_277 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000158, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4992b4 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4992b8 | 140 |
| expr_281 | ExprNode | (register, 0x4098, 8) (unique, 0x10000150, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4992b8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000457, 8) (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4992bc | 142 |
| expr_285 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4992bc | 143 |
| expr_287 | ExprNode | (register, 0x40d8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4992bc | 144 |
| expr_289 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000457, 8), (unique, 0x1000045f, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4992bc | 145 |
| expr_291 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4992bc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4992bc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x4992bc | 148 |
| expr_297 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4992bc | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4992bc | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4992bc | 151 |
| expr_303 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4992bc | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x22, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4992c4 | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x4992c4 | 154 |
| expr_309 | ExprNode | None (ram, 0x499330, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | load | 0x4992cc | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4992cc | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4992d0 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | load | 0x4992d0 | 158 |
| expr_317 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4992d4 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000474, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x4992d4 | 160 |
| expr_321 | ExprNode | None (ram, 0x499320, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4992d4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000474, 1) (unique, 0x4b700, 1) | — | — |
| stmt_324 | StmtNode | load | 0x4992d8 | 162 |
| expr_325 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4992d8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000291, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4992dc | 164 |
| expr_329 | ExprNode | (unique, 0x100003ab, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x4992dc | 165 |
| expr_331 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4992dc | 166 |
| expr_333 | ExprNode | (unique, 0x10000475, 8) (unique, 0x100003b3, 8), (unique, 0x10000150, 8), (co... | — | — |
| stmt_334 | StmtNode | assignment | 0x4992dc | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000475, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4992e0 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x4992e0 | 169 |
| expr_339 | ExprNode | None (ram, 0x499320, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x4992e4 | 170 |
| expr_341 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4992e4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000299, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4992e4 | 172 |
| expr_345 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4992e4 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c3, 8), (const, 0x32, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4992e8 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4992e8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x4992ec | 176 |
| expr_353 | ExprNode | None (ram, 0x499320, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | call | 0x4992f4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x31b470, 8), (unique, 0x24100, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4992f4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x162, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4992f4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x162, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4992f4 | 180 |
| expr_361 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x162, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4992f4 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x162, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4992f4 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x162, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4992f4 | 183 |
| expr_367 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x162, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4992fc | 184 |
| expr_369 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x4992fc | 185 |
| expr_371 | ExprNode | None (ram, 0x499320, 1), (unique, 0x31500, 1) | — | — |
| stmt_372 | StmtNode | call | 0x499304 | 186 |
| expr_373 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000047d, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x499304 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x499304 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x169, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x499304 | 189 |
| expr_379 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x169, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x499304 | 190 |
| expr_381 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x169, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x499304 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x169, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x499304 | 192 |
| expr_385 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x169, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x499304 | 193 |
| expr_387 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x24100, 8) | — | — |
| stmt_388 | StmtNode | call | 0x49930c | 194 |
| expr_389 | ExprNode | None (ram, 0x32e610, 8), (unique, 0x10000485, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x49930c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49930c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49930c | 197 |
| expr_395 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x16c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49930c | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x16c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49930c | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x16c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49930c | 200 |
| expr_401 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x16c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49930c | 201 |
| expr_403 | ExprNode | (unique, 0x10000485, 8) (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | load | 0x499310 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000048d, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x499310 | 203 |
| expr_407 | ExprNode | (unique, 0x100003d3, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x499310 | 204 |
| expr_409 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x499310 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003db, 8), (unique, 0x10000150, 8), (const,... | — | — |
| stmt_412 | StmtNode | assignment | 0x499310 | 206 |
| expr_413 | ExprNode | (unique, 0x1000048d, 8) (unique, 0xe300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x499318 | 207 |
| expr_415 | ExprNode | (unique, 0x10000495, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x499318 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x499318 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000495, 8) | — | — |
| stmt_420 | StmtNode | call | 0x49931c | 210 |
| expr_421 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x49931c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x177, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49931c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x177, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49931c | 213 |
| expr_427 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x177, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49931c | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x177, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49931c | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x177, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49931c | 216 |
| expr_433 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x177, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x499320 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x499320 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x499320 | 219 |
| expr_439 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x499320 | 220 |
| expr_441 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_442 | StmtNode | assignment | 0x499320 | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_444 | StmtNode | assignment | 0x499320 | 222 |
| expr_445 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)... | — | — |
| stmt_446 | StmtNode | assignment | 0x499324 | 223 |
| expr_447 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49932c | 224 |
| expr_449 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x49932c | 225 |
| expr_451 | ExprNode | None (ram, 0x4992bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x49932c | 226 |
| expr_453 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4098, 8) | — | — |
| stmt_454 | StmtNode | load | 0x499330 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x499330 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x499330 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499188 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x499188 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x499188 | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x499188 | (unique, 0xe300, 8) = ptradd((unique, 0x10000201, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000201, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x499190 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x499194 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x499194 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x499194 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x499194 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x3a, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x499194 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x499194 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | inferred |
| 17 | 0x499194 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3a, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x499198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x499198 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x49919c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x4991a0 | if ((register, 0x108, 1)) goto (ram, 0x4991f0, 1) |  | (ram, 0x4991f0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4991b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4991b4 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 24 | 0x4991b4 | (unique, 0x10000301, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001d1, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 25 | 0x4991b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000301, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (const, 0xc, 8) | inferred |
| 26 | 0x4991b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4991b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4991f0, 1) |  | (ram, 0x4991f0, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x4991c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x4991c8 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x4991c8 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 31 | 0x4991c8 | (unique, 0x10000311, 8) = ptradd((unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 32 | 0x4991c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000311, 8), (const, 0x7, 8) | inferred |
| 33 | 0x4991d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4991d4 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 35 | 0x4991d4 | (unique, 0x10000321, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000321, 8) | (unique, 0x100001b1, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 36 | 0x4991d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4991e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4991e0 | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 39 | 0x4991e0 | (unique, 0x10000331, 8) = ptradd((unique, 0x100001f1, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x10000331, 8) | (unique, 0x100001f1, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 40 | 0x4991e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000331, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x4991e4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 42 | 0x4991ec | branch((ram, 0x499468, 1)) |  | (ram, 0x499468, 1) | inferred |
| 43 | 0x4991ec | (unique, 0x10000467, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000467, 4) | (unique, 0x48f00, 4) | inferred |
| 44 | 0x4991f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x4991f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x22, 8) | inferred |
| 46 | 0x499200 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 47 | 0x499200 | if ((unique, 0x2400, 1)) goto (ram, 0x499330, 1) |  | (ram, 0x499330, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x499210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x499210 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 50 | 0x499214 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x499214 | if ((unique, 0x31500, 1)) goto (ram, 0x499294, 1) |  | (ram, 0x499294, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x499218 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x499220 | (register, 0x4098, 8) = (unique, 0x10000140, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (unique, 0x10000140, 8), (const, 0xffffffffffffffff, 8) | exact |
| 54 | 0x499224 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 55 | 0x499228 | (register, 0x40e0, 8) = (unique, 0x10000148, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40e0, 8) | (unique, 0x10000148, 8), (const, 0xfffffffffffff638, 8) | exact |
| 56 | 0x499228 | (unique, 0x10000447, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000447, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x49922c | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 58 | 0x49922c | (unique, 0x10000140, 8) = phi((register, 0x4040, 8), (register, 0x4098, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 59 | 0x49922c | (unique, 0x10000148, 8) = phi((unique, 0x10000447, 8), (unique, 0x1000044f, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000447, 8), (unique, 0x1000044f, 8) | inferred |
| 60 | 0x49922c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 61 | 0x49922c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 62 | 0x49922c | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 63 | 0x49922c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 64 | 0x49922c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 65 | 0x49922c | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 66 | 0x499230 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x499230 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 68 | 0x499234 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 69 | 0x499234 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x499238 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000046b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000046b, 1) | inferred |
| 71 | 0x499238 | if ((unique, 0x30c00, 1)) goto (ram, 0x499278, 1) |  | (ram, 0x499278, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x499238 | (unique, 0x1000046b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000046b, 1) | (unique, 0x4b700, 1) | inferred |
| 73 | 0x49923c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 74 | 0x49923c | (unique, 0x10000259, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x499240 | (unique, 0x10000383, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 76 | 0x499240 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 77 | 0x499240 | (unique, 0x1000046c, 8) = ptradd((unique, 0x1000038b, 8), (unique, 0x10000148, 8), (const, 0x1, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000038b, 8), (unique, 0x10000148, 8), (const, 0x1, 8) | inferred |
| 78 | 0x499240 | (unique, 0x24100, 8) = cast((unique, 0x1000046c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000046c, 8) | inferred |
| 79 | 0x499244 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 80 | 0x499244 | if ((unique, 0x31600, 1)) goto (ram, 0x499278, 1) |  | (ram, 0x499278, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x499248 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x499248 | (unique, 0x10000261, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 83 | 0x499248 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 84 | 0x499248 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039b, 8), (const, 0x32, 8) | inferred |
| 85 | 0x49924c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 86 | 0x49924c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 87 | 0x499250 | if ((register, 0x108, 1)) goto (ram, 0x499278, 1) |  | (ram, 0x499278, 1), (register, 0x108, 1) | inferred |
| 88 | 0x499258 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 89 | 0x499258 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf3, 4) | inferred |
| 90 | 0x499258 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf3, 4) | inferred |
| 91 | 0x499258 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0xf3, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0xf3, 4) | inferred |
| 92 | 0x499258 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf3, 4) | inferred |
| 93 | 0x499258 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf3, 4) | inferred |
| 94 | 0x499258 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xf3, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xf3, 4) | inferred |
| 95 | 0x49925c | if ((unique, 0x10000177, 1)) goto (ram, 0x499278, 1) |  | (ram, 0x499278, 1), (unique, 0x10000177, 1) | inferred |
| 96 | 0x49925c | (unique, 0x10000177, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000177, 1) | (register, 0x4000, 1) | inferred |
| 97 | 0x499264 | (register, 0x4000, 1) = (ram, 0x323350, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323350, 8), (unique, 0x24100, 8) | inferred |
| 98 | 0x499264 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfb, 4) | inferred |
| 99 | 0x499264 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfb, 4) | inferred |
| 100 | 0x499264 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0xfb, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0xfb, 4) | inferred |
| 101 | 0x499264 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfb, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfb, 4) | inferred |
| 102 | 0x499264 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xfb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xfb, 4) | inferred |
| 103 | 0x499264 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xfb, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xfb, 4) | inferred |
| 104 | 0x49926c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 105 | 0x49926c | if ((unique, 0x31500, 1)) goto (ram, 0x499278, 1) |  | (ram, 0x499278, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x499274 | (ram, 0x32b5e0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32b5e0, 8), (unique, 0x24100, 8) | inferred |
| 107 | 0x499274 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x102, 4) | inferred |
| 108 | 0x499274 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | inferred |
| 109 | 0x499274 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x102, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x102, 4) | inferred |
| 110 | 0x499274 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x102, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x102, 4) | inferred |
| 111 | 0x499274 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x102, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x102, 4) | inferred |
| 112 | 0x499274 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x102, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x102, 4) | inferred |
| 113 | 0x499278 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | exact |
| 114 | 0x499278 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 115 | 0x499278 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 116 | 0x499278 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0... | inferred |
| 117 | 0x499278 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 118 | 0x499278 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 119 | 0x499278 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0... | inferred |
| 120 | 0x49927c | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x49927c | if ((unique, 0x31500, 1)) goto (ram, 0x499294, 1) |  | (ram, 0x499294, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x499280 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x499280 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x22, 8) | inferred |
| 124 | 0x499290 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 125 | 0x499290 | if ((unique, 0x2800, 1)) goto (ram, 0x49922c, 1) |  | (ram, 0x49922c, 1), (unique, 0x2800, 1) | inferred |
| 126 | 0x499290 | (unique, 0x1000044f, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000044f, 8) | (register, 0x40e0, 8) | inferred |
| 127 | 0x499294 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 128 | 0x499294 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 129 | 0x499294 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 130 | 0x499294 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 131 | 0x499294 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 132 | 0x499294 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 133 | 0x4992a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x4992a0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 135 | 0x4992a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x4992a4 | if ((unique, 0x31500, 1)) goto (ram, 0x499330, 1) |  | (ram, 0x499330, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x4992a8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x4992b0 | (register, 0x40e0, 8) = (unique, 0x10000158, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40e0, 8) | (unique, 0x10000158, 8), (const, 0xffffffffffffffff, 8) | exact |
| 139 | 0x4992b4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 140 | 0x4992b8 | (register, 0x4098, 8) = (unique, 0x10000150, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x4098, 8) | (unique, 0x10000150, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 141 | 0x4992b8 | (unique, 0x10000457, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000457, 8) | (register, 0x4040, 8) | inferred |
| 142 | 0x4992bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x4992bc | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 144 | 0x4992bc | (unique, 0x10000150, 8) = phi((unique, 0x10000457, 8), (unique, 0x1000045f, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000457, 8), (unique, 0x1000045f, 8) | inferred |
| 145 | 0x4992bc | (unique, 0x10000158, 8) = phi((register, 0x4040, 8), (register, 0x40e0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 146 | 0x4992bc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 147 | 0x4992bc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 148 | 0x4992bc | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 149 | 0x4992bc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 150 | 0x4992bc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 151 | 0x4992bc | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 152 | 0x4992bc | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x22, 8) | inferred |
| 153 | 0x4992c4 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 154 | 0x4992c4 | if ((unique, 0x2400, 1)) goto (ram, 0x499330, 1) |  | (ram, 0x499330, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x4992cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x4992cc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 157 | 0x4992d0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 158 | 0x4992d0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 159 | 0x4992d4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000474, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000474, 1) | inferred |
| 160 | 0x4992d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x499320, 1) |  | (ram, 0x499320, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x4992d4 | (unique, 0x10000474, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000474, 1) | (unique, 0x4b700, 1) | inferred |
| 162 | 0x4992d8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 163 | 0x4992d8 | (unique, 0x10000291, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4992dc | (unique, 0x100003ab, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100003ab, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 165 | 0x4992dc | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4992dc | (unique, 0x10000475, 8) = ptradd((unique, 0x100003b3, 8), (unique, 0x10000150, 8), (const, 0x1, 8)) | (unique, 0x10000475, 8) | (unique, 0x100003b3, 8), (unique, 0x10000150, 8), (const, 0x1, 8) | inferred |
| 167 | 0x4992dc | (unique, 0x24100, 8) = cast((unique, 0x10000475, 8)) | (unique, 0x24100, 8) | (unique, 0x10000475, 8) | inferred |
| 168 | 0x4992e0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4992e0 | if ((unique, 0x31600, 1)) goto (ram, 0x499320, 1) |  | (ram, 0x499320, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x4992e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x4992e4 | (unique, 0x10000299, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4992e4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4992e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c3, 8), (const, 0x32, 8) | inferred |
| 174 | 0x4992e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 175 | 0x4992e8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 176 | 0x4992ec | if ((register, 0x108, 1)) goto (ram, 0x499320, 1) |  | (ram, 0x499320, 1), (register, 0x108, 1) | inferred |
| 177 | 0x4992f4 | (register, 0x4000, 1) = (ram, 0x31b470, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x31b470, 8), (unique, 0x24100, 8) | inferred |
| 178 | 0x4992f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x162, 4) | inferred |
| 179 | 0x4992f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x162, 4) | inferred |
| 180 | 0x4992f4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x162, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x162, 4) | inferred |
| 181 | 0x4992f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x162, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x162, 4) | inferred |
| 182 | 0x4992f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x162, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x162, 4) | inferred |
| 183 | 0x4992f4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x162, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x162, 4) | inferred |
| 184 | 0x4992fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 185 | 0x4992fc | if ((unique, 0x31500, 1)) goto (ram, 0x499320, 1) |  | (ram, 0x499320, 1), (unique, 0x31500, 1) | inferred |
| 186 | 0x499304 | (ram, 0x32e6a0, 8)((unique, 0x1000047d, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000047d, 8) | inferred |
| 187 | 0x499304 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | inferred |
| 188 | 0x499304 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x169, 4) | inferred |
| 189 | 0x499304 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x169, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x169, 4) | inferred |
| 190 | 0x499304 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x169, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x169, 4) | inferred |
| 191 | 0x499304 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x169, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x169, 4) | inferred |
| 192 | 0x499304 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x169, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x169, 4) | inferred |
| 193 | 0x499304 | (unique, 0x1000047d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000047d, 8) | (unique, 0x24100, 8) | inferred |
| 194 | 0x49930c | (ram, 0x32e610, 8)((unique, 0x10000485, 8)) |  | (ram, 0x32e610, 8), (unique, 0x10000485, 8) | inferred |
| 195 | 0x49930c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16c, 4) | inferred |
| 196 | 0x49930c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4) | inferred |
| 197 | 0x49930c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x16c, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x16c, 4) | inferred |
| 198 | 0x49930c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x16c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x16c, 4) | inferred |
| 199 | 0x49930c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16c, 4) | inferred |
| 200 | 0x49930c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x16c, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x16c, 4) | inferred |
| 201 | 0x49930c | (unique, 0x10000485, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000485, 8) | (unique, 0x24100, 8) | inferred |
| 202 | 0x499310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048d, 8) | exact |
| 203 | 0x499310 | (unique, 0x100003d3, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100003d3, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 204 | 0x499310 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 205 | 0x499310 | (unique, 0xe300, 8) = ptradd((unique, 0x100003db, 8), (unique, 0x10000150, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003db, 8), (unique, 0x10000150, 8), (const, 0x1, 8) | inferred |
| 206 | 0x499310 | (unique, 0x1000048d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000048d, 8) | (unique, 0xe300, 8) | inferred |
| 207 | 0x499318 | (unique, 0x10000495, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000495, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 208 | 0x499318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x499318 | (unique, 0xc200, 8) = cast((unique, 0x10000495, 8)) | (unique, 0xc200, 8) | (unique, 0x10000495, 8) | inferred |
| 210 | 0x49931c | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 211 | 0x49931c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x177, 4) | inferred |
| 212 | 0x49931c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x177, 4) | inferred |
| 213 | 0x49931c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x177, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x177, 4) | inferred |
| 214 | 0x49931c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x177, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x177, 4) | inferred |
| 215 | 0x49931c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x177, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x177, 4) | inferred |
| 216 | 0x49931c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x177, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x177, 4) | inferred |
| 217 | 0x499320 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 218 | 0x499320 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 219 | 0x499320 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0... | inferred |
| 220 | 0x499320 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 221 | 0x499320 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 222 | 0x499320 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0... | inferred |
| 223 | 0x499324 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | exact |
| 224 | 0x49932c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x49932c | if ((unique, 0x31300, 1)) goto (ram, 0x4992bc, 1) |  | (ram, 0x4992bc, 1), (unique, 0x31300, 1) | inferred |
| 226 | 0x49932c | (unique, 0x1000045f, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000045f, 8) | (register, 0x4098, 8) | inferred |
| 227 | 0x499330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x499330 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 229 | 0x499330 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 230 | 0x499330 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0... | inferred |
| 231 | 0x499330 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 232 | 0x499330 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 233 | 0x499330 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0... | inferred |
| 234 | 0x499330 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 235 | 0x499338 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 236 | 0x499338 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x183, 4) | inferred |
| 237 | 0x499338 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x183, 4) | inferred |
| 238 | 0x499338 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x183, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x183, 4) | inferred |
| 239 | 0x499338 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x183, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x183, 4) | inferred |
| 240 | 0x499338 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x183, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x183, 4) | inferred |
| 241 | 0x499338 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x183, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x183, 4) | inferred |
| 242 | 0x49933c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 243 | 0x49933c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x185, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x185, 4) | inferred |
| 244 | 0x49933c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x185, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x185, 4) | inferred |
| 245 | 0x49933c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x185, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x185, 4) | inferred |
| 246 | 0x49933c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x185, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x185, 4) | inferred |
| 247 | 0x49933c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 248 | 0x499340 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 249 | 0x499348 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 250 | 0x499348 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18f, 4) | inferred |
| 251 | 0x499348 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4) | inferred |
| 252 | 0x499348 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x18f, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x18f, 4) | inferred |
| 253 | 0x499348 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18f, 4) | inferred |
| 254 | 0x499348 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x18f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x18f, 4) | inferred |
| 255 | 0x499348 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x18f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x18f, 4) | inferred |
| 256 | 0x49934c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x499350 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 258 | 0x499350 | (unique, 0x10000437, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000437, 8) | (register, 0x4040, 8) | inferred |
| 259 | 0x499354 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 260 | 0x499354 | (register, 0x4040, 8) = phi((unique, 0x10000437, 8), (unique, 0x1000043f, 8)) | (register, 0x4040, 8) | (unique, 0x10000437, 8), (unique, 0x1000043f, 8) | inferred |
| 261 | 0x499354 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x499354 | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 263 | 0x499354 | (unique, 0xe300, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 264 | 0x499358 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 265 | 0x499358 | if ((unique, 0x31600, 1)) goto (ram, 0x499368, 1) |  | (ram, 0x499368, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x499358 | (unique, 0x1000041f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000041f, 8) | (register, 0x4040, 8) | inferred |
| 267 | 0x49935c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x49935c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 269 | 0x499360 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 270 | 0x499364 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 271 | 0x499364 | (unique, 0x10000427, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000427, 8) | (register, 0x4050, 8) | inferred |
| 272 | 0x499364 | (unique, 0x1000042f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000042f, 8) | (register, 0x4040, 8) | inferred |
| 273 | 0x499368 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 274 | 0x499368 | (register, 0x4040, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8), (unique, 0x1000042f, 8)) | (register, 0x4040, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8), (unique, 0x100004... | inferred |
| 275 | 0x49936c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3e8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3e8, 8) | inferred |
| 276 | 0x499370 | if ((register, 0x108, 1)) goto (ram, 0x499354, 1) |  | (ram, 0x499354, 1), (register, 0x108, 1) | inferred |
| 277 | 0x499370 | (unique, 0x1000043f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000043f, 8) | (register, 0x4040, 8) | inferred |
| 278 | 0x499374 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x499374 | if ((unique, 0x31600, 1)) goto (ram, 0x4993c0, 1) |  | (ram, 0x4993c0, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x499378 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 281 | 0x499378 | (register, 0x40b8, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 8) | (unique, 0x4bb00, 2) | inferred |
| 282 | 0x499378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 283 | 0x499380 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 284 | 0x499380 | (register, 0x40b8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 4) | (unique, 0x4bb00, 2) | inferred |
| 285 | 0x499384 | if ((register, 0x108, 1)) goto (ram, 0x4993d0, 1) |  | (ram, 0x4993d0, 1), (register, 0x108, 1) | inferred |
| 286 | 0x499390 | (unique, 0x67500, 8) = int_left((unique, 0x10000168, 8), (const, 0x6, 8)) | (unique, 0x67500, 8) | (unique, 0x10000168, 8), (const, 0x6, 8) | inferred |
| 287 | 0x499390 | (unique, 0x67600, 8) = int_right((unique, 0x1000049d, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (unique, 0x1000049d, 8), (const, 0x1f, 8) | inferred |
| 288 | 0x499390 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 289 | 0x499390 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 290 | 0x499390 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffc000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffc000000000, 8) | inferred |
| 291 | 0x499390 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 292 | 0x499390 | (unique, 0x10000168, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (unique, 0x10000168, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 293 | 0x499390 | (unique, 0x1000049d, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000049d, 8) | (register, 0x40b8, 8) | inferred |
| 294 | 0x499398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 295 | 0x499398 | (unique, 0x100002c9, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 296 | 0x49939c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a5, 8) | exact |
| 297 | 0x49939c | (unique, 0x100003fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 298 | 0x49939c | (unique, 0xe300, 8) = ptradd((unique, 0x100003fb, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003fb, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 299 | 0x49939c | (unique, 0x100004a5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004a5, 8) | (unique, 0xe300, 8) | inferred |
| 300 | 0x4993a0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4993a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4993d0, 1) |  | (ram, 0x4993d0, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x4993a8 | (ram, 0x325fe0, 8)((register, 0x40b8, 4)) |  | (ram, 0x325fe0, 8), (register, 0x40b8, 4) | inferred |
| 303 | 0x4993a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4) | inferred |
| 304 | 0x4993a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4) | inferred |
| 305 | 0x4993a8 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1ee, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1ee, 4) | inferred |
| 306 | 0x4993a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ee, 4) | inferred |
| 307 | 0x4993a8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1ee, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1ee, 4) | inferred |
| 308 | 0x4993a8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1ee, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1ee, 4) | inferred |
| 309 | 0x4993b0 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 310 | 0x4993b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4) | inferred |
| 311 | 0x4993b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1f1, 4) | inferred |
| 312 | 0x4993b0 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1f1, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1f1, 4) | inferred |
| 313 | 0x4993b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f1, 4) | inferred |
| 314 | 0x4993b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f1, 4) | inferred |
| 315 | 0x4993b0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1f1, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1f1, 4) | inferred |
| 316 | 0x4993b8 | (ram, 0x319660, 8)((unique, 0x10000130, 4)) |  | (ram, 0x319660, 8), (unique, 0x10000130, 4) | inferred |
| 317 | 0x4993b8 | (unique, 0x10000130, 4) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x10000130, 4) | (unique, 0x4bb00, 2) | inferred |
| 318 | 0x4993b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f4, 4) | inferred |
| 319 | 0x4993b8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1f4, 4) | inferred |
| 320 | 0x4993b8 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1f4, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1f4, 4) | inferred |
| 321 | 0x4993b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f4, 4) | inferred |
| 322 | 0x4993b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f4, 4) | inferred |
| 323 | 0x4993b8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1f4, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1f4, 4) | inferred |
| 324 | 0x4993bc | branch((ram, 0x4993d8, 1)) |  | (ram, 0x4993d8, 1) | inferred |
| 325 | 0x4993c4 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 326 | 0x4993c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x263, 4) | inferred |
| 327 | 0x4993c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x263, 4) | inferred |
| 328 | 0x4993c4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x263, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x263, 4) | inferred |
| 329 | 0x4993c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x263, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x263, 4) | inferred |
| 330 | 0x4993c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x263, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x263, 4) | inferred |
| 331 | 0x4993c4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x263, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x263, 4) | inferred |
| 332 | 0x4993cc | branch((ram, 0x4993d8, 1)) |  | (ram, 0x4993d8, 1) | inferred |
| 333 | 0x4993d4 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 334 | 0x4993d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x260, 4) | inferred |
| 335 | 0x4993d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x260, 4) | inferred |
| 336 | 0x4993d4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x260, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x260, 4) | inferred |
| 337 | 0x4993d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x260, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x260, 4) | inferred |
| 338 | 0x4993d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x260, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x260, 4) | inferred |
| 339 | 0x4993d4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x260, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x260, 4) | inferred |
| 340 | 0x4993d8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 341 | 0x4993d8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 342 | 0x4993d8 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 343 | 0x4993d8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 344 | 0x4993d8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 345 | 0x4993d8 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 346 | 0x4993e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 347 | 0x4993e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 348 | 0x4993f4 | (ram, 0x3231d0, 8)((ram, 0xa72d70, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3231d0, 8), (ram, 0xa72d70, 8), (register, 0x4008, 8), (uni... | inferred |
| 349 | 0x4993f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20d, 4) | inferred |
| 350 | 0x4993f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x20d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20d, 4) | inferred |
| 351 | 0x4993f4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x20d, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x20d, 4) | inferred |
| 352 | 0x4993f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x20d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x20d, 4) | inferred |
| 353 | 0x4993f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x20d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x20d, 4) | inferred |
| 354 | 0x4993f4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x20d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x20d, 4) | inferred |
| 355 | 0x4993fc | (ram, 0x330b10, 8)((register, 0x40b0, 8)) |  | (ram, 0x330b10, 8), (register, 0x40b0, 8) | inferred |
| 356 | 0x4993fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x210, 4) | inferred |
| 357 | 0x4993fc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x210, 4) | inferred |
| 358 | 0x4993fc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x210, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x210, 4) | inferred |
| 359 | 0x4993fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x210, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x210, 4) | inferred |
| 360 | 0x4993fc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x210, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x210, 4) | inferred |
| 361 | 0x4993fc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x210, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x210, 4) | inferred |
| 362 | 0x499404 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (register, 0x4008, 8) | inferred |
| 363 | 0x499404 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x213, 4) | inferred |
| 364 | 0x499404 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x213, 4) | inferred |
| 365 | 0x499404 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x213, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x213, 4) | inferred |
| 366 | 0x499404 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x213, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x213, 4) | inferred |
| 367 | 0x499404 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x213, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x213, 4) | inferred |
| 368 | 0x499404 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x213, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x213, 4) | inferred |
| 369 | 0x499408 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 370 | 0x49940c | if ((register, 0x108, 1)) goto (ram, 0x499424, 1) |  | (ram, 0x499424, 1), (register, 0x108, 1) | inferred |
| 371 | 0x499414 | (unique, 0x23700, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x23700, 8) | (const, 0x83adb8, 8) | inferred |
| 372 | 0x499420 | branch((ram, 0x499438, 1)) |  | (ram, 0x499438, 1) | inferred |
| 373 | 0x49942c | (unique, 0x23700, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x23700, 8) | (const, 0x81e0ce, 8) | inferred |
| 374 | 0x499430 | (unique, 0x23700, 8) = copy((const, 0x85451f, 8)) | (unique, 0x23700, 8) | (const, 0x85451f, 8) | inferred |
| 375 | 0x499438 | (ram, 0x322a10, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x322a10, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (... | inferred |
| 376 | 0x499438 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 377 | 0x499438 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x499438 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x22b, 4) | inferred |
| 379 | 0x499438 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x22b, 4) | inferred |
| 380 | 0x499438 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x22b, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x22b, 4) | inferred |
| 381 | 0x499438 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x22b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x22b, 4) | inferred |
| 382 | 0x499438 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x22b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x22b, 4) | inferred |
| 383 | 0x499438 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x22b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x22b, 4) | inferred |
| 384 | 0x499454 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff98, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xffffff, 4) | inferred |
| 385 | 0x49945c | *((unique, 0xef00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4) | exact |
| 386 | 0x49945c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff9c... | exact |
| 387 | 0x49945c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x244, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x244, 4) | inferred |
| 388 | 0x49945c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x246, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x246, 4) | inferred |
| 389 | 0x49945c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x244, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x244, 4) | inferred |
| 390 | 0x49945c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x246, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x246, 4) | inferred |
| 391 | 0x49945c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x244, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x244, 4) | inferred |
| 392 | 0x49945c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x246, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x246, 4) | inferred |
| 393 | 0x49945c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x244, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x244, 4) | inferred |
| 394 | 0x49945c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x246, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x246, 4) | inferred |
| 395 | 0x49945c | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 396 | 0x49945c | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 397 | 0x49945c | (unique, 0x10000341, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000341, 8) | (unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 398 | 0x49945c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 399 | 0x49945c | (unique, 0x10000351, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000351, 8) | (unique, 0x100001e1, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 400 | 0x49945c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000351, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000351, 8), (const, 0xc, 8) | inferred |
| 401 | 0x499460 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 402 | 0x499460 | (unique, 0x74700, 1) = subpiece((unique, 0x1000041b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000041b, 4), (const, 0x0, 4) | inferred |
| 403 | 0x499460 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x249, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x249, 4) | inferred |
| 404 | 0x499460 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x249, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x249, 4) | inferred |
| 405 | 0x499460 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x249, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x249, 4) | inferred |
| 406 | 0x499460 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x249, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x249, 4) | inferred |
| 407 | 0x499460 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 408 | 0x499460 | (unique, 0x10000361, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000361, 8) | (unique, 0x100001a1, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 409 | 0x499460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000361, 8), (const, 0x7, 8) | inferred |
| 410 | 0x499460 | (unique, 0x1000041b, 4) = int_right((stack, 0xffffffffffffff98, 4), (const, 0x18, 4)) | (unique, 0x1000041b, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18, 4) | inferred |
| 411 | 0x499464 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 412 | 0x499464 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x24c, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x24c, 4) | inferred |
| 413 | 0x499464 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x24c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x24c, 4) | inferred |
| 414 | 0x499464 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x24c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x24c, 4) | inferred |
| 415 | 0x499464 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x24c, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x24c, 4) | inferred |
| 416 | 0x499464 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 417 | 0x499464 | (unique, 0x10000371, 8) = ptradd((unique, 0x10000181, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000181, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 418 | 0x499464 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000371, 8), (const, 0x4, 8) | inferred |
| 419 | 0x499468 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x23d00, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x23d00, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 420 | 0x499468 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000467, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000467, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 421 | 0x499468 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 422 | 0x499468 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 423 | 0x499468 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 424 | 0x499468 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 425 | 0x499470 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4010, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 426 | 0x499470 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | inferred |
| 427 | 0x499470 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x79, 4) | inferred |
| 428 | 0x499470 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x79, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x79, 4) | inferred |
| 429 | 0x499470 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x79, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x79, 4) | inferred |
| 430 | 0x499470 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x79, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x79, 4) | inferred |
| 431 | 0x499470 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x79, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x79, 4) | inferred |
| 432 | 0x499490 | return  |  | (const, 0x0, 8) | inferred |
| 433 | 0x499490 | (ram, 0xa72d70, 8) = copy((ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8) | inferred |
| 434 | 0x499490 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 435 | 0x499490 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 436 | 0x499490 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x499154\n0x4991a0"]
    BB1["Block 1\n0x4991a4\n0x4991b8"]
    BB2["Block 2\n0x4991bc\n0x4991ec"]
    BB3["Block 3\n0x4991f0\n0x499200"]
    BB4["Block 4\n0x499204\n0x499214"]
    BB5["Block 5\n0x499218\n0x499228"]
    BB6["Block 6\n0x49922c\n0x499238"]
    BB7["Block 7\n0x49923c\n0x499244"]
    BB8["Block 8\n0x499248\n0x499250"]
    BB9["Block 9\n0x499254\n0x49925c"]
    BB10["Block 10\n0x499260\n0x49926c"]
    BB11["Block 11\n0x499270\n0x499274"]
    BB12["Block 12\n0x499278\n0x49927c"]
    BB13["Block 13\n0x499280\n0x499290"]
    BB14["Block 14\n0x499294\n0x4992a4"]
    BB15["Block 15\n0x4992a8\n0x4992b8"]
    BB16["Block 16\n0x4992bc\n0x4992c4"]
    BB17["Block 17\n0x4992c8\n0x4992d4"]
    BB18["Block 18\n0x4992d8\n0x4992e0"]
    BB19["Block 19\n0x4992e4\n0x4992ec"]
    BB20["Block 20\n0x4992f0\n0x4992fc"]
    BB21["Block 21\n0x499300\n0x49931c"]
    BB22["Block 22\n0x499320\n0x49932c"]
    BB23["Block 23\n0x499330\n0x499350"]
    BB24["Block 24\n0x499354\n0x499358"]
    BB25["Block 25\n0x49935c\n0x499364"]
    BB26["Block 26\n0x499364\n0x499364"]
    BB27["Block 27\n0x499368\n0x499370"]
    BB28["Block 28\n0x499374\n0x499374"]
    BB29["Block 29\n0x4993c0\n0x4993cc"]
    BB30["Block 30\n0x499378\n0x499384"]
    BB31["Block 31\n0x499388\n0x4993a0"]
    BB32["Block 32\n0x4993d0\n0x4993d4"]
    BB33["Block 33\n0x4993a4\n0x4993bc"]
    BB34["Block 34\n0x4993d8\n0x49940c"]
    BB35["Block 35\n0x499424\n0x499434"]
    BB36["Block 36\n0x499410\n0x499420"]
    BB37["Block 37\n0x499438\n0x499464"]
    BB38["Block 38\n0x499468\n0x499490"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB38
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB16
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499154 | 0x4991a0 | 0 | 2 |
| 1 | 0x4991a4 | 0x4991b8 | 1 | 2 |
| 2 | 0x4991bc | 0x4991ec | 1 | 1 |
| 3 | 0x4991f0 | 0x499200 | 2 | 2 |
| 4 | 0x499204 | 0x499214 | 1 | 2 |
| 5 | 0x499218 | 0x499228 | 1 | 1 |
| 6 | 0x49922c | 0x499238 | 2 | 2 |
| 7 | 0x49923c | 0x499244 | 1 | 2 |
| 8 | 0x499248 | 0x499250 | 1 | 2 |
| 9 | 0x499254 | 0x49925c | 1 | 2 |
| 10 | 0x499260 | 0x49926c | 1 | 2 |
| 11 | 0x499270 | 0x499274 | 1 | 1 |
| 12 | 0x499278 | 0x49927c | 6 | 2 |
| 13 | 0x499280 | 0x499290 | 1 | 2 |
| 14 | 0x499294 | 0x4992a4 | 3 | 2 |
| 15 | 0x4992a8 | 0x4992b8 | 1 | 1 |
| 16 | 0x4992bc | 0x4992c4 | 2 | 2 |
| 17 | 0x4992c8 | 0x4992d4 | 1 | 2 |
| 18 | 0x4992d8 | 0x4992e0 | 1 | 2 |
| 19 | 0x4992e4 | 0x4992ec | 1 | 2 |
| 20 | 0x4992f0 | 0x4992fc | 1 | 2 |
| 21 | 0x499300 | 0x49931c | 1 | 1 |
| 22 | 0x499320 | 0x49932c | 5 | 2 |
| 23 | 0x499330 | 0x499350 | 4 | 1 |
| 24 | 0x499354 | 0x499358 | 2 | 2 |
| 25 | 0x49935c | 0x499364 | 1 | 2 |
| 26 | 0x499364 | 0x499364 | 1 | 1 |
| 27 | 0x499368 | 0x499370 | 3 | 2 |
| 28 | 0x499374 | 0x499374 | 1 | 2 |
| 29 | 0x4993c0 | 0x4993cc | 1 | 1 |
| 30 | 0x499378 | 0x499384 | 1 | 2 |
| 31 | 0x499388 | 0x4993a0 | 1 | 2 |
| 32 | 0x4993d0 | 0x4993d4 | 2 | 1 |
| 33 | 0x4993a4 | 0x4993bc | 1 | 1 |
| 34 | 0x4993d8 | 0x49940c | 3 | 2 |
| 35 | 0x499424 | 0x499434 | 1 | 1 |
| 36 | 0x499410 | 0x499420 | 1 | 1 |
| 37 | 0x499438 | 0x499464 | 2 | 1 |
| 38 | 0x499468 | 0x499490 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x499154\n0x4991a3"]
    BB1["Block 1\n0x4991a4\n0x4991bb"]
    BB2["Block 2\n0x4991bc\n0x4991ef"]
    BB3["Block 3\n0x4991f0\n0x499203"]
    BB4["Block 4\n0x499204\n0x499217"]
    BB5["Block 5\n0x499218\n0x49922b"]
    BB6["Block 6\n0x49922c\n0x49923b"]
    BB7["Block 7\n0x49923c\n0x499247"]
    BB8["Block 8\n0x499248\n0x499253"]
    BB9["Block 9\n0x499254\n0x49925f"]
    BB10["Block 10\n0x499260\n0x49926f"]
    BB11["Block 11\n0x499270\n0x499277"]
    BB12["Block 12\n0x499278\n0x49927f"]
    BB13["Block 13\n0x499280\n0x499293"]
    BB14["Block 14\n0x499294\n0x4992a7"]
    BB15["Block 15\n0x4992a8\n0x4992bb"]
    BB16["Block 16\n0x4992bc\n0x4992c7"]
    BB17["Block 17\n0x4992c8\n0x4992d7"]
    BB18["Block 18\n0x4992d8\n0x4992e3"]
    BB19["Block 19\n0x4992e4\n0x4992ef"]
    BB20["Block 20\n0x4992f0\n0x4992ff"]
    BB21["Block 21\n0x499300\n0x49931f"]
    BB22["Block 22\n0x499320\n0x49932f"]
    BB23["Block 23\n0x499330\n0x499353"]
    BB24["Block 24\n0x499354\n0x49935b"]
    BB25["Block 25\n0x49935c\n0x499367"]
    BB26["Block 26\n0x499368\n0x499373"]
    BB27["Block 27\n0x499374\n0x499377"]
    BB28["Block 28\n0x499378\n0x499387"]
    BB29["Block 29\n0x499388\n0x4993a3"]
    BB30["Block 30\n0x4993a4\n0x4993bf"]
    BB31["Block 31\n0x4993c0\n0x4993cf"]
    BB32["Block 32\n0x4993d0\n0x4993d7"]
    BB33["Block 33\n0x4993d8\n0x49940f"]
    BB34["Block 34\n0x499410\n0x499423"]
    BB35["Block 35\n0x499424\n0x499437"]
    BB36["Block 36\n0x499438\n0x499467"]
    BB37["Block 37\n0x499468\n0x499493"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB37
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499154 | 0x4991a3 | 20 |
| 1 | 0x4991a4 | 0x4991bb | 6 |
| 2 | 0x4991bc | 0x4991ef | 13 |
| 3 | 0x4991f0 | 0x499203 | 5 |
| 4 | 0x499204 | 0x499217 | 5 |
| 5 | 0x499218 | 0x49922b | 5 |
| 6 | 0x49922c | 0x49923b | 4 |
| 7 | 0x49923c | 0x499247 | 3 |
| 8 | 0x499248 | 0x499253 | 3 |
| 9 | 0x499254 | 0x49925f | 3 |
| 10 | 0x499260 | 0x49926f | 4 |
| 11 | 0x499270 | 0x499277 | 2 |
| 12 | 0x499278 | 0x49927f | 2 |
| 13 | 0x499280 | 0x499293 | 5 |
| 14 | 0x499294 | 0x4992a7 | 5 |
| 15 | 0x4992a8 | 0x4992bb | 5 |
| 16 | 0x4992bc | 0x4992c7 | 3 |
| 17 | 0x4992c8 | 0x4992d7 | 4 |
| 18 | 0x4992d8 | 0x4992e3 | 3 |
| 19 | 0x4992e4 | 0x4992ef | 3 |
| 20 | 0x4992f0 | 0x4992ff | 4 |
| 21 | 0x499300 | 0x49931f | 8 |
| 22 | 0x499320 | 0x49932f | 4 |
| 23 | 0x499330 | 0x499353 | 9 |
| 24 | 0x499354 | 0x49935b | 2 |
| 25 | 0x49935c | 0x499367 | 3 |
| 26 | 0x499368 | 0x499373 | 3 |
| 27 | 0x499374 | 0x499377 | 1 |
| 28 | 0x499378 | 0x499387 | 4 |
| 29 | 0x499388 | 0x4993a3 | 7 |
| 30 | 0x4993a4 | 0x4993bf | 7 |
| 31 | 0x4993c0 | 0x4993cf | 4 |
| 32 | 0x4993d0 | 0x4993d7 | 2 |
| 33 | 0x4993d8 | 0x49940f | 14 |
| 34 | 0x499410 | 0x499423 | 5 |
| 35 | 0x499424 | 0x499437 | 5 |
| 36 | 0x499438 | 0x499467 | 12 |
| 37 | 0x499468 | 0x499493 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 3 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 31 | 33 |
| 28 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 0 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | index | typedef int32 sdword |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323350, 8) |
| call_arg | callee: (ram, 0x32b5e0, 8) |
| call_arg | callee: (ram, 0x31b470, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x32e610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x319660, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x3231d0, 8) |
| call_arg | callee: (ram, 0x330b10, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestSpecialModel["RequestSpecialModel"]
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> RequestSpecialModel
    RequestSpecialChar_caller["RequestSpecialChar"]
    RequestSpecialChar_caller --> RequestSpecialModel
    GetUppercaseKey_callee["GetUppercaseKey"]
    RequestSpecialModel -->|"call"| GetUppercaseKey_callee
    IsPlayer_callee["IsPlayer"]
    RequestSpecialModel -->|"call"| IsPlayer_callee
    CanBeDeletedEvenInVehicle_callee["CanBeDeletedEvenInVehicle"]
    RequestSpecialModel -->|"call"| CanBeDeletedEvenInVehicle_callee
    RemoveThisPed_callee["RemoveThisPed"]
    RequestSpecialModel -->|"call"| RemoveThisPed_callee
    CanBeDeleted_callee["CanBeDeleted"]
    RequestSpecialModel -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    RequestSpecialModel -->|"call"| Remove_callee
    RemoveReferencesToDeletedObject_callee["RemoveReferencesToDeletedObject"]
    RequestSpecialModel -->|"call"| RemoveReferencesToDeletedObject_callee
    None_callee[""]
    RequestSpecialModel --->|"indirect"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    RequestSpecialModel -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    RequestSpecialModel -->|"call"| strcpy_callee
    AddRef_callee["AddRef"]
    RequestSpecialModel -->|"call"| AddRef_callee
    RemoveModel_callee["RemoveModel"]
    RequestSpecialModel -->|"call"| RemoveModel_callee
    RemoveRefWithoutDelete_callee["RemoveRefWithoutDelete"]
    RequestSpecialModel -->|"call"| RemoveRefWithoutDelete_callee
    RemoveModel_callee["RemoveModel"]
    RequestSpecialModel -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    RequestSpecialModel -->|"call"| RemoveModel_callee
    FindItem_callee["FindItem"]
    RequestSpecialModel -->|"call"| FindItem_callee
    ClearTexDictionary_callee["ClearTexDictionary"]
    RequestSpecialModel -->|"call"| ClearTexDictionary_callee
    FindTxdSlot_callee["FindTxdSlot"]
    RequestSpecialModel -->|"call"| FindTxdSlot_callee
    SetTexDictionary_callee["SetTexDictionary"]
    RequestSpecialModel -->|"call"| SetTexDictionary_callee
    RequestModel_callee["RequestModel"]
    RequestSpecialModel -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestSpecialModel` | `CStreaming` | `0x32bc00` |
| `RequestSpecialChar` | `CStreaming` | `0x49b2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x499194` | No | Yes | GetUppercaseKey |
| `IsPlayer` | `CPed` | `0x328750` | `0x499258` | No | Yes | IsPlayer |
| `CanBeDeletedEvenInVehicle` | `CPed` | `0x323350` | `0x499264` | No | Yes | CanBeDeletedEvenInVehicle |
| `RemoveThisPed` | `CTheScripts` | `0x32b5e0` | `0x499274` | No | Yes | RemoveThisPed |
| `CanBeDeleted` | `CObject` | `0x31b470` | `0x4992f4` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x499304` | No | Yes | Remove |
| `RemoveReferencesToDeletedObject` | `CWorld` | `0x32e610` | `0x49930c` | No | Yes | RemoveReferencesToDeletedObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x49931c` | Yes | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x499338` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x499348` | No | Yes | strcpy |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x4993a8` | No | Yes | AddRef |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4993b0` | No | No |  |
| `RemoveRefWithoutDelete` | `CTxdStore` | `0x319660` | `0x4993b8` | No | Yes | RemoveRefWithoutDelete |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4993c4` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4993d4` | No | No |  |
| `FindItem` | `CDirectory` | `0x3231d0` | `0x4993f4` | No | Yes | FindItem |
| `ClearTexDictionary` | `CBaseModelInfo` | `0x330b10` | `0x4993fc` | No | Yes | ClearTexDictionary |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x499404` | No | Yes | FindTxdSlot |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x499438` | No | Yes | SetTexDictionary |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499470` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946eb0` | — | — | DATA | No | Yes |
| `0x32bc0c` | CStreaming::RequestSpecialModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870bf8` | — | — | INDIRECTION | No | Yes |
| `0x8b0820` | — | — | DATA | No | Yes |
| `0x49b2a4` | CStreaming::RequestSpecialChar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

