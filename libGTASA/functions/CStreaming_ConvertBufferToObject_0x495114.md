# Function: `ConvertBufferToObject`

> **Qualified Name:** `CStreaming::ConvertBufferToObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495114` |
| **Signature** | `bool ConvertBufferToObject(char * pBuffer, int32 index, int32 ch)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 362 |
| **Body Range** | `0x495114` .. `0x4956bb` |

## Function Metadata

**Comment:**

streaming.cpp:1607
DWARF DIE: 488a89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495114
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool ConvertBufferToObject(char * pBuffer, int32 index, int32 ch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamInitialize @ 0x31a6d0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: LoadCol @ 0x32fc90 | CColStore
 * CALLEE: LoadIpl @ 0x31a170 | CIplStore
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwStreamReadChunkHeaderInfo @ 0x31d920 | (global)
 * CALLEE: RtDictSchemaStreamReadDict @ 0x319190 | (global)
 * CALLEE: RtDictSchemaSetCurrentDict @ 0x3280c0 | (global)
 * CALLEE: LoadClumpFile @ 0x31e840 | CFileLoader
 * CALLEE: LoadPathFindData @ 0x32d970 | CPathFind
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: LoadAtomicFile @ 0x31d330 | CFileLoader
 * CALLEE: RtDictDestroy @ 0x31f580 | (global)
 * CALLEE: RemoveAnimBlockRefWithoutDelete @ 0x32c240 | CAnimManager
 * CALLEE: AddToLoadedVehiclesList @ 0x4956bc | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: AreAnimsUsedByRequestedModels @ 0x4957e4 | CStreaming
 * CALLEE: LoadAnimFile @ 0x3247d0 | CAnimManager
 * CALLEE: CreateAnimAssocGroups @ 0x31b320 | CAnimManager
 * CALLEE: Load @ 0x32b800 | CVehicleRecording
 * CALLEE: LoadStreamedScript @ 0x3317f0 | CStreamedScripts
 * TYPE: bool | bool
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: RwStream * | RwStream
 * TYPE: RtDict * | RtDict
 * TYPE: /DWARF/babinary.h/RwChunkHeaderInfo
pack()
Structure RwChunkHeaderInfo {
   0   RwUInt32   4   type  | /DWARF/babinary.h/RwChunkHeaderInfo
pack()
Structure RwChunkHeaderInfo {
   0   RwUInt32   4   type   ""
   4   RwUInt32   4   length   ""
   8   RwUInt32   4   version   ""
   12   RwUInt32   4   buildNum   ""
   16   RwBool   4   isComplex   ""
}
Length: 20 Alignment: 4
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint32 * | uint32
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* streaming.cpp:1607
   DWARF DIE: 488a89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::ConvertBufferToObject(char *pBuffer,int32 index,int32 ch)

{
  byte bVar1;
  short sVar2;
  CStreamingInfo *pCVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  RwStream *stream;
  size_t sVar8;
  char *pcVar9;
  RtDict *dict;
  RwStream *pStream;
  int32 size;
  CBaseModelInfo *pCVar10;
  uint32 *puVar11;
  CStreamingInfo *pCVar12;
  RwChunkHeaderInfo local_88;
  char *local_70;
  uint local_68;
  
                    /* Unresolved local var: CStreamingInfo * pHasLoaded@[???]
                       Unresolved local var: bool fail@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RwMemory memInfo@[???]
                       Unresolved local var: bool rt@[???] */
  pCVar12 = ms_aInfoForModel + index;
  puVar11 = &ms_aInfoForModel[index].m_cdSize;
                    /* Begin: inline uint32 GetCdSize(CStreamingInfo * this) */
  uVar6 = *puVar11 << 0xb;
  size = 1;
  local_70 = pBuffer;
  local_68 = uVar6;
  stream = _rwStreamInitialize(&gStreamingStream,0,rwSTREAMMEMORY,rwSTREAMREAD,&local_70);
  if (19999 < index) {
    if (index - 25000U < 0xff) {
      bVar4 = CColStore::LoadCol((CColStore *)(ulong)(index - 25000U),(int32)pBuffer,
                                 (uint8 *)(ulong)uVar6,size);
joined_r0x00495250:
      if (!bVar4) goto LAB_004954e0;
LAB_0049559c:
      RwStreamClose(stream,&local_70);
LAB_004955b0:
      if ((index < 0x6676) && (0xb3 < index - 0x63e7U)) goto LAB_00495640;
    }
    else {
      if (index - 0x62a7U < 0x100) {
        bVar4 = CIplStore::LoadIpl(index - 0x62a7U,(uint8 *)pBuffer,uVar6);
        goto joined_r0x00495250;
      }
      if (index - 0x63a7U < 0x40) {
        CPathFind::LoadPathFindData(&ThePaths,stream,index - 0x63a7U);
        goto LAB_0049559c;
      }
      if (index - 0x63e7U < 0xb4) {
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
        if (((ms_aInfoForModel[index].m_flags & 0xe) == 0) &&
           (bVar4 = AreAnimsUsedByRequestedModels(index - 0x63e7U), !bVar4)) {
          RemoveModel(index);
          goto LAB_004954fc;
        }
        CAnimManager::LoadAnimFile(stream,true,(char (*) [32])0x0);
        CAnimManager::CreateAnimAssocGroups();
        goto LAB_0049559c;
      }
      if (index - 0x649bU < 0x1db) {
        CVehicleRecording::Load(stream,index - 0x649bU,uVar6);
        goto LAB_0049559c;
      }
      if (0x6675 < index) {
        CStreamedScripts::LoadStreamedScript(&CTheScripts::StreamedScripts,stream,index + -0x6676);
        goto LAB_0049559c;
      }
      RwStreamClose(stream,&local_70);
      if (24999 < index) goto LAB_004955b0;
    }
    bVar1 = ms_aInfoForModel[index].m_flags;
    pCVar3 = ms_pStartLoadedList;
joined_r0x004955d4:
    ms_pStartLoadedList = pCVar3;
    if ((bVar1 & 6) == 0) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
      uVar6 = (int)pCVar3 - (int)CStreamingInfo::ms_pArrayBase;
      sVar2 = (short)((uint)((int)pCVar12 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333;
      pCVar12->m_nextIndex = pCVar3->m_nextIndex;
      ms_aInfoForModel[index].m_prevIndex = (short)(uVar6 >> 2) * -0x3333;
      pCVar3->m_nextIndex = sVar2;
      *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase) +
                 (long)pCVar12->m_nextIndex * 0x14 + 2) = sVar2;
    }
LAB_00495640:
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[index].m_status != '\x04') {
      ms_aInfoForModel[index].m_status = '\x01';
      ms_memoryUsed = ms_memoryUsed + *puVar11 * 0x800;
      return true;
    }
    return true;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 animBlockIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar10 = CModelInfo::ms_modelInfoPtrs[index];
  uVar6 = (*pCVar10->_vptr_CBaseModelInfo[0xf])(pCVar10);
  modelNightBoost = true;
  if (((index != 0x4175) && (index != 0x426b)) && (index != 0x432e)) {
    modelNightBoost = false;
  }
  modelForceColorAlpha = index == 0x356b;
  if (uVar6 == 0xffffffff) {
    bVar4 = false;
LAB_00495280:
                    /* Begin: inline char * GetModelCDName(int32 index)
                       Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
    sVar2 = pCVar10->m_txdIndex;
    if (*puVar11 == 0) {
      pcVar9 = "txd";
    }
    else {
                    /* Begin: lexical_block_1_2_1 - Disjoint
                       Unresolved local var: int cd@[???] */
      strcpy(GetModelCDName::name,
             gCdImageNames
             [ms_files[ms_aInfoForModel[index].m_image].m_lsn + ms_aInfoForModel[index].m_cdPosn >>
              0x18]);
      sVar8 = strlen(GetModelCDName::name);
      *(undefined1 *)((long)&ms_rwObjectInstances.m_pStore + sVar8 + 5) = 0;
      (**(code **)((long)RwEngineInstance + 0x230))(GetModelCDName::name);
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
      pcVar9 = strchr(GetModelCDName::name,0x5c);
      pcVar9 = pcVar9 + 1;
    }
    CTxdStore::SetCurrentTxd((int)sVar2,pcVar9);
    iVar7 = (*pCVar10->_vptr_CBaseModelInfo[10])(pCVar10);
    if (iVar7 == 1) {
                    /* Begin: lexical_block_1_4 - Disjoint
                       Unresolved local var: RwChunkHeaderInfo chunkHeader@[???]
                       Unresolved local var: RtDict * pUVDict@[???]
                       Unresolved local var: RwStream * pStream@[???] */
      RwStreamReadChunkHeaderInfo(stream,&local_88);
      if (local_88.type == 0x2b) {
        dict = RtDictSchemaStreamReadDict(&_rpUVAnimDictSchema,stream);
        RtDictSchemaSetCurrentDict(&_rpUVAnimDictSchema,dict);
      }
      else {
        dict = (RtDict *)0x0;
      }
      RwStreamClose(stream,&local_70);
      pStream = _rwStreamInitialize(&gStreamingStream,0,rwSTREAMMEMORY,rwSTREAMREAD,&local_70);
      bVar5 = CFileLoader::LoadAtomicFile(pStream,index);
      if (dict != (RtDict *)0x0) {
        RtDictDestroy(dict);
      }
    }
    else {
      (*pCVar10->_vptr_CBaseModelInfo[5])(pCVar10);
      bVar5 = CFileLoader::LoadClumpFile(stream,index);
    }
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[index].m_status == '\x04') {
      if (bVar5 != false) {
LAB_00495458:
        RwStreamClose(stream,&local_70);
        uVar6 = (*pCVar10->_vptr_CBaseModelInfo[5])(pCVar10);
        if (((uVar6 & 0xff) == 6) ||
           (uVar6 = (*pCVar10->_vptr_CBaseModelInfo[5])(pCVar10), (uVar6 & 0xff) == 7))
        goto LAB_00495640;
                    /* Begin: lexical_block_3
                       Unresolved local var: CAtomicModelInfo * pAtomicModelInfo@[???] */
        uVar6 = (*pCVar10->_vptr_CBaseModelInfo[2])(pCVar10);
        if ((ulong)uVar6 != 0) {
          *(char *)((ulong)uVar6 + 0x26) = -((ms_aInfoForModel[index].m_flags & 0x24) != 0);
        }
        bVar1 = ms_aInfoForModel[index].m_flags;
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
        pCVar3 = ms_pStartLoadedList;
        goto joined_r0x004955d4;
      }
    }
    else {
      if (bVar4) {
        CAnimManager::RemoveAnimBlockRefWithoutDelete(uVar6);
      }
      if (bVar5 != false) {
        uVar6 = (*pCVar10->_vptr_CBaseModelInfo[5])(pCVar10);
        if ((uVar6 & 0xff) == 6) {
          AddToLoadedVehiclesList(index);
        }
        goto LAB_00495458;
      }
    }
  }
  else if (CAnimManager::ms_aAnimBlocks[0].m_name[((long)((ulong)uVar6 << 0x20) >> 0x1b) + 0x10] !=
           '\0') {
    CAnimManager::AddAnimBlockRef(uVar6);
    bVar4 = true;
    goto LAB_00495280;
  }
LAB_004954e0:
  RemoveModel(index);
                    /* Begin: inline uint8 GetFlags(CStreamingInfo * this) */
  RequestModel(index,(uint)ms_aInfoForModel[index].m_flags);
LAB_004954fc:
  RwStreamClose(stream,&local_70);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495148` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x495148` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000020d, 8), (unique, 0x100005b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x495148` | **INT_SEXT** | `(unique, 0x100005b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x495148` | **INT_SEXT** | `(unique, 0x100005c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x495150` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 5 | `0x495150` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x495150` | **PTRADD** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000285, 8), (unique, 0x100005c0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x495150` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100003fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x495160` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0xb, 4)` | Left bit shift |
| 9 | `0x495164` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x495168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x495170` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x49517c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a6d0, 8), (unique, 0x100002f5, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 22 | `0x49517c` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x49517c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x49517c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100005c8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x49517c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100005d0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49517c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x49517c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49517c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49517c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49517c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49517c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49517c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49517c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(const, 0x0, 8), (const, 0xa72e40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49517c` | **COPY** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x49517c` | **COPY** | `(unique, 0x100005d0, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 36 | `0x49518c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4e1f, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 37 | `0x49518c` | **CBRANCH** | `` | `(ram, 0x495234, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x495198` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x495198` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x495198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x49519c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 42 | `0x49519c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4951a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4951a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4951a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x4951a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4951a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4951a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4951a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4951a8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4951a8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4951a8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4951a8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4951a8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4951a8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4951b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4175, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4951b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x4951bc` | **CBRANCH** | `` | `(ram, 0x4951dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4951c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x426b, 4)` | Integer inequality comparison (!=) |
| 60 | `0x4951c8` | **CBRANCH** | `` | `(ram, 0x4951dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4951d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x432e, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4951d4` | **CBRANCH** | `` | `(ram, 0x4951dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4951d8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4951dc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4951f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x356b, 4)` | Integer equality comparison (==) |
| 66 | `0x4951fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 67 | `0x495204` | **CBRANCH** | `` | `(ram, 0x49527c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x495210` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x1000016b, 8), (const, 0x20, 4)` | Left bit shift |
| 69 | `0x495210` | **INT_ZEXT** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x495214` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000061c, 8), (const, 0x1b, 4)` | Signed (arithmetic) right bit shift |
| 71 | `0x495214` | **CAST** | `(unique, 0x1000061c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x495218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x495218` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x495218` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x8c00, 8), (const, 0x10, 8)` | Integer addition |
| 75 | `0x495218` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x495218` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040d, 8), (unique, 0x1000034d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x49521c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x49521c` | **CBRANCH** | `` | `(ram, 0x4954e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x495224` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 80 | `0x495224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x495224` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x495224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x495224` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x495224` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(register, 0x4040, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x495224` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(register, 0x108, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x495224` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x495224` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x495224` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x495224` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49522c` | **COPY** | `(unique, 0x100001ec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x495230` | **BRANCH** | `` | `(ram, 0x495280, 1)` | Unconditional jump to target address |
| 92 | `0x495238` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x61a8, 4)` | Integer subtraction |
| 93 | `0x495238` | **INT_ZEXT** | `(unique, 0x10000604, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x495238` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000604, 8)` | Type cast without changing bit representation |
| 95 | `0x495240` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| 96 | `0x495240` | **CBRANCH** | `` | `(ram, 0x495258, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x495248` | **INT_ZEXT** | `(unique, 0x1000060c, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x495248` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 99 | `0x49524c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fc90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 100 | `0x49524c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x49524c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49524c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49524c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49524c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x49524c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49524c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49524c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x49524c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x49524c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x495250` | **BOOL_NEGATE** | `(unique, 0x100004d5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 111 | `0x495250` | **CBRANCH** | `` | `(ram, 0x4954e0, 1), (unique, 0x100004d5, 1)` | Conditional branch based on boolean condition |
| 112 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004d6, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004de, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004e2, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004ea, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004eb, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004ec, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004f0, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004f4, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x495250` | **MULTIEQUAL** | `(unique, 0x100004fc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x495250` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x49525c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x62a7, 4)` | Integer subtraction |
| 123 | `0x495264` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 124 | `0x495264` | **CBRANCH** | `` | `(ram, 0x49539c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x495270` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a170, 8), (unique, 0x23d00, 4), (unique, 0x10000614, 8), (u...` | Direct function call |
| 126 | `0x495270` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x495270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x495270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x495270` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x495270` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x495270` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x495270` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x495270` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x495270` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x495270` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x49527c` | **COPY** | `(unique, 0x100001eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x495280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 138 | `0x495280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x495280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x495280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x495280` | **MULTIEQUAL** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001ec, 1), (unique, 0x100001eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x495280` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x495280` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x495280` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x495280` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x495280` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x495280` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x495280` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x495284` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x495284` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 151 | `0x495284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x495288` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x495288` | **CBRANCH** | `` | `(ram, 0x495310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x495298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x495298` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x495298` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x495298` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000265, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x495298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041d, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4952a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x4952a4` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4952a4` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000275, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4952a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4952b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x4952b0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4952b0` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x100002b5, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4952b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4952bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 168 | `0x4952c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x4952c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x4952cc` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x9ea208, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4952cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000205, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4952d0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002d5, 8), (unique, 0x10000624, 8)` | Direct function call |
| 173 | `0x4952d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4952d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4952d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4952d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4952d0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4952d0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4952d0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4952d0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4952d0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4952d0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4952d0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4952d0` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x4952d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100002dd, 8)` | Direct function call |
| 186 | `0x4952d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4952d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4952d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4952d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4952d8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4952d8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4952d8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4952d8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4952d8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4952d8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4952d8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4952e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x4952e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4952e8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4952e8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4952e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4952e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4952e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4952e8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4952e8` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4952e8` | **INT_ADD** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Integer addition |
| 207 | `0x4952e8` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x100002c5, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4952e8` | **INT_ADD** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (unique, 0x1000044d, 8)` | Integer addition |
| 209 | `0x4952e8` | **CAST** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 210 | `0x4952e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000634, 8)` | Type cast without changing bit representation |
| 211 | `0x4952f4` | **INT_ADD** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x230, 8)` | Integer addition |
| 212 | `0x4952f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x4952f4` | **CAST** | `(unique, 0x1000063c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 214 | `0x4952f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 215 | `0x4952f8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002e5, 8)` | Indirect (virtual/computed) function call |
| 216 | `0x4952f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4952f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4952f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4952f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4952f8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4952f8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4952f8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4952f8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4952f8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4952f8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4952f8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x495304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x100002ed, 8), (const, 0x5c, 4)` | Direct function call |
| 228 | `0x495304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x495304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x495304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x495304` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x495304` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x495304` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x495304` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x495304` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x495304` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x495304` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x495304` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xa72de1, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x495308` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x49530c` | **BRANCH** | `` | `(ram, 0x495318, 1)` | Unconditional jump to target address |
| 241 | `0x495314` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 242 | `0x495318` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x495318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x495318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x495318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x495318` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x495318` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x495318` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x495318` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x495318` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x495318` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x495318` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x49531c` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x40b8, 4), (register, 0x4008, 8)` | Direct function call |
| 254 | `0x49531c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49531c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49531c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49531c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x49531c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x49531c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x49531c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x49531c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x49531c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49531c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x495320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 265 | `0x495320` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x495328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x495328` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x49532c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 269 | `0x49532c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x49532c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x49532c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x49532c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x49532c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x49532c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x49532c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x49532c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x49532c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x49532c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x495330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 280 | `0x495334` | **CBRANCH** | `` | `(ram, 0x495378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x495338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x495340` | **CALL** | `` | `(ram, 0x31d920, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 283 | `0x495340` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x495340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x495340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x495340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x495340` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x495340` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x495340` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x495340` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x495340` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x495340` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x495348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 294 | `0x49534c` | **CBRANCH** | `` | `(ram, 0x4953c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x495360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319190, 8), (unique, 0x100001f5, 8), (register, 0x4000, 8)` | Direct function call |
| 296 | `0x495360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x495360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x495360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x495360` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x495360` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x495360` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x495360` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x495360` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x495360` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x495360` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0x9521f0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x495370` | **CALL** | `` | `(ram, 0x3280c0, 8), (unique, 0x100001fd, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x495370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x495370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x495370` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x495370` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x495370` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x495370` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x495370` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x495370` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x495370` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x495370` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x9521f0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x495374` | **BRANCH** | `` | `(ram, 0x4953c4, 1)` | Unconditional jump to target address |
| 318 | `0x495378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 319 | `0x495378` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x495380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x495380` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x495384` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 323 | `0x495384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x495384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x495384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x495384` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x495384` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x495384` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x495384` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x495384` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x495384` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x495390` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e840, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 333 | `0x495390` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x495390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x495390` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x495390` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x495390` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x495390` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x495390` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x495390` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x495390` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x495398` | **BRANCH** | `` | `(ram, 0x495404, 1)` | Unconditional jump to target address |
| 343 | `0x4953a0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x63a7, 4)` | Integer subtraction |
| 344 | `0x4953a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 345 | `0x4953a8` | **CBRANCH** | `` | `(ram, 0x495510, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x4953b8` | **CALL** | `` | `(ram, 0x32d970, 8), (unique, 0x10000305, 8), (register, 0x4000, 8), (...` | Direct function call |
| 347 | `0x4953b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4953b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4953b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4953b8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4953b8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4953b8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4953b8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4953b8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4953b8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4953b8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4953bc` | **BRANCH** | `` | `(ram, 0x49559c, 1)` | Unconditional jump to target address |
| 358 | `0x4953c0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x4953c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4953c4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4953c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4953cc` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 371 | `0x4953cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4953cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4953cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4953cc` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4953cc` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4953cc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4953cc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4953cc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4953cc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4953e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4953e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a6d0, 8), (unique, 0x100002fd, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 382 | `0x4953e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4953e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4953e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4953e8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4953e8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4953e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4953e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4953e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4953e8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4953e8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0xa72e40, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4953f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d330, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 393 | `0x4953f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4953f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4953f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4953f0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4953f0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4953f0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4953f0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4953f0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4953f0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4953f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 403 | `0x4953f8` | **CBRANCH** | `` | `(ram, 0x495404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 404 | `0x495400` | **CALL** | `` | `(ram, 0x31f580, 8), (register, 0x40b8, 8)` | Direct function call |
| 405 | `0x495400` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x495400` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x495400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x495400` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x495400` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x495400` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x495400` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x495400` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x495400` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x495404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x495404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x495404` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x495404` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x495404` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x495404` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x495404` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x495404` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x495404` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x495404` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x49540c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x49540c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x49540c` | **PTRADD** | `(unique, 0x10000465, 8)` | `(unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x49540c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000465, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x495410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 429 | `0x495414` | **CBRANCH** | `` | `(ram, 0x495420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 430 | `0x495418` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 431 | `0x495418` | **CBRANCH** | `` | `(ram, 0x495458, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 432 | `0x495424` | **CBRANCH** | `` | `(ram, 0x495430, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 433 | `0x49542c` | **CALL** | `` | `(ram, 0x32c240, 8), (register, 0x4000, 4)` | Direct function call |
| 434 | `0x49542c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49542c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x49542c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x49542c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x49542c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x49542c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x49542c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x49542c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x49542c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x495430` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 444 | `0x495430` | **CBRANCH** | `` | `(ram, 0x4954e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x495430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x495430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x495430` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x495430` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x495430` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x495430` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x495430` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x495430` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x495430` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x495434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 455 | `0x495434` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x49543c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x49543c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x495440` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 459 | `0x495440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x495440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x495440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x495440` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x495440` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x495440` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x495440` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x495440` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x495440` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x495444` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 469 | `0x495448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 470 | `0x49544c` | **CBRANCH** | `` | `(ram, 0x495458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x495454` | **CALL** | `` | `(ram, 0x4956bc, 8), (register, 0x4008, 4)` | Direct function call |
| 472 | `0x495454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x495454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x495454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x495454` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x495454` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x495454` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x495454` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x495454` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x495454` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x495458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x495458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x495458` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x495458` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x495458` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x495458` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x495458` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x495458` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x495458` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x495458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x495460` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 492 | `0x495460` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x495460` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x495460` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x495460` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x495460` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x495460` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x495460` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x495460` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x495460` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x495464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 502 | `0x495464` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x49546c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x49546c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x495470` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 506 | `0x495470` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x495470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x495470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x495470` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x495470` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x495470` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x495470` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x495470` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x495470` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x495474` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 516 | `0x495478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 517 | `0x49547c` | **CBRANCH** | `` | `(ram, 0x495640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x49547c` | **COPY** | `(unique, 0x100005dc, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 519 | `0x495480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 520 | `0x495480` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x495488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x495488` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x49548c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 524 | `0x49548c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x49548c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x49548c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x49548c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x49548c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x49548c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x49548c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x49548c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x49548c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x495490` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 534 | `0x495494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 535 | `0x495498` | **CBRANCH** | `` | `(ram, 0x495640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x495498` | **COPY** | `(unique, 0x100005e4, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 537 | `0x49549c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 538 | `0x49549c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4954a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x4954a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x4954a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 542 | `0x4954a8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 543 | `0x4954a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4954a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4954a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4954a8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4954a8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4954a8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4954a8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4954a8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4954a8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4954b4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4954b4` | **PTRADD** | `(unique, 0x10000475, 8)` | `(unique, 0x10000225, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x4954b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000475, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4954b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 556 | `0x4954b8` | **CBRANCH** | `` | `(ram, 0x4954d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 557 | `0x4954bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 558 | `0x4954c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001cb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 559 | `0x4954c4` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 560 | `0x4954c8` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(register, 0x108, 1)` | Two's complement negation (unary minus) |
| 561 | `0x4954cc` | **INT_ADD** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Integer addition |
| 562 | `0x4954cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 563 | `0x4954cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4954cc` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4954cc` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4954cc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4954cc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4954cc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4954cc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4954cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 571 | `0x4954d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 572 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4954d0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4954d8` | **COPY** | `(unique, 0x100005fc, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 580 | `0x4954e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4954e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x100004e2, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(register, 0x4040, 1), (ram, 0x99b298, 1), (unique, 0x100004ea, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(register, 0x108, 1), (ram, 0x99b299, 1), (unique, 0x100004eb, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (unique, 0x100004ec, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (unique, 0x100004f0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (unique, 0x100004f4, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4954e0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (unique, 0x100004fc, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4954e4` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4008, 4)` | Direct function call |
| 590 | `0x4954e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4954e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4954e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4954e4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4954e4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4954e4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4954e4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4954e4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4954e4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4954f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 600 | `0x4954f0` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4954f0` | **PTRADD** | `(unique, 0x10000485, 8)` | `(unique, 0x10000235, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x4954f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000485, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4954f8` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4008, 4), (register, 0x4008, 4)` | Direct function call |
| 604 | `0x4954f8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 605 | `0x4954f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4954f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4954f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4954f8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4954f8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4954f8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4954f8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4954f8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4954f8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4954fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4954fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4954fc` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4954fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x495504` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 625 | `0x495504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x495504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x495504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x495504` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x495504` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x495504` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x495504` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x495504` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x495504` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x495514` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 635 | `0x49551c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xb4, 4)` | Unsigned integer less-than (<) |
| 636 | `0x49551c` | **CBRANCH** | `` | `(ram, 0x495558, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 637 | `0x495528` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x495528` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x495528` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x10000245, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x495528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000495, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x49552c` | **INT_AND** | `(unique, 0x100001cf, 1)` | `(unique, 0x4a100, 1), (const, 0xe, 1)` | Bitwise AND |
| 642 | `0x495530` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x495530` | **CBRANCH** | `` | `(ram, 0x495540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 644 | `0x495538` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4957e4, 8), (unique, 0x23d00, 4)` | Direct function call |
| 645 | `0x495538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x495538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x495538` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x495538` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x495538` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x495538` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x495538` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x495538` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x495538` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x49553c` | **CBRANCH** | `` | `(ram, 0x4956b0, 1), (unique, 0x10000592, 1)` | Conditional branch based on boolean condition |
| 655 | `0x49553c` | **BOOL_NEGATE** | `(unique, 0x10000592, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 656 | `0x495540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x495540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x495540` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x495540` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x495540` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x495540` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x495540` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x495540` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x495540` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x49554c` | **CALL** | `` | `(ram, 0x3247d0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 666 | `0x49554c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x49554c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x49554c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x49554c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x49554c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x49554c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x49554c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x49554c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x49554c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x495550` | **CALL** | `` | `(ram, 0x31b320, 8)` | Direct function call |
| 676 | `0x495550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x495550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x495550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x495550` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x495550` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x495550` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x495550` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x495550` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x495550` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x495554` | **BRANCH** | `` | `(ram, 0x49559c, 1)` | Unconditional jump to target address |
| 686 | `0x49555c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x649b, 4)` | Integer subtraction |
| 687 | `0x495564` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x1db, 4)` | Unsigned integer less-than (<) |
| 688 | `0x495564` | **CBRANCH** | `` | `(ram, 0x495578, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 689 | `0x495570` | **CALL** | `` | `(ram, 0x32b800, 8), (register, 0x4000, 8), (unique, 0x23d00, 4), (uni...` | Direct function call |
| 690 | `0x495570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x495570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x495570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x495570` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x495570` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x495570` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x495570` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x495570` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x495570` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x495574` | **BRANCH** | `` | `(ram, 0x49559c, 1)` | Unconditional jump to target address |
| 700 | `0x495580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6675, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 701 | `0x495580` | **CBRANCH** | `` | `(ram, 0x495694, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 702 | `0x495590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0xffff998a, 4)` | Integer addition |
| 703 | `0x495598` | **CALL** | `` | `(ram, 0x3317f0, 8), (unique, 0x1000030d, 8), (register, 0x4000, 8), (...` | Direct function call |
| 704 | `0x495598` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x495598` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x495598` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x495598` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x495598` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x495598` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x495598` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x495598` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x495598` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x495598` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x49559c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x49559c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x49559c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x49559c` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x49559c` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x49559c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x49559c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x49559c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x49559c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x49559c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4955a4` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 725 | `0x4955a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4955a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4955a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4955a4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4955a4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4955a4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4955a4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4955a4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4955a4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4955b0` | **INT_SUB** | `(register, 0x40b0, 4)` | `(register, 0x4008, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 735 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x4955b0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4955b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x6676, 4)` | Signed integer less-than (<) |
| 743 | `0x4955b8` | **CBRANCH** | `` | `(ram, 0x4955c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 744 | `0x4955c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb3, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 745 | `0x4955c0` | **CBRANCH** | `` | `(ram, 0x495640, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 746 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4955c4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4955cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 754 | `0x4955cc` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4955cc` | **PTRADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000255, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x4955cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x4955d0` | **INT_AND** | `(unique, 0x100005b5, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 758 | `0x4955d4` | **INT_EQUAL** | `(unique, 0x10000596, 1)` | `(unique, 0x100005b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 759 | `0x4955d4` | **CBRANCH** | `` | `(ram, 0x495640, 1), (unique, 0x10000596, 1)` | Conditional branch based on boolean condition |
| 760 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x10000597, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x1000059f, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x100005a0, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x100005a1, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x100005a5, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005f4, 8), (unique, 0x100005fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x100005b1, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4955d4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4955d4` | **COPY** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005a9, 8)` | Direct copy/assignment of a value |
| 769 | `0x4955d4` | **COPY** | `(unique, 0x100005f4, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 770 | `0x4955f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 771 | `0x4955f8` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x4955fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40e0, 4), (unique, 0x100005a1, 4)` | Integer subtraction |
| 773 | `0x4955fc` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x495600` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x100005a1, 4)` | Integer subtraction |
| 775 | `0x495600` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x100005a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 776 | `0x495604` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000654, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 777 | `0x495604` | **CAST** | `(unique, 0x10000654, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 778 | `0x495608` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 779 | `0x49560c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100001d5, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 780 | `0x495610` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100001d1, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 781 | `0x495618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000540, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 782 | `0x495618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000597, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x495618` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(unique, 0x1000059f, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x495618` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(unique, 0x100005a0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x495618` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(unique, 0x100005a1, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x495618` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(unique, 0x100005a5, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x495618` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(unique, 0x100005ec, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x495618` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(unique, 0x100005b1, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x495618` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x495624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 791 | `0x495624` | **SUBPIECE** | `(unique, 0x100001d1, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 792 | `0x495624` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x495624` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x495624` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x495624` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x495624` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x495624` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x495624` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x495624` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x495624` | **PTRADD** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000215, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x495624` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x495628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 803 | `0x495628` | **SUBPIECE** | `(unique, 0x100001d5, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x495628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x495628` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x495628` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x495628` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x495628` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x495628` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x495628` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x495628` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x49562c` | **PIECE** | `(unique, 0x100001ed, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 813 | `0x495630` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 814 | `0x495630` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 815 | `0x495630` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x495638` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 817 | `0x495638` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100001ed, 8), (unique, 0x51700, 8)` | Integer addition |
| 818 | `0x49563c` | **INT_ADD** | `(unique, 0x10000658, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 819 | `0x49563c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 820 | `0x49563c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x49563c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x49563c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x49563c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x49563c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x49563c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x49563c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x49563c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000658, 8)` | Type cast without changing bit representation |
| 828 | `0x495640` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x10000597, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x495640` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (unique, 0x1000059f, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x495640` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (unique, 0x100005a0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x495640` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (unique, 0x100005a1, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x495640` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (unique, 0x100005a5, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x495640` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(unique, 0x100005dc, 8), (unique, 0x100005e4, 8), (unique, 0x100005ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x495640` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (unique, 0x100005b1, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x495648` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 836 | `0x495648` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x495648` | **PTRADD** | `(unique, 0x100004c5, 8)` | `(unique, 0x100002a5, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x495648` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x495650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 840 | `0x495654` | **CBRANCH** | `` | `(ram, 0x495674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 841 | `0x495658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 842 | `0x495658` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x495658` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x495658` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x495658` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x495658` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x495658` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x495658` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x495664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 850 | `0x49566c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Integer multiplication |
| 851 | `0x49566c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa729dc, 4), (unique, 0x7d00, 4)` | Integer addition |
| 852 | `0x495674` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 853 | `0x495674` | **COPY** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1)` | Direct copy/assignment of a value |
| 854 | `0x495674` | **COPY** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1)` | Direct copy/assignment of a value |
| 855 | `0x495674` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 856 | `0x495674` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 857 | `0x495674` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 858 | `0x495674` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 859 | `0x495690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 860 | `0x495690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 861 | `0x495690` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 862 | `0x495690` | **COPY** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1)` | Direct copy/assignment of a value |
| 863 | `0x495690` | **COPY** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1)` | Direct copy/assignment of a value |
| 864 | `0x495690` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 865 | `0x495690` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 866 | `0x495690` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 867 | `0x495690` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 868 | `0x495690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 869 | `0x495690` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 870 | `0x495690` | **COPY** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1)` | Direct copy/assignment of a value |
| 871 | `0x495690` | **COPY** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1)` | Direct copy/assignment of a value |
| 872 | `0x495690` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 873 | `0x495690` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 874 | `0x495690` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 875 | `0x495690` | **COPY** | `(ram, 0xa729dc, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 876 | `0x495690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 877 | `0x495690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 878 | `0x495690` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 879 | `0x495690` | **COPY** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1)` | Direct copy/assignment of a value |
| 880 | `0x495690` | **COPY** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1)` | Direct copy/assignment of a value |
| 881 | `0x495690` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 882 | `0x495690` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 883 | `0x495690` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 884 | `0x495690` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 885 | `0x495690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 886 | `0x495694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x49569c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 888 | `0x49569c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x49569c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x49569c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x49569c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x49569c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x49569c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x49569c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x49569c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x49569c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4956a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x61a7, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 898 | `0x4956a8` | **CBRANCH** | `` | `(ram, 0x4955b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 899 | `0x4956b4` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4008, 4)` | Direct function call |
| 900 | `0x4956b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4956b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4956b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4956b4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4956b4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4956b4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4956b4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4956b4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4956b4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4956b8` | **BRANCH** | `` | `(ram, 0x4954fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x100001ea, 1) | ? | — | 704 | 3969 | 3265 |
| bVar4 | (unique, 0x100001eb, 1) | ? | — | 3969 | 3970 | 1 |
| bVar4 | (unique, 0x100001ec, 1) | ? | — | 3969 | 3971 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 791 | 4519 | 3728 |
| bVar4 | (register, 0x4000, 1) | ? | — | 788 | 4519 | 3731 |
| bVar4 | (register, 0x4000, 1) | ? | — | 874 | 4519 | 3645 |
| bVar4 | (register, 0x4000, 1) | ? | — | 942 | 4581 | 3639 |
| pCVar3 | (unique, 0x100005a9, 8) | ? | — | 2460 | 4614 | 2154 |
| pCVar3 | (unique, 0x100005f4, 8) | ? | — | 4591 | 4615 | 24 |
| pCVar3 | (unique, 0x100005fc, 8) | ? | — | 4591 | 4616 | 25 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 218 | 219 | 1 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 634 | 659 | 25 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3077 | 4594 | 1517 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 844 | 4594 | 3750 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 601 | 4594 | 3993 |
| pStream | (register, 0x4000, 8) | ? | — | 403 | 406 | 3 |
| dict | (register, 0x4000, 8) | ? | — | 364 | 2932 | 2568 |
| dict | (register, 0x40b8, 8) | ? | — | 408 | 2932 | 2524 |
| dict | (register, 0x40b8, 8) | ? | — | 738 | 2932 | 2194 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3136 | 3136 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3136 | 3148 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3148 | 3188 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3149 | 3188 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3150 | 3188 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3150 | 3151 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3151 | 3152 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3152 | 3153 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3153 | 3187 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3154 | 3187 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3154 | 3155 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3155 | 3158 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 351 | 3158 | 2807 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 305 | 2254 | 1949 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 757 | 2254 | 1497 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 301 | 305 | 4 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 312 | 2254 | 1942 |
| sVar8 | (register, 0x4000, 8) | ? | — | 275 | 4492 | 4217 |
| stream | (register, 0x4000, 8) | ? | — | 87 | 1021 | 934 |
| iVar7 | (register, 0x4000, 4) | ? | — | 320 | 326 | 6 |
| local_70 | (unique, 0x100004d6, 8) | ? | — | 3233 | 4510 | 1277 |
| local_70 | (unique, 0x100005c8, 8) | ? | — | 3190 | 4609 | 1419 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3190 | 3240 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3202 | 3242 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3203 | 3242 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3200 | 4510 | 1310 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3199 | 4510 | 1311 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3204 | 3242 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3204 | 3205 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3205 | 3206 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3206 | 3207 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3207 | 3241 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3208 | 3241 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3208 | 3209 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3209 | 3212 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3212 | 3239 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3213 | 3214 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3214 | 3239 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3210 | 3211 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3211 | 3234 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3198 | 3236 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3215 | 3239 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3215 | 3216 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3216 | 3217 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3217 | 3234 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3218 | 3234 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3219 | 3234 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3219 | 3232 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3220 | 3233 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3220 | 3229 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3221 | 3229 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3222 | 3229 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3222 | 3223 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3223 | 3224 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3224 | 3225 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3225 | 3225 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3226 | 3233 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3226 | 3227 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3227 | 3235 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3228 | 3235 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3228 | 3228 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3194 | 3240 | 46 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3196 | 3240 | 44 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3196 | 3197 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3197 | 3236 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3193 | 3236 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3192 | 3236 | 44 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3201 | 3236 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3201 | 3201 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3191 | 3191 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3195 | 3235 | 40 |
| uVar6 | (unique, 0x4fd00, 4) | ? | — | 69 | 4610 | 4541 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 628 | 632 | 4 |
| uVar6 | (register, 0x4000, 4) | ? | — | 118 | 2983 | 2865 |
| uVar6 | (register, 0x4000, 4) | ? | — | 720 | 721 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 524 | 525 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 545 | 546 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 566 | 2135 | 1569 |
| bVar5 | (register, 0x4000, 1) | ? | — | 406 | 4415 | 4009 |
| bVar5 | (register, 0x4000, 1) | ? | — | 750 | 4415 | 3665 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 433 | 4415 | 3982 |
| local_68 | (unique, 0x100004de, 4) | ? | — | 3287 | 4511 | 1224 |
| local_68 | (unique, 0x100005d0, 4) | ? | — | 3244 | 4610 | 1366 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3244 | 3294 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3256 | 3296 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3257 | 3296 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3254 | 4511 | 1257 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3253 | 4511 | 1258 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3258 | 3296 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3258 | 3259 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3259 | 3260 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3260 | 3261 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3261 | 3295 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3262 | 3295 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3262 | 3263 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3263 | 3266 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3266 | 3293 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3267 | 3268 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3268 | 3293 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3264 | 3265 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3265 | 3288 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3252 | 3290 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3269 | 3293 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3269 | 3270 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3270 | 3271 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3271 | 3288 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3272 | 3288 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3273 | 3288 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3273 | 3286 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3274 | 3287 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3274 | 3283 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3275 | 3283 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3276 | 3283 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3276 | 3277 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3277 | 3278 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3278 | 3279 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3279 | 3279 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3280 | 3287 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3280 | 3281 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3281 | 3289 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3282 | 3289 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3282 | 3282 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3248 | 3294 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3250 | 3294 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3250 | 3251 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3251 | 3290 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3247 | 3290 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3246 | 3290 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3255 | 3290 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3255 | 3255 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3245 | 3245 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3249 | 3289 | 40 |
| pBuffer | (register, 0x4000, 8) | ? | — | 2196 | 4619 | 2423 |
| ch | (register, 0x4010, 4) | ? | — | — | — | — |
| index | (register, 0x4008, 4) | ? | — | 101 | 4608 | 4507 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 2949 | 4529 | 1580 |
| puVar11 | (register, 0x40d8, 8) | ? | — | 56 | 4483 | 4427 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 110 | 4527 | 4417 |
| size | (register, 0x4018, 4) | ? | — | 788 | 2996 | 2208 |
| size | (register, 0x4018, 4) | ? | — | 2995 | 2996 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuffer | char * | 1 |
| ch | typedef int32 sdword | 1 |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x100001ea, 1) | 0x495280 | CBRANCH@0x495424 |
| bVar4 | (register, 0x4000, 1) | 0x495250 | BOOL_NEGATE@0x495250 |
| pCVar3 | (unique, 0x100005a9, 8) | 0x4955d4 | COPY@0x4955d4, PTRSUB@0x4955f8, SUBPIECE@0x495600, PTRSUB@0x495628 |
| bVar1 | (unique, 0x4a100, 1) | 0x4955d4 | INT_AND@0x4955d0 |
| dict | (register, 0x40b8, 8) | 0x4953c4 | INT_NOTEQUAL@0x4953f8, CALL@0x495400 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x495280 | INDIRECT@0x4952d0, MULTIEQUAL@0x495318 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x495318 | INDIRECT@0x49531c |
| pcVar9 | (register, 0x4008, 8) | 0x495318 | CALL@0x49531c |
| local_70 | (unique, 0x100004d6, 8) | 0x495250 | MULTIEQUAL@0x49559c, MULTIEQUAL@0x4954e0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x495280 | INDIRECT@0x4952d0, MULTIEQUAL@0x495318 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x495318 | INDIRECT@0x49531c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4953c4 | INDIRECT@0x4953cc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x495404 | INDIRECT@0x49542c, MULTIEQUAL@0x495430, MULTIEQUAL@0x495458, MULTIEQUAL@0x4954e0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x495430 | INDIRECT@0x495440, MULTIEQUAL@0x4954e0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x495458 | INDIRECT@0x495460 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4954e0 | INDIRECT@0x4954e4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4954fc | INDIRECT@0x495504 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x495540 | INDIRECT@0x49554c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x49559c | INDIRECT@0x4955a4 |
| bVar5 | (register, 0x40c0, 1) | 0x495404 | INT_NOTEQUAL@0x495430, INT_NOTEQUAL@0x495418 |
| local_68 | (unique, 0x100004de, 4) | 0x495250 | MULTIEQUAL@0x49559c, MULTIEQUAL@0x4954e0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x495280 | INDIRECT@0x4952d0, MULTIEQUAL@0x495318 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x495318 | INDIRECT@0x49531c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4953c4 | INDIRECT@0x4953cc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x495404 | INDIRECT@0x49542c, MULTIEQUAL@0x495430, MULTIEQUAL@0x495458, MULTIEQUAL@0x4954e0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x495430 | INDIRECT@0x495440, MULTIEQUAL@0x4954e0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x495458 | INDIRECT@0x495460 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4954e0 | INDIRECT@0x4954e4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4954fc | INDIRECT@0x495504 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x495540 | INDIRECT@0x49554c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x49559c | INDIRECT@0x4955a4 |

### SSA Def-Use Graph

Nodes: 159 | Edges: 426

## Decompiler AST

Nodes: 1880 | Edges: 1879

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495114 | — |
| block_1 | BlockNode | B1 | 0x495234 | — |
| block_2 | BlockNode | B2 | 0x495244 | — |
| block_3 | BlockNode | B3 | 0x495258 | — |
| block_4 | BlockNode | B4 | 0x495268 | — |
| block_5 | BlockNode | B5 | 0x495250 | — |
| block_6 | BlockNode | B6 | 0x49539c | — |
| block_7 | BlockNode | B7 | 0x4953ac | — |
| block_8 | BlockNode | B8 | 0x495510 | — |
| block_9 | BlockNode | B9 | 0x495520 | — |
| block_10 | BlockNode | B10 | 0x495534 | — |
| block_11 | BlockNode | B11 | 0x4956b0 | — |
| block_12 | BlockNode | B12 | 0x495540 | — |
| block_13 | BlockNode | B13 | 0x495558 | — |
| block_14 | BlockNode | B14 | 0x495568 | — |
| block_15 | BlockNode | B15 | 0x495578 | — |
| block_16 | BlockNode | B16 | 0x495584 | — |
| block_17 | BlockNode | B17 | 0x49559c | — |
| block_18 | BlockNode | B18 | 0x495694 | — |
| block_19 | BlockNode | B19 | 0x4955b0 | — |
| block_20 | BlockNode | B20 | 0x4955bc | — |
| block_21 | BlockNode | B21 | 0x4955c4 | — |
| block_22 | BlockNode | B22 | 0x495190 | — |
| block_23 | BlockNode | B23 | 0x4951c0 | — |
| block_24 | BlockNode | B24 | 0x4951cc | — |
| block_25 | BlockNode | B25 | 0x4951d8 | — |
| block_26 | BlockNode | B26 | 0x4951dc | — |
| block_27 | BlockNode | B27 | 0x49527c | — |
| block_28 | BlockNode | B28 | 0x495208 | — |
| block_29 | BlockNode | B29 | 0x495220 | — |
| block_30 | BlockNode | B30 | 0x495280 | — |
| block_31 | BlockNode | B31 | 0x495310 | — |
| block_32 | BlockNode | B32 | 0x49528c | — |
| block_33 | BlockNode | B33 | 0x495318 | — |
| block_34 | BlockNode | B34 | 0x495378 | — |
| block_35 | BlockNode | B35 | 0x495338 | — |
| block_36 | BlockNode | B36 | 0x4953c0 | — |
| block_37 | BlockNode | B37 | 0x495350 | — |
| block_38 | BlockNode | B38 | 0x4953c4 | — |
| block_39 | BlockNode | B39 | 0x4953fc | — |
| block_40 | BlockNode | B40 | 0x495404 | — |
| block_41 | BlockNode | B41 | 0x495420 | — |
| block_42 | BlockNode | B42 | 0x495428 | — |
| block_43 | BlockNode | B43 | 0x495430 | — |
| block_44 | BlockNode | B44 | 0x495434 | — |
| block_45 | BlockNode | B45 | 0x495450 | — |
| block_46 | BlockNode | B46 | 0x495418 | — |
| block_47 | BlockNode | B47 | 0x495458 | — |
| block_48 | BlockNode | B48 | 0x495480 | — |
| block_49 | BlockNode | B49 | 0x49549c | — |
| block_50 | BlockNode | B50 | 0x4954bc | — |
| block_51 | BlockNode | B51 | 0x4954d0 | — |
| block_52 | BlockNode | B52 | 0x4955d4 | — |
| block_53 | BlockNode | B53 | 0x4955d8 | — |
| block_54 | BlockNode | B54 | 0x495640 | — |
| block_55 | BlockNode | B55 | 0x495674 | — |
| block_56 | BlockNode | B56 | 0x495658 | — |
| block_57 | BlockNode | B57 | 0x4954e0 | — |
| block_58 | BlockNode | B58 | 0x4954fc | — |
| stmt_0 | StmtNode | assignment | 0x495148 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x495148 | 1 |
| expr_3 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000020d, 8), (unique, 0x100005b8, 8), (cons... | — | — |
| stmt_4 | StmtNode | assignment | 0x495148 | 2 |
| expr_5 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x495148 | 3 |
| expr_7 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x495150 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x495150 | 5 |
| expr_11 | ExprNode | (unique, 0x10000285, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x495150 | 6 |
| expr_13 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000285, 8), (unique, 0x100005c0, 8), (co... | — | — |
| stmt_14 | StmtNode | assignment | 0x495150 | 7 |
| expr_15 | ExprNode | (register, 0x40d8, 8) (unique, 0x100003fd, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x495160 | 8 |
| expr_17 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49300, 4), (const, 0xb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x495164 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x495168 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x495170 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x495170 | 12 |
| expr_25 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x495170 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x495170 | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x495170 | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x495170 | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x495170 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x495170 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x495170 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x495170 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | call | 0x49517c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31a6d0, 8), (unique, 0x100002f5, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x49517c | 22 |
| expr_45 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49517c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49517c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100005c8, 8), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49517c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100005d0, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49517c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49517c | 27 |
| expr_55 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49517c | 28 |
| expr_57 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49517c | 29 |
| expr_59 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49517c | 30 |
| expr_61 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49517c | 31 |
| expr_63 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49517c | 32 |
| expr_65 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49517c | 33 |
| expr_67 | ExprNode | (unique, 0x100002f5, 8) (const, 0x0, 8), (const, 0xa72e40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49517c | 34 |
| expr_69 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49517c | 35 |
| expr_71 | ExprNode | (unique, 0x100005d0, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49518c | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (const, 0x4e1f, 4), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x49518c | 37 |
| expr_75 | ExprNode | None (ram, 0x495234, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | load | 0x495198 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x495198 | 39 |
| expr_79 | ExprNode | (unique, 0x10000315, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x495198 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x49519c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49519c | 42 |
| expr_85 | ExprNode | (unique, 0x10000500, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4951a4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4951a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4951a8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4951a8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x76, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4951a8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4951a8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4951a8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4951a8 | 50 |
| expr_101 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4951a8 | 51 |
| expr_103 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4951a8 | 52 |
| expr_105 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4951a8 | 53 |
| expr_107 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4951a8 | 54 |
| expr_109 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4951a8 | 55 |
| expr_111 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4951b4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4175, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4951b8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x4951bc | 58 |
| expr_117 | ExprNode | None (ram, 0x4951dc, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4951c4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x426b, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4951c8 | 60 |
| expr_121 | ExprNode | None (ram, 0x4951dc, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4951d0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x432e, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4951d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x4951dc, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4951d8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4951dc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x4951f0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x356b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4951fc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x495204 | 67 |
| expr_135 | ExprNode | None (ram, 0x49527c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x495210 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016b, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x495210 | 69 |
| expr_139 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x495214 | 70 |
| expr_141 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000061c, 8), (const, 0x1b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x495214 | 71 |
| expr_143 | ExprNode | (unique, 0x1000061c, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | load | 0x495218 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x495218 | 73 |
| expr_147 | ExprNode | (unique, 0x1000031d, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x495218 | 74 |
| expr_149 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x8c00, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x495218 | 75 |
| expr_151 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x495218 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040d, 8), (unique, 0x1000034d, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x49521c | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x49521c | 78 |
| expr_157 | ExprNode | None (ram, 0x4954e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x495224 | 79 |
| expr_159 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x495224 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x495224 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x495224 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x495224 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x495224 | 84 |
| expr_169 | ExprNode | (ram, 0x99b298, 1) (register, 0x4040, 1), (const, 0xd1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x495224 | 85 |
| expr_171 | ExprNode | (ram, 0x99b299, 1) (register, 0x108, 1), (const, 0xd1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x495224 | 86 |
| expr_173 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xd1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x495224 | 87 |
| expr_175 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xd1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x495224 | 88 |
| expr_177 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xd1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x495224 | 89 |
| expr_179 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xd1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49522c | 90 |
| expr_181 | ExprNode | (unique, 0x100001ec, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x495230 | 91 |
| expr_183 | ExprNode | None (ram, 0x495280, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x495238 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x61a8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x495238 | 93 |
| expr_187 | ExprNode | (unique, 0x10000604, 8) (unique, 0x23d00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x495238 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x10000604, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x495240 | 95 |
| expr_191 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0xff, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x495240 | 96 |
| expr_193 | ExprNode | None (ram, 0x495258, 1), (unique, 0x1d00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x495248 | 97 |
| expr_195 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x495248 | 98 |
| expr_197 | ExprNode | (register, 0x4010, 8) (unique, 0x1000060c, 8) | — | — |
| stmt_198 | StmtNode | call | 0x49524c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x32fc90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x49524c | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49524c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x314, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49524c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x314, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49524c | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x314, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49524c | 104 |
| expr_209 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x314, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49524c | 105 |
| expr_211 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x314, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49524c | 106 |
| expr_213 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x314, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49524c | 107 |
| expr_215 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x314, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49524c | 108 |
| expr_217 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x314, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49524c | 109 |
| expr_219 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x314, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x495250 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d5, 1) (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x495250 | 111 |
| expr_223 | ExprNode | None (ram, 0x4954e0, 1), (unique, 0x100004d5, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x495250 | 112 |
| expr_225 | ExprNode | (unique, 0x100004d6, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xfffffffffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x495250 | 113 |
| expr_227 | ExprNode | (unique, 0x100004de, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x495250 | 114 |
| expr_229 | ExprNode | (unique, 0x100004e2, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x495250 | 115 |
| expr_231 | ExprNode | (unique, 0x100004ea, 1) (ram, 0x99b298, 1), (ram, 0x99b298, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x495250 | 116 |
| expr_233 | ExprNode | (unique, 0x100004eb, 1) (ram, 0x99b299, 1), (ram, 0x99b299, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x495250 | 117 |
| expr_235 | ExprNode | (unique, 0x100004ec, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x495250 | 118 |
| expr_237 | ExprNode | (unique, 0x100004f0, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x495250 | 119 |
| expr_239 | ExprNode | (unique, 0x100004f4, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x495250 | 120 |
| expr_241 | ExprNode | (unique, 0x100004fc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x495250 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x49525c | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x62a7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x495264 | 123 |
| expr_247 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x100, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x495264 | 124 |
| expr_249 | ExprNode | None (ram, 0x49539c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_250 | StmtNode | call | 0x495270 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x31a170, 8), (unique, 0x23d00, 4), (unique, 0x10... | — | — |
| stmt_252 | StmtNode | assignment | 0x495270 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x36a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x495270 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x36a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x495270 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x495270 | 129 |
| expr_259 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x36a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x495270 | 130 |
| expr_261 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x36a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x495270 | 131 |
| expr_263 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x36a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x495270 | 132 |
| expr_265 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x36a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x495270 | 133 |
| expr_267 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x36a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x495270 | 134 |
| expr_269 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x36a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x495270 | 135 |
| expr_271 | ExprNode | (unique, 0x10000614, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49527c | 136 |
| expr_273 | ExprNode | (unique, 0x100001eb, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | load | 0x495280 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x495280 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x495280 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x495280 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x495280 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x100001ec, 1), (unique, 0x100001eb, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x495280 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x495280 | 143 |
| expr_287 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (register, 0x4040, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x495280 | 144 |
| expr_289 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x495280 | 145 |
| expr_291 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x495280 | 146 |
| expr_293 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x495280 | 147 |
| expr_295 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x495280 | 148 |
| expr_297 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_298 | StmtNode | load | 0x495284 | 149 |
| expr_299 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x495284 | 150 |
| expr_301 | ExprNode | (register, 0x40b8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x495284 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x495288 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x495288 | 153 |
| expr_307 | ExprNode | None (ram, 0x495310, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | load | 0x495298 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x495298 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x495298 | 156 |
| expr_313 | ExprNode | (unique, 0x10000265, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x495298 | 157 |
| expr_315 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000265, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x495298 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041d, 8), (const, 0x7, 8) | — | — |
| stmt_318 | StmtNode | load | 0x4952a4 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4952a4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000275, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4952a4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000275, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x4952a4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042d, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4952b0 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4952b0 | 164 |
| expr_329 | ExprNode | (unique, 0x100002b5, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4952b0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x100002b5, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x4952b0 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043d, 8), (const, 0x2c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4952bc | 167 |
| expr_335 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4952c8 | 168 |
| expr_337 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4952c8 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4952cc | 170 |
| expr_341 | ExprNode | (unique, 0x10000205, 8) (const, 0x0, 8), (const, 0x9ea208, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4952cc | 171 |
| expr_343 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000205, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_344 | StmtNode | call | 0x4952d0 | 172 |
| expr_345 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100002d5, 8), (unique, 0x10000624, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4952d0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4952d0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x110, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4952d0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x110, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4952d0 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x110, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4952d0 | 177 |
| expr_355 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x110, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4952d0 | 178 |
| expr_357 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x110, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4952d0 | 179 |
| expr_359 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x110, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4952d0 | 180 |
| expr_361 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x110, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4952d0 | 181 |
| expr_363 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x110, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4952d0 | 182 |
| expr_365 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x110, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4952d0 | 183 |
| expr_367 | ExprNode | (unique, 0x100002d5, 8) (const, 0x0, 8), (const, 0xa72de1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4952d0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000624, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | call | 0x4952d8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100002dd, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4952d8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x113, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4952d8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4952d8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x113, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4952d8 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x113, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4952d8 | 190 |
| expr_381 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x113, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4952d8 | 191 |
| expr_383 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x113, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4952d8 | 192 |
| expr_385 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x113, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4952d8 | 193 |
| expr_387 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4952d8 | 194 |
| expr_389 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4952d8 | 195 |
| expr_391 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x113, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4952d8 | 196 |
| expr_393 | ExprNode | (unique, 0x100002dd, 8) (const, 0x0, 8), (const, 0xa72de1, 8) | — | — |
| stmt_394 | StmtNode | store | 0x4952e8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4952e8 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x121, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4952e8 | 199 |
| expr_399 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x121, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4952e8 | 200 |
| expr_401 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x121, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4952e8 | 201 |
| expr_403 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x121, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4952e8 | 202 |
| expr_405 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x121, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4952e8 | 203 |
| expr_407 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x121, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4952e8 | 204 |
| expr_409 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x121, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4952e8 | 205 |
| expr_411 | ExprNode | (unique, 0x100002c5, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4952e8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4952e8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000455, 8) (unique, 0x100002c5, 8), (const, 0x60, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4952e8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000062c, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4952e8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000455, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4952e8 | 210 |
| expr_421 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000634, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4952f4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x230, 8) | — | — |
| stmt_424 | StmtNode | load | 0x4952f4 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4952f4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000063c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4952f4 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000644, 8) | — | — |
| stmt_430 | StmtNode | call | 0x4952f8 | 215 |
| expr_431 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002e5, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4952f8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x129, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4952f8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4952f8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x129, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4952f8 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495148 | (unique, 0x1000020d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000020d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 1 | 0x495148 | (register, 0x40e0, 8) = ptradd((unique, 0x1000020d, 8), (unique, 0x100005b8, 8), (const, 0x14, 8)) | (register, 0x40e0, 8) | (unique, 0x1000020d, 8), (unique, 0x100005b8, 8), (const, 0x14, 8) | inferred |
| 2 | 0x495148 | (unique, 0x100005b8, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100005b8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x495148 | (unique, 0x100005c0, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100005c0, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x495150 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 5 | 0x495150 | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 6 | 0x495150 | (unique, 0x100003fd, 8) = ptradd((unique, 0x10000285, 8), (unique, 0x100005c0, 8), (const, 0x14, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000285, 8), (unique, 0x100005c0, 8), (const, 0x14, 8) | inferred |
| 7 | 0x495150 | (register, 0x40d8, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0xc, 8)) | (register, 0x40d8, 8) | (unique, 0x100003fd, 8), (const, 0xc, 8) | inferred |
| 8 | 0x495160 | (unique, 0x4fd00, 4) = int_left((unique, 0x49300, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0xb, 4) | inferred |
| 9 | 0x495164 | (register, 0x4018, 4) = copy((const, 0x1, 4)) | (register, 0x4018, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x495168 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 11 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x495170 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x49517c | (register, 0x4000, 8) = (ram, 0x31a6d0, 8)((unique, 0x100002f5, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a6d0, 8), (unique, 0x100002f5, 8), (const, 0x0, 4), (cons... | inferred |
| 22 | 0x49517c | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x57, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x57, 4) | inferred |
| 23 | 0x49517c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | inferred |
| 24 | 0x49517c | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100005c8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100005c8, 8), (const, 0x57, 4) | inferred |
| 25 | 0x49517c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100005d0, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100005d0, 4), (const, 0x57, 4) | inferred |
| 26 | 0x49517c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 27 | 0x49517c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x57, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x57, 4) | inferred |
| 28 | 0x49517c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x57, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x57, 4) | inferred |
| 29 | 0x49517c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x57, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x57, 4) | inferred |
| 30 | 0x49517c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x57, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x57, 4) | inferred |
| 31 | 0x49517c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x57, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x57, 4) | inferred |
| 32 | 0x49517c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x57, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x57, 4) | inferred |
| 33 | 0x49517c | (unique, 0x100002f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa72e40, 8)) | (unique, 0x100002f5, 8) | (const, 0x0, 8), (const, 0xa72e40, 8) | inferred |
| 34 | 0x49517c | (unique, 0x100005c8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x49517c | (unique, 0x100005d0, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100005d0, 4) | (unique, 0x4fd00, 4) | inferred |
| 36 | 0x49518c | (unique, 0x2800, 1) = int_sless((const, 0x4e1f, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x4e1f, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x49518c | if ((unique, 0x2800, 1)) goto (ram, 0x495234, 1) |  | (ram, 0x495234, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x495198 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x495198 | (unique, 0x10000315, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000315, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 40 | 0x495198 | (unique, 0xe300, 8) = ptradd((unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 41 | 0x49519c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 42 | 0x49519c | (unique, 0x10000500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4951a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4951a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4951a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 46 | 0x4951a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x76, 4) | inferred |
| 47 | 0x4951a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | inferred |
| 48 | 0x4951a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x76, 4) | inferred |
| 49 | 0x4951a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 50 | 0x4951a8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x76, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x76, 4) | inferred |
| 51 | 0x4951a8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x76, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x76, 4) | inferred |
| 52 | 0x4951a8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x76, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x76, 4) | inferred |
| 53 | 0x4951a8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x76, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x76, 4) | inferred |
| 54 | 0x4951a8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x76, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x76, 4) | inferred |
| 55 | 0x4951a8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x76, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x76, 4) | inferred |
| 56 | 0x4951b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4175, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4175, 4) | inferred |
| 57 | 0x4951b8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x4951bc | if ((register, 0x108, 1)) goto (ram, 0x4951dc, 1) |  | (ram, 0x4951dc, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4951c4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x426b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x426b, 4) | inferred |
| 60 | 0x4951c8 | if ((register, 0x108, 1)) goto (ram, 0x4951dc, 1) |  | (ram, 0x4951dc, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4951d0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x432e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x432e, 4) | inferred |
| 62 | 0x4951d4 | if ((register, 0x108, 1)) goto (ram, 0x4951dc, 1) |  | (ram, 0x4951dc, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4951d8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x4951dc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 65 | 0x4951f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x356b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x356b, 4) | inferred |
| 66 | 0x4951fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 67 | 0x495204 | if ((register, 0x108, 1)) goto (ram, 0x49527c, 1) |  | (ram, 0x49527c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x495210 | (register, 0x4040, 8) = int_left((unique, 0x1000016b, 8), (const, 0x20, 4)) | (register, 0x4040, 8) | (unique, 0x1000016b, 8), (const, 0x20, 4) | inferred |
| 69 | 0x495210 | (unique, 0x1000016b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000016b, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x495214 | (unique, 0x8c00, 8) = int_sright((unique, 0x1000061c, 8), (const, 0x1b, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000061c, 8), (const, 0x1b, 4) | inferred |
| 71 | 0x495214 | (unique, 0x1000061c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000061c, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x495218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x495218 | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 74 | 0x495218 | (unique, 0x1000034d, 8) = (unique, 0x8c00, 8) + (const, 0x10, 8) | (unique, 0x1000034d, 8) | (unique, 0x8c00, 8), (const, 0x10, 8) | exact |
| 75 | 0x495218 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 76 | 0x495218 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000040d, 8), (unique, 0x1000034d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040d, 8), (unique, 0x1000034d, 8), (const, 0x1, 8) | inferred |
| 77 | 0x49521c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 78 | 0x49521c | if ((unique, 0x31500, 1)) goto (ram, 0x4954e0, 1) |  | (ram, 0x4954e0, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x495224 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x495224 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd1, 4) | inferred |
| 81 | 0x495224 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd1, 4) | inferred |
| 82 | 0x495224 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd1, 4) | inferred |
| 83 | 0x495224 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 84 | 0x495224 | (ram, 0x99b298, 1) = indirect((register, 0x4040, 1), (const, 0xd1, 4)) | (ram, 0x99b298, 1) | (register, 0x4040, 1), (const, 0xd1, 4) | inferred |
| 85 | 0x495224 | (ram, 0x99b299, 1) = indirect((register, 0x108, 1), (const, 0xd1, 4)) | (ram, 0x99b299, 1) | (register, 0x108, 1), (const, 0xd1, 4) | inferred |
| 86 | 0x495224 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xd1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xd1, 4) | inferred |
| 87 | 0x495224 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xd1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xd1, 4) | inferred |
| 88 | 0x495224 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xd1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xd1, 4) | inferred |
| 89 | 0x495224 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xd1, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xd1, 4) | inferred |
| 90 | 0x49522c | (unique, 0x100001ec, 1) = copy((const, 0x1, 1)) | (unique, 0x100001ec, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x495230 | branch((ram, 0x495280, 1)) |  | (ram, 0x495280, 1) | inferred |
| 92 | 0x495238 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x61a8, 4) | exact |
| 93 | 0x495238 | (unique, 0x10000604, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000604, 8) | (unique, 0x23d00, 4) | inferred |
| 94 | 0x495238 | (register, 0x4000, 8) = cast((unique, 0x10000604, 8)) | (register, 0x4000, 8) | (unique, 0x10000604, 8) | inferred |
| 95 | 0x495240 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xff, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xff, 4) | inferred |
| 96 | 0x495240 | if ((unique, 0x1d00, 1)) goto (ram, 0x495258, 1) |  | (ram, 0x495258, 1), (unique, 0x1d00, 1) | inferred |
| 97 | 0x495248 | (unique, 0x1000060c, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x1000060c, 8) | (unique, 0x4fd00, 4) | inferred |
| 98 | 0x495248 | (register, 0x4010, 8) = cast((unique, 0x1000060c, 8)) | (register, 0x4010, 8) | (unique, 0x1000060c, 8) | inferred |
| 99 | 0x49524c | (register, 0x4000, 1) = (ram, 0x32fc90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 1) | (ram, 0x32fc90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 100 | 0x49524c | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x49524c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x314, 4) | inferred |
| 102 | 0x49524c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x314, 4) | inferred |
| 103 | 0x49524c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x314, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x314, 4) | inferred |
| 104 | 0x49524c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x314, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x314, 4) | inferred |
| 105 | 0x49524c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x314, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x314, 4) | inferred |
| 106 | 0x49524c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x314, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x314, 4) | inferred |
| 107 | 0x49524c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x314, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x314, 4) | inferred |
| 108 | 0x49524c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x314, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x314, 4) | inferred |
| 109 | 0x49524c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x314, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x314, 4) | inferred |
| 110 | 0x495250 | (unique, 0x100004d5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100004d5, 1) | (register, 0x4000, 1) | inferred |
| 111 | 0x495250 | if ((unique, 0x100004d5, 1)) goto (ram, 0x4954e0, 1) |  | (ram, 0x4954e0, 1), (unique, 0x100004d5, 1) | inferred |
| 112 | 0x495250 | (unique, 0x100004d6, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100004d6, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 113 | 0x495250 | (unique, 0x100004de, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100004de, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 114 | 0x495250 | (unique, 0x100004e2, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100004e2, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x495250 | (unique, 0x100004ea, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (unique, 0x100004ea, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 116 | 0x495250 | (unique, 0x100004eb, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (unique, 0x100004eb, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 117 | 0x495250 | (unique, 0x100004ec, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (unique, 0x100004ec, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 118 | 0x495250 | (unique, 0x100004f0, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (unique, 0x100004f0, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 119 | 0x495250 | (unique, 0x100004f4, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (unique, 0x100004f4, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 120 | 0x495250 | (unique, 0x100004fc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (unique, 0x100004fc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 121 | 0x495250 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 122 | 0x49525c | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x62a7, 4) | exact |
| 123 | 0x495264 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x100, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x100, 4) | inferred |
| 124 | 0x495264 | if ((unique, 0x1d00, 1)) goto (ram, 0x49539c, 1) |  | (ram, 0x49539c, 1), (unique, 0x1d00, 1) | inferred |
| 125 | 0x495270 | (register, 0x4000, 1) = (ram, 0x31a170, 8)((unique, 0x23d00, 4), (unique, 0x10000614, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 1) | (ram, 0x31a170, 8), (unique, 0x23d00, 4), (unique, 0x10000614, 8), ... | inferred |
| 126 | 0x495270 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x36a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x36a, 4) | inferred |
| 127 | 0x495270 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36a, 4) | inferred |
| 128 | 0x495270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36a, 4) | inferred |
| 129 | 0x495270 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x36a, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x36a, 4) | inferred |
| 130 | 0x495270 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x36a, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x36a, 4) | inferred |
| 131 | 0x495270 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x36a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x36a, 4) | inferred |
| 132 | 0x495270 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x36a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x36a, 4) | inferred |
| 133 | 0x495270 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x36a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x36a, 4) | inferred |
| 134 | 0x495270 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x36a, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x36a, 4) | inferred |
| 135 | 0x495270 | (unique, 0x10000614, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000614, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x49527c | (unique, 0x100001eb, 1) = copy((const, 0x0, 1)) | (unique, 0x100001eb, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x495280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 138 | 0x495280 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 139 | 0x495280 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 140 | 0x495280 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 141 | 0x495280 | (unique, 0x100001ea, 1) = phi((unique, 0x100001ec, 1), (unique, 0x100001eb, 1)) | (unique, 0x100001ea, 1) | (unique, 0x100001ec, 1), (unique, 0x100001eb, 1) | inferred |
| 142 | 0x495280 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 143 | 0x495280 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (register, 0x4040, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (register, 0x4040, 1) | inferred |
| 144 | 0x495280 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (register, 0x108, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (register, 0x108, 1) | inferred |
| 145 | 0x495280 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 146 | 0x495280 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 147 | 0x495280 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 148 | 0x495280 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 149 | 0x495284 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x495284 | (register, 0x40b8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 4) | (unique, 0x4bb00, 2) | inferred |
| 151 | 0x495284 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 152 | 0x495288 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x495288 | if ((unique, 0x31500, 1)) goto (ram, 0x495310, 1) |  | (ram, 0x495310, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x495298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x495298 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x495298 | (unique, 0x10000265, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000265, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 157 | 0x495298 | (unique, 0x1000041d, 8) = ptradd((unique, 0x10000265, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000265, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 158 | 0x495298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041d, 8), (const, 0x7, 8) | inferred |
| 159 | 0x4952a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x4952a4 | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 161 | 0x4952a4 | (unique, 0x1000042d, 8) = ptradd((unique, 0x10000275, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000275, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 162 | 0x4952a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042d, 8), (const, 0x8, 8) | inferred |
| 163 | 0x4952b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x4952b0 | (unique, 0x100002b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x100002b5, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 165 | 0x4952b0 | (unique, 0x1000043d, 8) = ptradd((unique, 0x100002b5, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1000043d, 8) | (unique, 0x100002b5, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 166 | 0x4952b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043d, 8), (const, 0x2c, 8) | inferred |
| 167 | 0x4952bc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 168 | 0x4952c8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 169 | 0x4952c8 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 170 | 0x4952cc | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea208, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0x9ea208, 8) | inferred |
| 171 | 0x4952cc | (unique, 0x24100, 8) = ptradd((unique, 0x10000205, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000205, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 172 | 0x4952d0 | (ram, 0x32b850, 8)((unique, 0x100002d5, 8), (unique, 0x10000624, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002d5, 8), (unique, 0x10000624, 8) | inferred |
| 173 | 0x4952d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | inferred |
| 174 | 0x4952d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x110, 4) | inferred |
| 175 | 0x4952d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x110, 4) | inferred |
| 176 | 0x4952d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x110, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x110, 4) | inferred |
| 177 | 0x4952d0 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x110, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x110, 4) | inferred |
| 178 | 0x4952d0 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x110, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x110, 4) | inferred |
| 179 | 0x4952d0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x110, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x110, 4) | inferred |
| 180 | 0x4952d0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x110, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x110, 4) | inferred |
| 181 | 0x4952d0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x110, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x110, 4) | inferred |
| 182 | 0x4952d0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x110, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x110, 4) | inferred |
| 183 | 0x4952d0 | (unique, 0x100002d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x100002d5, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 184 | 0x4952d0 | (unique, 0x10000624, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000624, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 185 | 0x4952d8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100002dd, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100002dd, 8) | inferred |
| 186 | 0x4952d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x113, 4) | inferred |
| 187 | 0x4952d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | inferred |
| 188 | 0x4952d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x113, 4) | inferred |
| 189 | 0x4952d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 190 | 0x4952d8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x113, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x113, 4) | inferred |
| 191 | 0x4952d8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x113, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x113, 4) | inferred |
| 192 | 0x4952d8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x113, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x113, 4) | inferred |
| 193 | 0x4952d8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x113, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x113, 4) | inferred |
| 194 | 0x4952d8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x113, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x113, 4) | inferred |
| 195 | 0x4952d8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x113, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x113, 4) | inferred |
| 196 | 0x4952d8 | (unique, 0x100002dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x100002dd, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 197 | 0x4952e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 198 | 0x4952e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 199 | 0x4952e8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x121, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x121, 4) | inferred |
| 200 | 0x4952e8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x121, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x121, 4) | inferred |
| 201 | 0x4952e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x121, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x121, 4) | inferred |
| 202 | 0x4952e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x121, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x121, 4) | inferred |
| 203 | 0x4952e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x121, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x121, 4) | inferred |
| 204 | 0x4952e8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x121, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x121, 4) | inferred |
| 205 | 0x4952e8 | (unique, 0x100002c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x100002c5, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 206 | 0x4952e8 | (unique, 0x1000044d, 8) = (register, 0x4000, 8) + (const, 0x5, 8) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x5, 8) | exact |
| 207 | 0x4952e8 | (unique, 0x10000455, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x60, 8)) | (unique, 0x10000455, 8) | (unique, 0x100002c5, 8), (const, 0x60, 8) | inferred |
| 208 | 0x4952e8 | (unique, 0x10000634, 8) = (unique, 0x1000062c, 8) + (unique, 0x1000044d, 8) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (unique, 0x1000044d, 8) | exact |
| 209 | 0x4952e8 | (unique, 0x1000062c, 8) = cast((unique, 0x10000455, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000455, 8) | inferred |
| 210 | 0x4952e8 | (unique, 0xcb00, 8) = cast((unique, 0x10000634, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000634, 8) | inferred |
| 211 | 0x4952f4 | (unique, 0x10000644, 8) = (unique, 0x1000063c, 8) + (const, 0x230, 8) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x230, 8) | exact |
| 212 | 0x4952f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x4952f4 | (unique, 0x1000063c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000063c, 8) | (ram, 0x99a358, 8) | inferred |
| 214 | 0x4952f4 | (unique, 0xc200, 8) = cast((unique, 0x10000644, 8)) | (unique, 0xc200, 8) | (unique, 0x10000644, 8) | inferred |
| 215 | 0x4952f8 | (register, 0x4040, 8)((unique, 0x100002e5, 8)) |  | (register, 0x4040, 8), (unique, 0x100002e5, 8) | inferred |
| 216 | 0x4952f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x129, 4) | inferred |
| 217 | 0x4952f8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | inferred |
| 218 | 0x4952f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x129, 4) | inferred |
| 219 | 0x4952f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 220 | 0x4952f8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x129, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x129, 4) | inferred |
| 221 | 0x4952f8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x129, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x129, 4) | inferred |
| 222 | 0x4952f8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x129, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x129, 4) | inferred |
| 223 | 0x4952f8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x129, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x129, 4) | inferred |
| 224 | 0x4952f8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x129, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x129, 4) | inferred |
| 225 | 0x4952f8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x129, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x129, 4) | inferred |
| 226 | 0x4952f8 | (unique, 0x100002e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x100002e5, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 227 | 0x495304 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x100002ed, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x100002ed, 8), (const, 0x5c, 4) | inferred |
| 228 | 0x495304 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12d, 4) | inferred |
| 229 | 0x495304 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12d, 4) | inferred |
| 230 | 0x495304 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12d, 4) | inferred |
| 231 | 0x495304 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 232 | 0x495304 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x12d, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x12d, 4) | inferred |
| 233 | 0x495304 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x12d, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x12d, 4) | inferred |
| 234 | 0x495304 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x12d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x12d, 4) | inferred |
| 235 | 0x495304 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x12d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x12d, 4) | inferred |
| 236 | 0x495304 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x12d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x12d, 4) | inferred |
| 237 | 0x495304 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x12d, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x12d, 4) | inferred |
| 238 | 0x495304 | (unique, 0x100002ed, 8) = ptrsub((const, 0x0, 8), (const, 0xa72de1, 8)) | (unique, 0x100002ed, 8) | (const, 0x0, 8), (const, 0xa72de1, 8) | inferred |
| 239 | 0x495308 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 240 | 0x49530c | branch((ram, 0x495318, 1)) |  | (ram, 0x495318, 1) | inferred |
| 241 | 0x495314 | (unique, 0x23700, 8) = copy((const, 0x85451f, 8)) | (unique, 0x23700, 8) | (const, 0x85451f, 8) | inferred |
| 242 | 0x495318 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x495318 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 244 | 0x495318 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 245 | 0x495318 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 246 | 0x495318 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 247 | 0x495318 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 248 | 0x495318 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 249 | 0x495318 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 250 | 0x495318 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 251 | 0x495318 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 252 | 0x495318 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 253 | 0x49531c | (ram, 0x32e7f0, 8)((register, 0x40b8, 4), (register, 0x4008, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x40b8, 4), (register, 0x4008, 8) | inferred |
| 254 | 0x49531c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x138, 4) | inferred |
| 255 | 0x49531c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x138, 4) | inferred |
| 256 | 0x49531c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | inferred |
| 257 | 0x49531c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x138, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x138, 4) | inferred |
| 258 | 0x49531c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x138, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x138, 4) | inferred |
| 259 | 0x49531c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x138, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x138, 4) | inferred |
| 260 | 0x49531c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x138, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x138, 4) | inferred |
| 261 | 0x49531c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x138, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x138, 4) | inferred |
| 262 | 0x49531c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x138, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x138, 4) | inferred |
| 263 | 0x49531c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x138, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x138, 4) | inferred |
| 264 | 0x495320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000510, 8) | exact |
| 265 | 0x495320 | (unique, 0x10000510, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 266 | 0x495328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x495328 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 268 | 0x49532c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 269 | 0x49532c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x140, 4) | inferred |
| 270 | 0x49532c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x140, 4) | inferred |
| 271 | 0x49532c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x140, 4) | inferred |
| 272 | 0x49532c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 273 | 0x49532c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x140, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x140, 4) | inferred |
| 274 | 0x49532c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x140, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x140, 4) | inferred |
| 275 | 0x49532c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x140, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x140, 4) | inferred |
| 276 | 0x49532c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x140, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x140, 4) | inferred |
| 277 | 0x49532c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x140, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x140, 4) | inferred |
| 278 | 0x49532c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x140, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x140, 4) | inferred |
| 279 | 0x495330 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 280 | 0x495334 | if ((register, 0x108, 1)) goto (ram, 0x495378, 1) |  | (ram, 0x495378, 1), (register, 0x108, 1) | inferred |
| 281 | 0x495338 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 282 | 0x495340 | (ram, 0x31d920, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d920, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 283 | 0x495340 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x156, 4) | inferred |
| 284 | 0x495340 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x156, 4) | inferred |
| 285 | 0x495340 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x156, 4) | inferred |
| 286 | 0x495340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x156, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x156, 4) | inferred |
| 287 | 0x495340 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x156, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x156, 4) | inferred |
| 288 | 0x495340 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x156, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x156, 4) | inferred |
| 289 | 0x495340 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x156, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x156, 4) | inferred |
| 290 | 0x495340 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x156, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x156, 4) | inferred |
| 291 | 0x495340 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x156, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x156, 4) | inferred |
| 292 | 0x495340 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x156, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x156, 4) | inferred |
| 293 | 0x495348 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x2b, 4) | inferred |
| 294 | 0x49534c | if ((register, 0x108, 1)) goto (ram, 0x4953c0, 1) |  | (ram, 0x4953c0, 1), (register, 0x108, 1) | inferred |
| 295 | 0x495360 | (register, 0x4000, 8) = (ram, 0x319190, 8)((unique, 0x100001f5, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319190, 8), (unique, 0x100001f5, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x495360 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16c, 4) | inferred |
| 297 | 0x495360 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16c, 4) | inferred |
| 298 | 0x495360 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16c, 4) | inferred |
| 299 | 0x495360 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x16c, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x16c, 4) | inferred |
| 300 | 0x495360 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x16c, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x16c, 4) | inferred |
| 301 | 0x495360 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x16c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x16c, 4) | inferred |
| 302 | 0x495360 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x16c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x16c, 4) | inferred |
| 303 | 0x495360 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x16c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x16c, 4) | inferred |
| 304 | 0x495360 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x16c, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x16c, 4) | inferred |
| 305 | 0x495360 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0x9521f0, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0x9521f0, 8) | inferred |
| 306 | 0x495370 | (ram, 0x3280c0, 8)((unique, 0x100001fd, 8), (register, 0x4000, 8)) |  | (ram, 0x3280c0, 8), (unique, 0x100001fd, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x495370 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x171, 4) | inferred |
| 308 | 0x495370 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x171, 4) | inferred |
| 309 | 0x495370 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x171, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x171, 4) | inferred |
| 310 | 0x495370 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x171, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x171, 4) | inferred |
| 311 | 0x495370 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x171, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x171, 4) | inferred |
| 312 | 0x495370 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x171, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x171, 4) | inferred |
| 313 | 0x495370 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x171, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x171, 4) | inferred |
| 314 | 0x495370 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x171, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x171, 4) | inferred |
| 315 | 0x495370 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x171, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x171, 4) | inferred |
| 316 | 0x495370 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0x9521f0, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0x9521f0, 8) | inferred |
| 317 | 0x495374 | branch((ram, 0x4953c4, 1)) |  | (ram, 0x4953c4, 1) | inferred |
| 318 | 0x495378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 319 | 0x495378 | (unique, 0x10000518, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 320 | 0x495380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x495380 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 322 | 0x495384 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 323 | 0x495384 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2ea, 4) | inferred |
| 324 | 0x495384 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4) | inferred |
| 325 | 0x495384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ea, 4) | inferred |
| 326 | 0x495384 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x2ea, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x2ea, 4) | inferred |
| 327 | 0x495384 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x2ea, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x2ea, 4) | inferred |
| 328 | 0x495384 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2ea, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2ea, 4) | inferred |
| 329 | 0x495384 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2ea, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2ea, 4) | inferred |
| 330 | 0x495384 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x2ea, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x2ea, 4) | inferred |
| 331 | 0x495384 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2ea, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2ea, 4) | inferred |
| 332 | 0x495390 | (register, 0x4000, 1) = (ram, 0x31e840, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31e840, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 333 | 0x495390 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2ee, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2ee, 4) | inferred |
| 334 | 0x495390 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ee, 4) | inferred |
| 335 | 0x495390 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ee, 4) | inferred |
| 336 | 0x495390 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x2ee, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x2ee, 4) | inferred |
| 337 | 0x495390 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x2ee, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x2ee, 4) | inferred |
| 338 | 0x495390 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2ee, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2ee, 4) | inferred |
| 339 | 0x495390 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2ee, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2ee, 4) | inferred |
| 340 | 0x495390 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x2ee, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x2ee, 4) | inferred |
| 341 | 0x495390 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2ee, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2ee, 4) | inferred |
| 342 | 0x495398 | branch((ram, 0x495404, 1)) |  | (ram, 0x495404, 1) | inferred |
| 343 | 0x4953a0 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x63a7, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x63a7, 4) | exact |
| 344 | 0x4953a8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x40, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x40, 4) | inferred |
| 345 | 0x4953a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x495510, 1) |  | (ram, 0x495510, 1), (unique, 0x1d00, 1) | inferred |
| 346 | 0x4953b8 | (ram, 0x32d970, 8)((unique, 0x10000305, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)) |  | (ram, 0x32d970, 8), (unique, 0x10000305, 8), (register, 0x4000, 8),... | inferred |
| 347 | 0x4953b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x38b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x38b, 4) | inferred |
| 348 | 0x4953b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x38b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x38b, 4) | inferred |
| 349 | 0x4953b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38b, 4) | inferred |
| 350 | 0x4953b8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x38b, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x38b, 4) | inferred |
| 351 | 0x4953b8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x38b, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x38b, 4) | inferred |
| 352 | 0x4953b8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x38b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x38b, 4) | inferred |
| 353 | 0x4953b8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x38b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x38b, 4) | inferred |
| 354 | 0x4953b8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x38b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x38b, 4) | inferred |
| 355 | 0x4953b8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x38b, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x38b, 4) | inferred |
| 356 | 0x4953b8 | (unique, 0x10000305, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000305, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 357 | 0x4953bc | branch((ram, 0x49559c, 1)) |  | (ram, 0x49559c, 1) | inferred |
| 358 | 0x4953c0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x4953c4 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 360 | 0x4953c4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 361 | 0x4953c4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 362 | 0x4953c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 363 | 0x4953c4 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 364 | 0x4953c4 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 365 | 0x4953c4 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 366 | 0x4953c4 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 367 | 0x4953c4 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 368 | 0x4953c4 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 369 | 0x4953c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 370 | 0x4953cc | (ram, 0x325d20, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 371 | 0x4953cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17c, 4) | inferred |
| 372 | 0x4953cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17c, 4) | inferred |
| 373 | 0x4953cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17c, 4) | inferred |
| 374 | 0x4953cc | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x17c, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x17c, 4) | inferred |
| 375 | 0x4953cc | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x17c, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x17c, 4) | inferred |
| 376 | 0x4953cc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x17c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x17c, 4) | inferred |
| 377 | 0x4953cc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x17c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x17c, 4) | inferred |
| 378 | 0x4953cc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x17c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x17c, 4) | inferred |
| 379 | 0x4953cc | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x17c, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x17c, 4) | inferred |
| 380 | 0x4953e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 381 | 0x4953e8 | (register, 0x4000, 8) = (ram, 0x31a6d0, 8)((unique, 0x100002fd, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a6d0, 8), (unique, 0x100002fd, 8), (const, 0x0, 4), (cons... | inferred |
| 382 | 0x4953e8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x193, 4) | inferred |
| 383 | 0x4953e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x193, 4) | inferred |
| 384 | 0x4953e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 385 | 0x4953e8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x193, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x193, 4) | inferred |
| 386 | 0x4953e8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x193, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x193, 4) | inferred |
| 387 | 0x4953e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x193, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x193, 4) | inferred |
| 388 | 0x4953e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x193, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x193, 4) | inferred |
| 389 | 0x4953e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x193, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x193, 4) | inferred |
| 390 | 0x4953e8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x193, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x193, 4) | inferred |
| 391 | 0x4953e8 | (unique, 0x100002fd, 8) = ptrsub((const, 0x0, 8), (const, 0xa72e40, 8)) | (unique, 0x100002fd, 8) | (const, 0x0, 8), (const, 0xa72e40, 8) | inferred |
| 392 | 0x4953f0 | (register, 0x4000, 1) = (ram, 0x31d330, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31d330, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 393 | 0x4953f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x196, 4) | inferred |
| 394 | 0x4953f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x196, 4) | inferred |
| 395 | 0x4953f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x196, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x196, 4) | inferred |
| 396 | 0x4953f0 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x196, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x196, 4) | inferred |
| 397 | 0x4953f0 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x196, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x196, 4) | inferred |
| 398 | 0x4953f0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x196, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x196, 4) | inferred |
| 399 | 0x4953f0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x196, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x196, 4) | inferred |
| 400 | 0x4953f0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x196, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x196, 4) | inferred |
| 401 | 0x4953f0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x196, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x196, 4) | inferred |
| 402 | 0x4953f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4953f8 | if ((unique, 0x31600, 1)) goto (ram, 0x495404, 1) |  | (ram, 0x495404, 1), (unique, 0x31600, 1) | inferred |
| 404 | 0x495400 | (ram, 0x31f580, 8)((register, 0x40b8, 8)) |  | (ram, 0x31f580, 8), (register, 0x40b8, 8) | inferred |
| 405 | 0x495400 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19c, 4) | inferred |
| 406 | 0x495400 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x19c, 4) | inferred |
| 407 | 0x495400 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19c, 4) | inferred |
| 408 | 0x495400 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x19c, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x19c, 4) | inferred |
| 409 | 0x495400 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x19c, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x19c, 4) | inferred |
| 410 | 0x495400 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x19c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x19c, 4) | inferred |
| 411 | 0x495400 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x19c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x19c, 4) | inferred |
| 412 | 0x495400 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x19c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x19c, 4) | inferred |
| 413 | 0x495400 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x19c, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x19c, 4) | inferred |
| 414 | 0x495404 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 415 | 0x495404 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 416 | 0x495404 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 417 | 0x495404 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 418 | 0x495404 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 419 | 0x495404 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 420 | 0x495404 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 421 | 0x495404 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 422 | 0x495404 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 423 | 0x495404 | (register, 0x40c0, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x40c0, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 424 | 0x49540c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x49540c | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 426 | 0x49540c | (unique, 0x10000465, 8) = ptradd((unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 427 | 0x49540c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000465, 8), (const, 0x10, 8) | inferred |
| 428 | 0x495410 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 429 | 0x495414 | if ((register, 0x108, 1)) goto (ram, 0x495420, 1) |  | (ram, 0x495420, 1), (register, 0x108, 1) | inferred |
| 430 | 0x495418 | (unique, 0x30c00, 1) = int_notequal((register, 0x40c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40c0, 1), (const, 0x0, 1) | inferred |
| 431 | 0x495418 | if ((unique, 0x30c00, 1)) goto (ram, 0x495458, 1) |  | (ram, 0x495458, 1), (unique, 0x30c00, 1) | inferred |
| 432 | 0x495424 | if ((unique, 0x100001ea, 1)) goto (ram, 0x495430, 1) |  | (ram, 0x495430, 1), (unique, 0x100001ea, 1) | inferred |
| 433 | 0x49542c | (ram, 0x32c240, 8)((register, 0x4000, 4)) |  | (ram, 0x32c240, 8), (register, 0x4000, 4) | inferred |
| 434 | 0x49542c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2c3, 4) | inferred |
| 435 | 0x49542c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c3, 4) | inferred |
| 436 | 0x49542c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c3, 4) | inferred |
| 437 | 0x49542c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x2c3, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x2c3, 4) | inferred |
| 438 | 0x49542c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x2c3, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x2c3, 4) | inferred |
| 439 | 0x49542c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2c3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2c3, 4) | inferred |
| 440 | 0x49542c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2c3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2c3, 4) | inferred |
| 441 | 0x49542c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x2c3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x2c3, 4) | inferred |
| 442 | 0x49542c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2c3, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2c3, 4) | inferred |
| 443 | 0x495430 | (unique, 0x30c00, 1) = int_notequal((register, 0x40c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40c0, 1), (const, 0x0, 1) | inferred |
| 444 | 0x495430 | if ((unique, 0x30c00, 1)) goto (ram, 0x4954e0, 1) |  | (ram, 0x4954e0, 1), (unique, 0x30c00, 1) | inferred |
| 445 | 0x495430 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 446 | 0x495430 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 447 | 0x495430 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 448 | 0x495430 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 449 | 0x495430 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 450 | 0x495430 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 451 | 0x495430 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 452 | 0x495430 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 453 | 0x495430 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 454 | 0x495434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 455 | 0x495434 | (unique, 0x10000520, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 456 | 0x49543c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x49543c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 458 | 0x495440 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 459 | 0x495440 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2d0, 4) | inferred |
| 460 | 0x495440 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4) | inferred |
| 461 | 0x495440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d0, 4) | inferred |
| 462 | 0x495440 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x2d0, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x2d0, 4) | inferred |
| 463 | 0x495440 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x2d0, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x2d0, 4) | inferred |
| 464 | 0x495440 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2d0, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2d0, 4) | inferred |
| 465 | 0x495440 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2d0, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2d0, 4) | inferred |
| 466 | 0x495440 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x2d0, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x2d0, 4) | inferred |
| 467 | 0x495440 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2d0, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2d0, 4) | inferred |
| 468 | 0x495444 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 469 | 0x495448 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 470 | 0x49544c | if ((register, 0x108, 1)) goto (ram, 0x495458, 1) |  | (ram, 0x495458, 1), (register, 0x108, 1) | inferred |
| 471 | 0x495454 | (ram, 0x4956bc, 8)((register, 0x4008, 4)) |  | (ram, 0x4956bc, 8), (register, 0x4008, 4) | inferred |
| 472 | 0x495454 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2e1, 4) | inferred |
| 473 | 0x495454 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4) | inferred |
| 474 | 0x495454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e1, 4) | inferred |
| 475 | 0x495454 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x2e1, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x2e1, 4) | inferred |
| 476 | 0x495454 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x2e1, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x2e1, 4) | inferred |
| 477 | 0x495454 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2e1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2e1, 4) | inferred |
| 478 | 0x495454 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2e1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2e1, 4) | inferred |
| 479 | 0x495454 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x2e1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x2e1, 4) | inferred |
| 480 | 0x495454 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2e1, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2e1, 4) | inferred |
| 481 | 0x495458 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 482 | 0x495458 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 483 | 0x495458 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 484 | 0x495458 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 485 | 0x495458 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 486 | 0x495458 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 487 | 0x495458 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 488 | 0x495458 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 489 | 0x495458 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 490 | 0x495458 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 491 | 0x495460 | (ram, 0x325d20, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 492 | 0x495460 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x204, 4) | inferred |
| 493 | 0x495460 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x204, 4) | inferred |
| 494 | 0x495460 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x204, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x204, 4) | inferred |
| 495 | 0x495460 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x204, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x204, 4) | inferred |
| 496 | 0x495460 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x204, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x204, 4) | inferred |
| 497 | 0x495460 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x204, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x204, 4) | inferred |
| 498 | 0x495460 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x204, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x204, 4) | inferred |
| 499 | 0x495460 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x204, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x204, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x495114\n0x49518c"]
    BB1["Block 1\n0x495234\n0x495240"]
    BB2["Block 2\n0x495244\n0x495250"]
    BB3["Block 3\n0x495258\n0x495264"]
    BB4["Block 4\n0x495268\n0x495274"]
    BB5["Block 5\n0x495250\n0x495250"]
    BB6["Block 6\n0x49539c\n0x4953a8"]
    BB7["Block 7\n0x4953ac\n0x4953bc"]
    BB8["Block 8\n0x495510\n0x49551c"]
    BB9["Block 9\n0x495520\n0x495530"]
    BB10["Block 10\n0x495534\n0x49553c"]
    BB11["Block 11\n0x4956b0\n0x4956b8"]
    BB12["Block 12\n0x495540\n0x495554"]
    BB13["Block 13\n0x495558\n0x495564"]
    BB14["Block 14\n0x495568\n0x495574"]
    BB15["Block 15\n0x495578\n0x495580"]
    BB16["Block 16\n0x495584\n0x495598"]
    BB17["Block 17\n0x49559c\n0x4955ac"]
    BB18["Block 18\n0x495694\n0x4956a8"]
    BB19["Block 19\n0x4955b0\n0x4955b8"]
    BB20["Block 20\n0x4955bc\n0x4955c0"]
    BB21["Block 21\n0x4955c4\n0x4955d4"]
    BB22["Block 22\n0x495190\n0x4951bc"]
    BB23["Block 23\n0x4951c0\n0x4951c8"]
    BB24["Block 24\n0x4951cc\n0x4951d4"]
    BB25["Block 25\n0x4951d8\n0x4951d8"]
    BB26["Block 26\n0x4951dc\n0x495204"]
    BB27["Block 27\n0x49527c\n0x49527c"]
    BB28["Block 28\n0x495208\n0x49521c"]
    BB29["Block 29\n0x495220\n0x495230"]
    BB30["Block 30\n0x495280\n0x495288"]
    BB31["Block 31\n0x495310\n0x495314"]
    BB32["Block 32\n0x49528c\n0x49530c"]
    BB33["Block 33\n0x495318\n0x495334"]
    BB34["Block 34\n0x495378\n0x495398"]
    BB35["Block 35\n0x495338\n0x49534c"]
    BB36["Block 36\n0x4953c0\n0x4953c0"]
    BB37["Block 37\n0x495350\n0x495374"]
    BB38["Block 38\n0x4953c4\n0x4953f8"]
    BB39["Block 39\n0x4953fc\n0x495400"]
    BB40["Block 40\n0x495404\n0x495414"]
    BB41["Block 41\n0x495420\n0x495424"]
    BB42["Block 42\n0x495428\n0x49542c"]
    BB43["Block 43\n0x495430\n0x495430"]
    BB44["Block 44\n0x495434\n0x49544c"]
    BB45["Block 45\n0x495450\n0x495454"]
    BB46["Block 46\n0x495418\n0x495418"]
    BB47["Block 47\n0x495458\n0x49547c"]
    BB48["Block 48\n0x495480\n0x495498"]
    BB49["Block 49\n0x49549c\n0x4954b8"]
    BB50["Block 50\n0x4954bc\n0x4954cc"]
    BB51["Block 51\n0x4954d0\n0x4954d8"]
    BB52["Block 52\n0x4955d4\n0x4955d4"]
    BB53["Block 53\n0x4955d8\n0x49563c"]
    BB54["Block 54\n0x495640\n0x495654"]
    BB55["Block 55\n0x495674\n0x495690"]
    BB56["Block 56\n0x495658\n0x495690"]
    BB57["Block 57\n0x4954e0\n0x4954f8"]
    BB58["Block 58\n0x4954fc\n0x495690"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB57
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB58
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB54
    BB21 -->|"fallthrough"| BB52
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB57
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB57
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB57
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB54
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB54
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495114 | 0x49518c | 0 | 2 |
| 1 | 0x495234 | 0x495240 | 1 | 2 |
| 2 | 0x495244 | 0x495250 | 1 | 1 |
| 3 | 0x495258 | 0x495264 | 1 | 2 |
| 4 | 0x495268 | 0x495274 | 1 | 1 |
| 5 | 0x495250 | 0x495250 | 2 | 2 |
| 6 | 0x49539c | 0x4953a8 | 1 | 2 |
| 7 | 0x4953ac | 0x4953bc | 1 | 1 |
| 8 | 0x495510 | 0x49551c | 1 | 2 |
| 9 | 0x495520 | 0x495530 | 1 | 2 |
| 10 | 0x495534 | 0x49553c | 1 | 2 |
| 11 | 0x4956b0 | 0x4956b8 | 1 | 1 |
| 12 | 0x495540 | 0x495554 | 2 | 1 |
| 13 | 0x495558 | 0x495564 | 1 | 2 |
| 14 | 0x495568 | 0x495574 | 1 | 1 |
| 15 | 0x495578 | 0x495580 | 1 | 2 |
| 16 | 0x495584 | 0x495598 | 1 | 1 |
| 17 | 0x49559c | 0x4955ac | 5 | 1 |
| 18 | 0x495694 | 0x4956a8 | 1 | 2 |
| 19 | 0x4955b0 | 0x4955b8 | 2 | 2 |
| 20 | 0x4955bc | 0x4955c0 | 1 | 2 |
| 21 | 0x4955c4 | 0x4955d4 | 3 | 1 |
| 22 | 0x495190 | 0x4951bc | 1 | 2 |
| 23 | 0x4951c0 | 0x4951c8 | 1 | 2 |
| 24 | 0x4951cc | 0x4951d4 | 1 | 2 |
| 25 | 0x4951d8 | 0x4951d8 | 1 | 1 |
| 26 | 0x4951dc | 0x495204 | 4 | 2 |
| 27 | 0x49527c | 0x49527c | 1 | 1 |
| 28 | 0x495208 | 0x49521c | 1 | 2 |
| 29 | 0x495220 | 0x495230 | 1 | 1 |
| 30 | 0x495280 | 0x495288 | 2 | 2 |
| 31 | 0x495310 | 0x495314 | 1 | 1 |
| 32 | 0x49528c | 0x49530c | 1 | 1 |
| 33 | 0x495318 | 0x495334 | 2 | 2 |
| 34 | 0x495378 | 0x495398 | 1 | 1 |
| 35 | 0x495338 | 0x49534c | 1 | 2 |
| 36 | 0x4953c0 | 0x4953c0 | 1 | 1 |
| 37 | 0x495350 | 0x495374 | 1 | 1 |
| 38 | 0x4953c4 | 0x4953f8 | 2 | 2 |
| 39 | 0x4953fc | 0x495400 | 1 | 1 |
| 40 | 0x495404 | 0x495414 | 3 | 2 |
| 41 | 0x495420 | 0x495424 | 1 | 2 |
| 42 | 0x495428 | 0x49542c | 1 | 1 |
| 43 | 0x495430 | 0x495430 | 2 | 2 |
| 44 | 0x495434 | 0x49544c | 1 | 2 |
| 45 | 0x495450 | 0x495454 | 1 | 1 |
| 46 | 0x495418 | 0x495418 | 1 | 2 |
| 47 | 0x495458 | 0x49547c | 3 | 2 |
| 48 | 0x495480 | 0x495498 | 1 | 2 |
| 49 | 0x49549c | 0x4954b8 | 1 | 2 |
| 50 | 0x4954bc | 0x4954cc | 1 | 1 |
| 51 | 0x4954d0 | 0x4954d8 | 2 | 1 |
| 52 | 0x4955d4 | 0x4955d4 | 2 | 2 |
| 53 | 0x4955d8 | 0x49563c | 1 | 1 |
| 54 | 0x495640 | 0x495654 | 5 | 2 |
| 55 | 0x495674 | 0x495690 | 1 | 0 |
| 56 | 0x495658 | 0x495690 | 1 | 0 |
| 57 | 0x4954e0 | 0x4954f8 | 4 | 1 |
| 58 | 0x4954fc | 0x495690 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x495114\n0x49518f"]
    BB1["Block 1\n0x495190\n0x4951bf"]
    BB2["Block 2\n0x4951c0\n0x4951cb"]
    BB3["Block 3\n0x4951cc\n0x4951d7"]
    BB4["Block 4\n0x4951d8\n0x4951db"]
    BB5["Block 5\n0x4951dc\n0x495207"]
    BB6["Block 6\n0x495208\n0x49521f"]
    BB7["Block 7\n0x495220\n0x495233"]
    BB8["Block 8\n0x495234\n0x495243"]
    BB9["Block 9\n0x495244\n0x495253"]
    BB10["Block 10\n0x495254\n0x495257"]
    BB11["Block 11\n0x495258\n0x495267"]
    BB12["Block 12\n0x495268\n0x495277"]
    BB13["Block 13\n0x495278\n0x49527b"]
    BB14["Block 14\n0x49527c\n0x49527f"]
    BB15["Block 15\n0x495280\n0x49528b"]
    BB16["Block 16\n0x49528c\n0x49530f"]
    BB17["Block 17\n0x495310\n0x495317"]
    BB18["Block 18\n0x495318\n0x495337"]
    BB19["Block 19\n0x495338\n0x49534f"]
    BB20["Block 20\n0x495350\n0x495377"]
    BB21["Block 21\n0x495378\n0x49539b"]
    BB22["Block 22\n0x49539c\n0x4953ab"]
    BB23["Block 23\n0x4953ac\n0x4953bf"]
    BB24["Block 24\n0x4953c0\n0x4953c3"]
    BB25["Block 25\n0x4953c4\n0x4953fb"]
    BB26["Block 26\n0x4953fc\n0x495403"]
    BB27["Block 27\n0x495404\n0x495417"]
    BB28["Block 28\n0x495418\n0x49541b"]
    BB29["Block 29\n0x49541c\n0x49541f"]
    BB30["Block 30\n0x495420\n0x495427"]
    BB31["Block 31\n0x495428\n0x49542f"]
    BB32["Block 32\n0x495430\n0x495433"]
    BB33["Block 33\n0x495434\n0x49544f"]
    BB34["Block 34\n0x495450\n0x495457"]
    BB35["Block 35\n0x495458\n0x49547f"]
    BB36["Block 36\n0x495480\n0x49549b"]
    BB37["Block 37\n0x49549c\n0x4954bb"]
    BB38["Block 38\n0x4954bc\n0x4954cf"]
    BB39["Block 39\n0x4954d0\n0x4954db"]
    BB40["Block 40\n0x4954dc\n0x4954df"]
    BB41["Block 41\n0x4954e0\n0x4954fb"]
    BB42["Block 42\n0x4954fc\n0x49550f"]
    BB43["Block 43\n0x495510\n0x49551f"]
    BB44["Block 44\n0x495520\n0x495533"]
    BB45["Block 45\n0x495534\n0x49553f"]
    BB46["Block 46\n0x495540\n0x495557"]
    BB47["Block 47\n0x495558\n0x495567"]
    BB48["Block 48\n0x495568\n0x495577"]
    BB49["Block 49\n0x495578\n0x495583"]
    BB50["Block 50\n0x495584\n0x49559b"]
    BB51["Block 51\n0x49559c\n0x4955af"]
    BB52["Block 52\n0x4955b0\n0x4955bb"]
    BB53["Block 53\n0x4955bc\n0x4955c3"]
    BB54["Block 54\n0x4955c4\n0x4955d7"]
    BB55["Block 55\n0x4955d8\n0x49563f"]
    BB56["Block 56\n0x495640\n0x495657"]
    BB57["Block 57\n0x495658\n0x495673"]
    BB58["Block 58\n0x495674\n0x495693"]
    BB59["Block 59\n0x495694\n0x4956ab"]
    BB60["Block 60\n0x4956ac\n0x4956af"]
    BB61["Block 61\n0x4956b0\n0x4956bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB41
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB41
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB51
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB41
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB51
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"CONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB51
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB41
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB56
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB56
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB55
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB58
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB61
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB51
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"CONDITIONAL JUMP"| BB52
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB54
    BB61 -->|"UNCONDITIONAL JUMP"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x495114 | 0x49518f | 31 |
| 1 | 0x495190 | 0x4951bf | 12 |
| 2 | 0x4951c0 | 0x4951cb | 3 |
| 3 | 0x4951cc | 0x4951d7 | 3 |
| 4 | 0x4951d8 | 0x4951db | 1 |
| 5 | 0x4951dc | 0x495207 | 11 |
| 6 | 0x495208 | 0x49521f | 6 |
| 7 | 0x495220 | 0x495233 | 5 |
| 8 | 0x495234 | 0x495243 | 4 |
| 9 | 0x495244 | 0x495253 | 4 |
| 10 | 0x495254 | 0x495257 | 1 |
| 11 | 0x495258 | 0x495267 | 4 |
| 12 | 0x495268 | 0x495277 | 4 |
| 13 | 0x495278 | 0x49527b | 1 |
| 14 | 0x49527c | 0x49527f | 1 |
| 15 | 0x495280 | 0x49528b | 3 |
| 16 | 0x49528c | 0x49530f | 33 |
| 17 | 0x495310 | 0x495317 | 2 |
| 18 | 0x495318 | 0x495337 | 8 |
| 19 | 0x495338 | 0x49534f | 6 |
| 20 | 0x495350 | 0x495377 | 10 |
| 21 | 0x495378 | 0x49539b | 9 |
| 22 | 0x49539c | 0x4953ab | 4 |
| 23 | 0x4953ac | 0x4953bf | 5 |
| 24 | 0x4953c0 | 0x4953c3 | 1 |
| 25 | 0x4953c4 | 0x4953fb | 14 |
| 26 | 0x4953fc | 0x495403 | 2 |
| 27 | 0x495404 | 0x495417 | 5 |
| 28 | 0x495418 | 0x49541b | 1 |
| 29 | 0x49541c | 0x49541f | 1 |
| 30 | 0x495420 | 0x495427 | 2 |
| 31 | 0x495428 | 0x49542f | 2 |
| 32 | 0x495430 | 0x495433 | 1 |
| 33 | 0x495434 | 0x49544f | 7 |
| 34 | 0x495450 | 0x495457 | 2 |
| 35 | 0x495458 | 0x49547f | 10 |
| 36 | 0x495480 | 0x49549b | 7 |
| 37 | 0x49549c | 0x4954bb | 8 |
| 38 | 0x4954bc | 0x4954cf | 5 |
| 39 | 0x4954d0 | 0x4954db | 3 |
| 40 | 0x4954dc | 0x4954df | 1 |
| 41 | 0x4954e0 | 0x4954fb | 7 |
| 42 | 0x4954fc | 0x49550f | 5 |
| 43 | 0x495510 | 0x49551f | 4 |
| 44 | 0x495520 | 0x495533 | 5 |
| 45 | 0x495534 | 0x49553f | 3 |
| 46 | 0x495540 | 0x495557 | 6 |
| 47 | 0x495558 | 0x495567 | 4 |
| 48 | 0x495568 | 0x495577 | 4 |
| 49 | 0x495578 | 0x495583 | 3 |
| 50 | 0x495584 | 0x49559b | 6 |
| 51 | 0x49559c | 0x4955af | 5 |
| 52 | 0x4955b0 | 0x4955bb | 3 |
| 53 | 0x4955bc | 0x4955c3 | 2 |
| 54 | 0x4955c4 | 0x4955d7 | 5 |
| 55 | 0x4955d8 | 0x49563f | 26 |
| 56 | 0x495640 | 0x495657 | 6 |
| 57 | 0x495658 | 0x495673 | 7 |
| 58 | 0x495674 | 0x495693 | 8 |
| 59 | 0x495694 | 0x4956ab | 6 |
| 60 | 0x4956ac | 0x4956af | 1 |
| 61 | 0x4956b0 | 0x4956bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 1 | 17 |
| 15 | 18 |
| 1 | 19 |
| 19 | 20 |
| 1 | 21 |
| 0 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 38 | 39 |
| 33 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 40 | 46 |
| 40 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |
| 52 | 53 |
| 0 | 54 |
| 54 | 55 |
| 54 | 56 |
| 0 | 57 |
| 0 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuffer | char * |
| parameter | ch | typedef int32 sdword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a6d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x32fc90, 8) |
| call_arg | callee: (ram, 0x31a170, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d920, 8) |
| call_arg | callee: (ram, 0x319190, 8) |
| call_arg | callee: (ram, 0x3280c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e840, 8) |
| call_arg | callee: (ram, 0x32d970, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x31a6d0, 8) |
| call_arg | callee: (ram, 0x31d330, 8) |
| call_arg | callee: (ram, 0x31f580, 8) |
| call_arg | callee: (ram, 0x32c240, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4956bc, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ConvertBufferToObject["ConvertBufferToObject"]
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> ConvertBufferToObject
    _rwStreamInitialize_callee["_rwStreamInitialize"]
    ConvertBufferToObject -->|"call"| _rwStreamInitialize_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ConvertBufferToObject -->|"call"| AddAnimBlockRef_callee
    LoadCol_callee["LoadCol"]
    ConvertBufferToObject -->|"call"| LoadCol_callee
    LoadIpl_callee["LoadIpl"]
    ConvertBufferToObject -->|"call"| LoadIpl_callee
    strcpy_callee["strcpy"]
    ConvertBufferToObject -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    ConvertBufferToObject -->|"call"| strlen_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    strchr_callee["strchr"]
    ConvertBufferToObject -->|"call"| strchr_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    ConvertBufferToObject -->|"call"| SetCurrentTxd_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    RwStreamReadChunkHeaderInfo_callee["RwStreamReadChunkHeaderInfo"]
    ConvertBufferToObject -->|"call"| RwStreamReadChunkHeaderInfo_callee
    RtDictSchemaStreamReadDict_callee["RtDictSchemaStreamReadDict"]
    ConvertBufferToObject -->|"call"| RtDictSchemaStreamReadDict_callee
    RtDictSchemaSetCurrentDict_callee["RtDictSchemaSetCurrentDict"]
    ConvertBufferToObject -->|"call"| RtDictSchemaSetCurrentDict_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    LoadClumpFile_callee["LoadClumpFile"]
    ConvertBufferToObject -->|"call"| LoadClumpFile_callee
    LoadPathFindData_callee["LoadPathFindData"]
    ConvertBufferToObject -->|"call"| LoadPathFindData_callee
    RwStreamClose_callee["RwStreamClose"]
    ConvertBufferToObject -->|"call"| RwStreamClose_callee
    _rwStreamInitialize_callee["_rwStreamInitialize"]
    ConvertBufferToObject -->|"call"| _rwStreamInitialize_callee
    LoadAtomicFile_callee["LoadAtomicFile"]
    ConvertBufferToObject -->|"call"| LoadAtomicFile_callee
    RtDictDestroy_callee["RtDictDestroy"]
    ConvertBufferToObject -->|"call"| RtDictDestroy_callee
    RemoveAnimBlockRefWithoutDelete_callee["RemoveAnimBlockRefWithoutDelete"]
    ConvertBufferToObject -->|"call"| RemoveAnimBlockRefWithoutDelete_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    AddToLoadedVehiclesList_callee["AddToLoadedVehiclesList"]
    ConvertBufferToObject -->|"call"| AddToLoadedVehiclesList_callee
    RwStreamClose_callee["RwStreamClose"]
    ConvertBufferToObject -->|"call"| RwStreamClose_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    None_callee[""]
    ConvertBufferToObject --->|"indirect"| None_callee
    RemoveModel_callee["RemoveModel"]
    ConvertBufferToObject -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    ConvertBufferToObject -->|"call"| RequestModel_callee
    RwStreamClose_callee["RwStreamClose"]
    ConvertBufferToObject -->|"call"| RwStreamClose_callee
    AreAnimsUsedByRequestedModels_callee["AreAnimsUsedByRequestedModels"]
    ConvertBufferToObject -->|"call"| AreAnimsUsedByRequestedModels_callee
    LoadAnimFile_callee["LoadAnimFile"]
    ConvertBufferToObject -->|"call"| LoadAnimFile_callee
    CreateAnimAssocGroups_callee["CreateAnimAssocGroups"]
    ConvertBufferToObject -->|"call"| CreateAnimAssocGroups_callee
    Load_callee["Load"]
    ConvertBufferToObject -->|"call"| Load_callee
    LoadStreamedScript_callee["LoadStreamedScript"]
    ConvertBufferToObject -->|"call"| LoadStreamedScript_callee
    RwStreamClose_callee["RwStreamClose"]
    ConvertBufferToObject -->|"call"| RwStreamClose_callee
    RwStreamClose_callee["RwStreamClose"]
    ConvertBufferToObject -->|"call"| RwStreamClose_callee
    RemoveModel_callee["RemoveModel"]
    ConvertBufferToObject -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamInitialize` | `—` | `0x31a6d0` | `0x49517c` | No | Yes | _rwStreamInitialize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4951a8` | Yes | No |  |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x495224` | No | Yes | AddAnimBlockRef |
| `LoadCol` | `CColStore` | `0x32fc90` | `0x49524c` | No | Yes | LoadCol |
| `LoadIpl` | `CIplStore` | `0x31a170` | `0x495270` | No | Yes | LoadIpl |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4952d0` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4952d8` | No | Yes | strlen |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4952f8` | Yes | No |  |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x495304` | No | Yes | strchr |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x49531c` | No | Yes | SetCurrentTxd |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x49532c` | Yes | No |  |
| `RwStreamReadChunkHeaderInfo` | `—` | `0x31d920` | `0x495340` | No | Yes | RwStreamReadChunkHeaderInfo |
| `RtDictSchemaStreamReadDict` | `—` | `0x319190` | `0x495360` | No | Yes | RtDictSchemaStreamReadDict |
| `RtDictSchemaSetCurrentDict` | `—` | `0x3280c0` | `0x495370` | No | Yes | RtDictSchemaSetCurrentDict |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495384` | Yes | No |  |
| `LoadClumpFile` | `CFileLoader` | `0x31e840` | `0x495390` | No | Yes | LoadClumpFile |
| `LoadPathFindData` | `CPathFind` | `0x32d970` | `0x4953b8` | No | Yes | LoadPathFindData |
| `RwStreamClose` | `—` | `0x325d20` | `0x4953cc` | No | Yes | RwStreamClose |
| `_rwStreamInitialize` | `—` | `0x31a6d0` | `0x4953e8` | No | Yes | _rwStreamInitialize |
| `LoadAtomicFile` | `CFileLoader` | `0x31d330` | `0x4953f0` | No | Yes | LoadAtomicFile |
| `RtDictDestroy` | `—` | `0x31f580` | `0x495400` | No | Yes | RtDictDestroy |
| `RemoveAnimBlockRefWithoutDelete` | `CAnimManager` | `0x32c240` | `0x49542c` | No | Yes | RemoveAnimBlockRefWithoutDelete |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495440` | Yes | No |  |
| `AddToLoadedVehiclesList` | `CStreaming` | `0x4956bc` | `0x495454` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x495460` | No | Yes | RwStreamClose |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495470` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x49548c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4954a8` | Yes | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4954e4` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x4954f8` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x495504` | No | Yes | RwStreamClose |
| `AreAnimsUsedByRequestedModels` | `CStreaming` | `0x4957e4` | `0x495538` | No | No |  |
| `LoadAnimFile` | `CAnimManager` | `0x3247d0` | `0x49554c` | No | Yes | LoadAnimFile |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x31b320` | `0x495550` | No | Yes | CreateAnimAssocGroups |
| `Load` | `CVehicleRecording` | `0x32b800` | `0x495570` | No | Yes | Load |
| `LoadStreamedScript` | `CStreamedScripts` | `0x3317f0` | `0x495598` | No | Yes | LoadStreamedScript |
| `RwStreamClose` | `—` | `0x325d20` | `0x4955a4` | No | Yes | RwStreamClose |
| `RwStreamClose` | `—` | `0x325d20` | `0x49569c` | No | Yes | RwStreamClose |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4956b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a90` | — | — | INDIRECTION | No | Yes |
| `0x8b01a8` | — | — | DATA | No | Yes |
| `0x494588` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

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

