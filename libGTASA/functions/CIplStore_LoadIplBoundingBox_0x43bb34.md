# Function: `LoadIplBoundingBox`

> **Qualified Name:** `CIplStore::LoadIplBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43bb34` |
| **Signature** | `bool LoadIplBoundingBox(int32 index, uint8 * pData, int32 size)` |
| **Return Type** | `bool` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 316 |
| **Body Range** | `0x43bb34` .. `0x43c023` |

## Function Metadata

**Comment:**

IplStore.cpp:422
DWARF DIE: 26cdf9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43bb34
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: bool LoadIplBoundingBox(int32 index, uint8 * pData, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: LoadLine @ 0x3263f0 | CFileLoader
 * CALLEE: LoadObjectInstance @ 0x330fd0 | CFileLoader
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LoadObjectInstance @ 0x331950 | CFileLoader
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 * TYPE: StorageType * | StorageType
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9be3d8 | ppEntityArrayToUpdate | write | type:../types_structs/CEntity.md | doc:../global_variables/ppEntityArrayToUpdate.md
 */

/* IplStore.cpp:422
   DWARF DIE: 26cdf9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CIplStore::LoadIplBoundingBox(int32 index,uint8 *pData,int32 size)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *pLine;
  CEntity *pCVar5;
  CEntity *pCVar6;
  StorageType *pauVar7;
  uint8 *puVar8;
  StorageType *pauVar9;
  uint uVar10;
  float extraout_s0;
  float extraout_s0_00;
  float in_s1;
  float in_s2;
  float in_s3;
  CEntity **local_80;
  int32 local_74;
  uint8 *local_68;
  
                    /* Unresolved local var: IPLLoadingStatus status@[???]
                       Unresolved local var: IplDef * pIplDef@[???]
                       Unresolved local var: CEntity * * pEntityArray@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CRect rect@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    pauVar9 = (StorageType *)0x0;
  }
  else {
    pauVar9 = ms_pPool->m_aStorage + index;
  }
  if ((long)*(short *)(*pauVar9 + 0x2a) == -1) {
    local_80 = (CEntity **)0x0;
  }
  else {
                    /* Begin: inline CEntity * * GetIplEntityIndexArray(int32 ipl) */
    local_80 = ppEntityIndexArray[*(short *)(*pauVar9 + 0x2a)];
  }
  local_74 = size;
  local_68 = pData;
  iVar4 = strncmp((char *)pData,"bnry",4);
  if (iVar4 == 0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: CIPLFileBinaryHeader * p_Header@[???] */
    if (0 < *(short *)(pData + 4)) {
      uVar10 = 0;
      puVar8 = pData + *(long *)(pData + 0x1c);
      *(uint8 **)(pData + 0x1c) = puVar8;
      while( true ) {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: UInt32 i@[???] */
        pCVar5 = CFileLoader::LoadObjectInstance
                           ((CFileObjectInstance *)(puVar8 + (ulong)uVar10 * 0x28),(char *)0x0);
        pCVar5->m_iplIndex = (uint8)index;
        if (pCVar5->m_pLod == (CEntity *)0xffffffffffffffff) {
          pCVar5->m_pLod = (CEntity *)0x0;
        }
        else {
                    /* Begin: lexical_block_10_0_1
                       Unresolved local var: CEntity * pLod@[???] */
          pCVar6 = local_80[(long)pCVar5->m_pLod];
          pCVar5->m_pLod = pCVar6;
                    /* Begin: inline void AddLodChild(CEntity * this) */
          pCVar6->numLodChildren = pCVar6->numLodChildren + '\x01';
          if (ppEntityArrayToUpdate != (CEntity **)0x0) {
            *ppEntityArrayToUpdate = pCVar5;
            ppEntityArrayToUpdate = ppEntityArrayToUpdate + 1;
          }
        }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        if (150.0 < CModelInfo::ms_modelInfoPtrs[pCVar5->m_nModelIndex]->m_lodDistance) {
          (*pauVar9)[0x31] = '\x01';
        }
        (*(pCVar5->super_CPlaceable)._vptr_CPlaceable[2])(pCVar5);
                    /* Begin: inline void IncludeEntity(int32 index, CEntity * pEntity)
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
        if ((char)ms_pPool->m_aFlags[index] < '\0') {
          pauVar7 = (StorageType *)0x0;
        }
        else {
          pauVar7 = ms_pPool->m_aStorage + index;
        }
        bVar1 = (byte)pCVar5->m_info & 7;
        if (bVar1 == 5) {
                    /* Begin: lexical_block_10_0_6_3
                       Unresolved local var: int32 index@[???]
                       Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
          iVar4 = (int)((long)pCVar5 - (long)CPools::ms_pDummyPool->m_aStorage >> 5) * -0x55555555;
          if (iVar4 < *(short *)(*pauVar7 + 0x26)) {
            *(short *)(*pauVar7 + 0x26) = (short)iVar4;
          }
          if (*(short *)(*pauVar7 + 0x28) < iVar4) {
            *(short *)(*pauVar7 + 0x28) = (short)iVar4;
          }
        }
        else if (bVar1 == 1) {
                    /* Begin: lexical_block_10_0_6_2
                       Unresolved local var: int32 index@[???]
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CBuilding,_CBuilding> * this,
                       CBuilding * pT)
                       Unresolved local var: int32 index@[???] */
          iVar4 = (int)((long)pCVar5 - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) *
                  -0x55555555;
          if (iVar4 < *(short *)(*pauVar7 + 0x22)) {
            *(short *)(*pauVar7 + 0x22) = (short)iVar4;
          }
          if (*(short *)(*pauVar7 + 0x24) < iVar4) {
            *(short *)(*pauVar7 + 0x24) = (short)iVar4;
          }
        }
        (*(pCVar5->super_CPlaceable)._vptr_CPlaceable[10])(pCVar5);
                    /* Begin: inline CRect * operator+=(CRect * this, CRect * r) */
        if (extraout_s0_00 < *(float *)*pauVar9) {
          *(float *)*pauVar9 = extraout_s0_00;
        }
        if (*(float *)(*pauVar9 + 8) < in_s2) {
          *(float *)(*pauVar9 + 8) = in_s2;
        }
        if (in_s3 < *(float *)(*pauVar9 + 0xc)) {
          *(float *)(*pauVar9 + 0xc) = in_s3;
        }
        if (*(float *)(*pauVar9 + 4) < in_s1) {
          *(float *)(*pauVar9 + 4) = in_s1;
        }
        uVar10 = uVar10 + 1;
        if ((uint)(int)*(short *)(pData + 4) <= uVar10) break;
        puVar8 = *(uint8 **)(pData + 0x1c);
      }
    }
  }
  else {
    pLine = CFileLoader::LoadLine(&local_68,&local_74);
    if (pLine != (char *)0x0) {
      bVar3 = false;
      do {
        cVar2 = *pLine;
        if ((cVar2 != '\0') && (cVar2 != '#')) {
          if (bVar3) {
            if (((cVar2 == 'e') && (pLine[1] == 'n')) && (pLine[2] == 'd')) {
LAB_0043bcc4:
              bVar3 = false;
            }
            else if (bVar3) {
              pCVar5 = CFileLoader::LoadObjectInstance(pLine);
              pCVar5->m_iplIndex = (uint8)index;
              if (pCVar5->m_pLod == (CEntity *)0xffffffffffffffff) {
                pCVar5->m_pLod = (CEntity *)0x0;
              }
              else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEntity * pLod@[???] */
                pCVar6 = local_80[(long)pCVar5->m_pLod];
                pCVar5->m_pLod = pCVar6;
                    /* Begin: inline void AddLodChild(CEntity * this) */
                pCVar6->numLodChildren = pCVar6->numLodChildren + '\x01';
                if (ppEntityArrayToUpdate != (CEntity **)0x0) {
                  *ppEntityArrayToUpdate = pCVar5;
                  ppEntityArrayToUpdate = ppEntityArrayToUpdate + 1;
                }
              }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              if (150.0 < CModelInfo::ms_modelInfoPtrs[pCVar5->m_nModelIndex]->m_lodDistance) {
                (*pauVar9)[0x31] = '\x01';
              }
              (*(pCVar5->super_CPlaceable)._vptr_CPlaceable[2])(pCVar5);
                    /* Begin: inline void IncludeEntity(int32 index, CEntity * pEntity)
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
              if ((char)ms_pPool->m_aFlags[index] < '\0') {
                pauVar7 = (StorageType *)0x0;
              }
              else {
                pauVar7 = ms_pPool->m_aStorage + index;
              }
              bVar1 = (byte)pCVar5->m_info & 7;
              if (bVar1 == 5) {
                    /* Begin: lexical_block_8_3
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
                iVar4 = (int)((long)pCVar5 - (long)CPools::ms_pDummyPool->m_aStorage >> 5) *
                        -0x55555555;
                if (iVar4 < *(short *)(*pauVar7 + 0x26)) {
                  *(short *)(*pauVar7 + 0x26) = (short)iVar4;
                }
                if (*(short *)(*pauVar7 + 0x28) < iVar4) {
                  *(short *)(*pauVar7 + 0x28) = (short)iVar4;
                }
              }
              else if (bVar1 == 1) {
                    /* Begin: lexical_block_8_2
                       Unresolved local var: int32 index@[???]
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CBuilding,_CBuilding> * this,
                       CBuilding * pT)
                       Unresolved local var: int32 index@[???] */
                iVar4 = (int)((long)pCVar5 - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) *
                        -0x55555555;
                if (iVar4 < *(short *)(*pauVar7 + 0x22)) {
                  *(short *)(*pauVar7 + 0x22) = (short)iVar4;
                }
                if (*(short *)(*pauVar7 + 0x24) < iVar4) {
                  *(short *)(*pauVar7 + 0x24) = (short)iVar4;
                }
              }
              (*(pCVar5->super_CPlaceable)._vptr_CPlaceable[10])(pCVar5);
                    /* Begin: inline CRect * operator+=(CRect * this, CRect * r) */
              if (extraout_s0 < *(float *)*pauVar9) {
                *(float *)*pauVar9 = extraout_s0;
              }
              if (*(float *)(*pauVar9 + 8) < in_s2) {
                *(float *)(*pauVar9 + 8) = in_s2;
              }
              if (in_s3 < *(float *)(*pauVar9 + 0xc)) {
                *(float *)(*pauVar9 + 0xc) = in_s3;
              }
              if (*(float *)(*pauVar9 + 4) < in_s1) {
                *(float *)(*pauVar9 + 4) = in_s1;
              }
              bVar3 = true;
            }
          }
          else {
            if (((cVar2 != 'i') || (pLine[1] != 'n')) || (pLine[2] != 's')) goto LAB_0043bcc4;
            bVar3 = pLine[3] == 't';
          }
        }
        pLine = CFileLoader::LoadLine(&local_68,&local_74);
      } while (pLine != (char *)0x0);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43bb74` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43bb74` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43bb74` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x43bb74` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x43bb74` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x43bb74` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x43bb78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x43bb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43bb7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x43bb7c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x43bb80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100005dc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 11 | `0x43bb80` | **CBRANCH** | `` | `(ram, 0x43bb94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x43bb80` | **CAST** | `(unique, 0x100005dc, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 13 | `0x43bb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 14 | `0x43bb84` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43bb8c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x43bb90` | **BRANCH** | `` | `(ram, 0x43bb98, 1)` | Unconditional jump to target address |
| 17 | `0x43bb94` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x43bb98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8)` | Load value from memory address |
| 19 | `0x43bb98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x43bb98` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x43bb98` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x43bb98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000330, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x43bb98` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 24 | `0x43bb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 25 | `0x43bba0` | **CBRANCH** | `` | `(ram, 0x43bbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x43bbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x43bbac` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0x9be3e0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43bbac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x43bbb4` | **BRANCH** | `` | `(ram, 0x43bbbc, 1)` | Unconditional jump to target address |
| 30 | `0x43bbb8` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x43bbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x43bbcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100005e5, 8), (unique, 0x10000170, 8),...` | Direct function call |
| 33 | `0x43bbcc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43bbcc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43bbcc` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43bbcc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43bbcc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100005d0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43bbcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100005d4, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43bbcc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43bbcc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43bbcc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43bbcc` | **COPY** | `(unique, 0x10000170, 8)` | `(const, 0x8390c0, 8)` | Direct copy/assignment of a value |
| 43 | `0x43bbcc` | **COPY** | `(unique, 0x100005d0, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 44 | `0x43bbcc` | **COPY** | `(unique, 0x100005d4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 45 | `0x43bbcc` | **CAST** | `(unique, 0x100005e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x43bbd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x43bbd0` | **CBRANCH** | `` | `(ram, 0x43be18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x43bbd0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x43bbd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x43bbd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43bbdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x43bbdc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43bbdc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43bbdc` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x43bbdc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x43bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x43bbdc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43bbdc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43bbdc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43bbe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x43bbe0` | **CBRANCH** | `` | `(ram, 0x43bffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x43bc00` | **COPY** | `(unique, 0x10000137, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x43bc14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 65 | `0x43bc14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x43bc14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x43bc14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x43bc14` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x43bc14` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x43bc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x43bc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x43bc14` | **MULTIEQUAL** | `(unique, 0x10000130, 1)` | `(unique, 0x10000137, 1), (unique, 0x10000133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x43bc14` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x43bc14` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x43bc14` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x43bc18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x43bc18` | **CBRANCH** | `` | `(ram, 0x43be04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x43bc1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 79 | `0x43bc20` | **CBRANCH** | `` | `(ram, 0x43be04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x43bc24` | **CBRANCH** | `` | `(ram, 0x43bc94, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 81 | `0x43bc28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 82 | `0x43bc2c` | **CBRANCH** | `` | `(ram, 0x43bc48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x43bc30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x43bc30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x43bc34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 86 | `0x43bc38` | **CBRANCH** | `` | `(ram, 0x43bc48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x43bc3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x43bc3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x43bc40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 90 | `0x43bc44` | **CBRANCH** | `` | `(ram, 0x43bcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x43bc4c` | **CBRANCH** | `` | `(ram, 0x43be04, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 92 | `0x43bc50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x43bc50` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x43bc50` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x43bc50` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43bc50` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x43bc50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x43bc50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x43bc50` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x43bc50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43bc50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43bc58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x43bc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x43bc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 105 | `0x43bc5c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x43bc5c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43bc5c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43bc5c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x43bc5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x43bc60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 111 | `0x43bc64` | **CBRANCH** | `` | `(ram, 0x43bccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x43bc6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x43bc6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x100006cb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x43bc6c` | **CAST** | `(unique, 0x100006cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 115 | `0x43bc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x43bc70` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x43bc70` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x43bc70` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43bc70` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43bc70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x43bc74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x43bc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x43bc78` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 124 | `0x43bc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 125 | `0x43bc7c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43bc7c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43bc7c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x43bc7c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43bc7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x43bc84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be3d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x43bc84` | **CBRANCH** | `` | `(ram, 0x43bcd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x43bc84` | **COPY** | `(unique, 0x100005b0, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 133 | `0x43bc88` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x9be3d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 134 | `0x43bc88` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x43bc88` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43bc88` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43bc88` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x43bc90` | **BRANCH** | `` | `(ram, 0x43bcd0, 1)` | Unconditional jump to target address |
| 139 | `0x43bc90` | **COPY** | `(unique, 0x100005b8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 140 | `0x43bc94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| 141 | `0x43bc98` | **CBRANCH** | `` | `(ram, 0x43bcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x43bc9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x43bc9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x43bca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 145 | `0x43bca4` | **CBRANCH** | `` | `(ram, 0x43bcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x43bca8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x43bca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x43bcac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer inequality comparison (!=) |
| 149 | `0x43bcb0` | **CBRANCH** | `` | `(ram, 0x43bcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x43bcb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x43bcb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x43bcb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 153 | `0x43bcc0` | **BRANCH** | `` | `(ram, 0x43be04, 1)` | Unconditional jump to target address |
| 154 | `0x43bcc4` | **COPY** | `(unique, 0x10000135, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x43bcc8` | **BRANCH** | `` | `(ram, 0x43be04, 1)` | Unconditional jump to target address |
| 156 | `0x43bccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 157 | `0x43bccc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43bccc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43bccc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43bccc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x43bccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x43bcd0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 163 | `0x43bcd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x43bcd0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(unique, 0x100005b0, 8), (unique, 0x100005b8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x43bcd0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x43bcd0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x43bcd0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x43bcd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x43bcd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x43bcd4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x43bcd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x43bcd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x43bcd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x43bce0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43160000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 175 | `0x43bce0` | **CBRANCH** | `` | `(ram, 0x43bce8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x43bce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 177 | `0x43bce4` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43bce4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x43bce4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43bce4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x43bce4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x43bce4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000350, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x43bce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 184 | `0x43bce8` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x43bce8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x43bce8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x43bce8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x43bce8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x43bce8` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x43bcf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x43bcf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x43bcf4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 193 | `0x43bcf4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x43bcf4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x43bcf4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x43bcf4` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x43bcf4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x43bcf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x43bcf4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x43bcf4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x43bcf4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x43bd04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x43bd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x43bd08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x43bd08` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x43bd0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100006d3, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 207 | `0x43bd0c` | **CBRANCH** | `` | `(ram, 0x43bd20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x43bd0c` | **CAST** | `(unique, 0x100006d3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 209 | `0x43bd10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 210 | `0x43bd10` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x43bd18` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x43bd1c` | **BRANCH** | `` | `(ram, 0x43bd24, 1)` | Unconditional jump to target address |
| 213 | `0x43bd20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x43bd24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x43bd24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x43bd24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x43bd28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006d4, 1), (const, 0x7, 1)` | Bitwise AND |
| 218 | `0x43bd28` | **CAST** | `(unique, 0x100006d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 219 | `0x43bd2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 220 | `0x43bd30` | **CBRANCH** | `` | `(ram, 0x43bd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x43bd34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 222 | `0x43bd38` | **CBRANCH** | `` | `(ram, 0x43bdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x43bd44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000705, 8)` | Load value from memory address |
| 224 | `0x43bd44` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x43bd44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000370, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x43bd44` | **CAST** | `(unique, 0x10000705, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 227 | `0x43bd4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 228 | `0x43bd4c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x43bd50` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000070d, 8), (unique, 0x10000715, 8)` | Integer subtraction |
| 230 | `0x43bd50` | **CAST** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 231 | `0x43bd50` | **CAST** | `(unique, 0x10000715, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 232 | `0x43bd54` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 233 | `0x43bd58` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000109, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 234 | `0x43bd5c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x43bd5c` | **SUBPIECE** | `(unique, 0x10000109, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x43bd60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 237 | `0x43bd60` | **CBRANCH** | `` | `(ram, 0x43bd68, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 238 | `0x43bd60` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x43bd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 240 | `0x43bd64` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x43bd64` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x43bd64` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x43bd64` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x43bd64` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x43bd64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000380, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x43bd64` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 247 | `0x43bd68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 248 | `0x43bd68` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x43bd68` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x43bd68` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x43bd68` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x43bd68` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x43bd68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000390, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x43bd68` | **CAST** | `(unique, 0x10000725, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 255 | `0x43bd6c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 256 | `0x43bd70` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 257 | `0x43bd70` | **CBRANCH** | `` | `(ram, 0x43bdb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x43bd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 259 | `0x43bd74` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x43bd74` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x43bd74` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x43bd74` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x43bd74` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x43bd74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a0, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x43bd74` | **CAST** | `(unique, 0x1000072d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 266 | `0x43bd78` | **BRANCH** | `` | `(ram, 0x43bdb0, 1)` | Unconditional jump to target address |
| 267 | `0x43bd80` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8)` | Load value from memory address |
| 268 | `0x43bd80` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x43bd80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b0, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x43bd80` | **CAST** | `(unique, 0x100006d5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 271 | `0x43bd84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 272 | `0x43bd84` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x43bd88` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100006dd, 8), (unique, 0x100006e5, 8)` | Integer subtraction |
| 274 | `0x43bd88` | **CAST** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 275 | `0x43bd88` | **CAST** | `(unique, 0x100006e5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 276 | `0x43bd8c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 277 | `0x43bd90` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000111, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 278 | `0x43bd94` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 279 | `0x43bd94` | **SUBPIECE** | `(unique, 0x10000111, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x43bd98` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 281 | `0x43bd98` | **CBRANCH** | `` | `(ram, 0x43bda0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 282 | `0x43bd98` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x43bd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 284 | `0x43bd9c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x43bd9c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x43bd9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x43bd9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x43bd9c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x43bd9c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c0, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x43bd9c` | **CAST** | `(unique, 0x100006ed, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 291 | `0x43bda0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 292 | `0x43bda0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x43bda0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x43bda0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x43bda0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x43bda0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x43bda0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d0, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x43bda0` | **CAST** | `(unique, 0x100006f5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 299 | `0x43bda4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x43bda8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 301 | `0x43bda8` | **CBRANCH** | `` | `(ram, 0x43bdb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x43bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 303 | `0x43bdac` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x43bdac` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x43bdac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x43bdac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x43bdac` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x43bdac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e0, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x43bdac` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 310 | `0x43bdb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 311 | `0x43bdb0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x43bdb0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x43bdb0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x43bdb0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x43bdb0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x43bdb0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x43bdb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x43bdb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x43bdbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 320 | `0x43bdbc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x43bdbc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x43bdbc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x43bdbc` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x43bdbc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x43bdbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x43bdbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x43bdbc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x43bdbc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x43bdbc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x43bdc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 331 | `0x43bdc0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x43bdc0` | **CAST** | `(unique, 0x10000735, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 333 | `0x43bdc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 334 | `0x43bdc8` | **CBRANCH** | `` | `(ram, 0x43bdd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x43bdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 336 | `0x43bdcc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x43bdcc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x43bdcc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x43bdcc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x43bdcc` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x43bdcc` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 342 | `0x43bdd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 343 | `0x43bdd0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x43bdd0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x43bdd0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x43bdd0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x43bdd0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x43bdd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x43bdd0` | **CAST** | `(unique, 0x10000745, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 350 | `0x43bdd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 351 | `0x43bdd8` | **CBRANCH** | `` | `(ram, 0x43bde0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x43bddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 353 | `0x43bddc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x43bddc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x43bddc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x43bddc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x43bddc` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x43bddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000418, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x43bddc` | **CAST** | `(unique, 0x1000074d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 360 | `0x43bde0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000755, 8)` | Load value from memory address |
| 361 | `0x43bde0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x43bde0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x43bde0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x43bde0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x43bde0` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x43bde0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x43bde0` | **CAST** | `(unique, 0x10000755, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 368 | `0x43bde4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 369 | `0x43bde8` | **CBRANCH** | `` | `(ram, 0x43bdf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 370 | `0x43bdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8), (register, 0x5060, 4)` | Store value to memory address |
| 371 | `0x43bdec` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x43bdec` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x43bdec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x43bdec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x43bdec` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x43bdec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x43bdec` | **CAST** | `(unique, 0x1000075d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 378 | `0x43bdf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000765, 8)` | Load value from memory address |
| 379 | `0x43bdf0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x43bdf0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x43bdf0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x43bdf0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x43bdf0` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x43bdf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x43bdf0` | **CAST** | `(unique, 0x10000765, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 386 | `0x43bdf8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 387 | `0x43bdf8` | **CBRANCH** | `` | `(ram, 0x43be00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 388 | `0x43bdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 389 | `0x43bdfc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x43bdfc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x43bdfc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x43bdfc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x43bdfc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x43bdfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000458, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x43bdfc` | **CAST** | `(unique, 0x1000076d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 396 | `0x43be00` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x43be00` | **COPY** | `(unique, 0x10000136, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 398 | `0x43be00` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x43be00` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x43be00` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x43be04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x43be04` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x43be04` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x43be04` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x43be04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x43be04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x43be04` | **MULTIEQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x10000130, 1), (unique, 0x10000130, 1), (unique, 0x10000130...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x43be04` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x43be04` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x43be04` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x43be04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x43be08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x43be0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 414 | `0x43be0c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x43be0c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x43be0c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x43be0c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x43be0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x43be0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x43be0c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x43be0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x43be0c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x43be10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 424 | `0x43be10` | **CBRANCH** | `` | `(ram, 0x43bc14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 425 | `0x43be18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x43be18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 427 | `0x43be18` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 428 | `0x43be20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 429 | `0x43be20` | **CBRANCH** | `` | `(ram, 0x43bffc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 430 | `0x43be24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x43be24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8)` | Load value from memory address |
| 432 | `0x43be24` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 433 | `0x43be3c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x43be48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x43be50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x43be50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 437 | `0x43be50` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x43be50` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x43be50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x43be50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x43be50` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 442 | `0x43be54` | **BRANCH** | `` | `(ram, 0x43be60, 1)` | Unconditional jump to target address |
| 443 | `0x43be58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x43be58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 445 | `0x43be58` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 446 | `0x43be60` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x43be60` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0x28, 8)` | Integer multiplication |
| 448 | `0x43be60` | **PTRADD** | `(unique, 0x10000605, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x43be60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x43be60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x43be60` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x43be60` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x43be60` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x43be60` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x43be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x43be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x43be60` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x43be60` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x43be60` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x43be60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 461 | `0x43be68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331950, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 462 | `0x43be68` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x43be68` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x43be68` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x43be68` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x43be68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x43be68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x43be68` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x43be68` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x43be68` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x43be70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x43be70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x43be74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 474 | `0x43be74` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x43be74` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x43be74` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x43be74` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x43be74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x43be78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 480 | `0x43be7c` | **CBRANCH** | `` | `(ram, 0x43beac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x43be84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 482 | `0x43be84` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x1000060d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x43be84` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 484 | `0x43be88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 485 | `0x43be88` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x43be88` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x43be88` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x43be88` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x43be88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x43be8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x43be8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x43be90` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 493 | `0x43be94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 494 | `0x43be94` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x43be94` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x43be94` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x43be94` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x43be94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x43be9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be3d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 500 | `0x43be9c` | **CBRANCH** | `` | `(ram, 0x43beb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 501 | `0x43be9c` | **COPY** | `(unique, 0x100005c0, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 502 | `0x43bea0` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x9be3d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 503 | `0x43bea0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x43bea0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x43bea0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x43bea0` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x43bea8` | **BRANCH** | `` | `(ram, 0x43beb0, 1)` | Unconditional jump to target address |
| 508 | `0x43bea8` | **COPY** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 509 | `0x43beac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 510 | `0x43beac` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x43beac` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x43beac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x43beac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x43beac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x43beb0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 516 | `0x43beb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 517 | `0x43beb0` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(unique, 0x100005c0, 8), (unique, 0x100005c8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x43beb0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x43beb0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x43beb0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x43beb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x43beb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 523 | `0x43beb4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x43beb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x43beb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 526 | `0x43beb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x43bec0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43160000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 528 | `0x43bec0` | **CBRANCH** | `` | `(ram, 0x43becc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x43bec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 530 | `0x43bec8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x43bec8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x43bec8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x43bec8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x43bec8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x43bec8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000478, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x43becc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 537 | `0x43becc` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x43becc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x43becc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x43becc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x43becc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x43becc` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x43bed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x43bed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x43bed8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 546 | `0x43bed8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x43bed8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x43bed8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x43bed8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x43bed8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x43bed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x43bed8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x43bed8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x43bed8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x43bee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x43bee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x43beec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x43beec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 559 | `0x43bef0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000615, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 560 | `0x43bef0` | **CBRANCH** | `` | `(ram, 0x43bf04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x43bef0` | **CAST** | `(unique, 0x10000615, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 562 | `0x43bef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 563 | `0x43bef4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x43befc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x43bf00` | **BRANCH** | `` | `(ram, 0x43bf08, 1)` | Unconditional jump to target address |
| 566 | `0x43bf04` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 567 | `0x43bf08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 568 | `0x43bf08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x43bf08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x43bf0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000616, 1), (const, 0x7, 1)` | Bitwise AND |
| 571 | `0x43bf0c` | **CAST** | `(unique, 0x10000616, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 572 | `0x43bf10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 573 | `0x43bf14` | **CBRANCH** | `` | `(ram, 0x43bf60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x43bf18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 575 | `0x43bf1c` | **CBRANCH** | `` | `(ram, 0x43bf9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 576 | `0x43bf28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000647, 8)` | Load value from memory address |
| 577 | `0x43bf28` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x43bf28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000498, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x43bf28` | **CAST** | `(unique, 0x10000647, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 580 | `0x43bf30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 581 | `0x43bf30` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x43bf34` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000064f, 8), (unique, 0x10000657, 8)` | Integer subtraction |
| 583 | `0x43bf34` | **CAST** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 584 | `0x43bf34` | **CAST** | `(unique, 0x10000657, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 585 | `0x43bf38` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 586 | `0x43bf3c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000011d, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 587 | `0x43bf40` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 588 | `0x43bf40` | **SUBPIECE** | `(unique, 0x1000011d, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 589 | `0x43bf44` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 590 | `0x43bf44` | **CBRANCH** | `` | `(ram, 0x43bf4c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 591 | `0x43bf44` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x43bf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 593 | `0x43bf48` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x43bf48` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x43bf48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x43bf48` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x43bf48` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x43bf48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a8, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x43bf48` | **CAST** | `(unique, 0x1000065f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 600 | `0x43bf4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000667, 8)` | Load value from memory address |
| 601 | `0x43bf4c` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x43bf4c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x43bf4c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x43bf4c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x43bf4c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x43bf4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b8, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x43bf4c` | **CAST** | `(unique, 0x10000667, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 608 | `0x43bf50` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 609 | `0x43bf54` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 610 | `0x43bf54` | **CBRANCH** | `` | `(ram, 0x43bf9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 611 | `0x43bf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 612 | `0x43bf58` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x43bf58` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x43bf58` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x43bf58` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x43bf58` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x43bf58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c8, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x43bf58` | **CAST** | `(unique, 0x1000066f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 619 | `0x43bf5c` | **BRANCH** | `` | `(ram, 0x43bf9c, 1)` | Unconditional jump to target address |
| 620 | `0x43bf68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 621 | `0x43bf68` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x43bf68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d8, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x43bf68` | **CAST** | `(unique, 0x10000617, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 624 | `0x43bf70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 625 | `0x43bf70` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x43bf74` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000061f, 8), (unique, 0x10000627, 8)` | Integer subtraction |
| 627 | `0x43bf74` | **CAST** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 628 | `0x43bf74` | **CAST** | `(unique, 0x10000627, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 629 | `0x43bf78` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 630 | `0x43bf7c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000125, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 631 | `0x43bf80` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 632 | `0x43bf80` | **SUBPIECE** | `(unique, 0x10000125, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 633 | `0x43bf84` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 634 | `0x43bf84` | **CBRANCH** | `` | `(ram, 0x43bf8c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 635 | `0x43bf84` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 636 | `0x43bf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 637 | `0x43bf88` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x43bf88` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x43bf88` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x43bf88` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x43bf88` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x43bf88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e8, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x43bf88` | **CAST** | `(unique, 0x1000062f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 644 | `0x43bf8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000637, 8)` | Load value from memory address |
| 645 | `0x43bf8c` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x43bf8c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x43bf8c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x43bf8c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x43bf8c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x43bf8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x43bf8c` | **CAST** | `(unique, 0x10000637, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 652 | `0x43bf90` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 653 | `0x43bf94` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 654 | `0x43bf94` | **CBRANCH** | `` | `(ram, 0x43bf9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 655 | `0x43bf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 656 | `0x43bf98` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x43bf98` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x43bf98` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x43bf98` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x43bf98` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x43bf98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000508, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x43bf98` | **CAST** | `(unique, 0x1000063f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 663 | `0x43bf9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 664 | `0x43bf9c` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x43bf9c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x43bf9c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x43bf9c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x43bf9c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x43bf9c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x43bfa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x43bfa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x43bfa8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 673 | `0x43bfa8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x43bfa8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x43bfa8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x43bfa8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x43bfa8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x43bfa8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x43bfa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x43bfa8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x43bfa8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x43bfa8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x43bfac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000677, 8)` | Load value from memory address |
| 684 | `0x43bfac` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x43bfac` | **CAST** | `(unique, 0x10000677, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 686 | `0x43bfb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 687 | `0x43bfb4` | **CBRANCH** | `` | `(ram, 0x43bfbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 688 | `0x43bfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 689 | `0x43bfb8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x43bfb8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x43bfb8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x43bfb8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x43bfb8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x43bfb8` | **CAST** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000528, 8)` | Type cast without changing bit representation |
| 695 | `0x43bfbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000687, 8)` | Load value from memory address |
| 696 | `0x43bfbc` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x43bfbc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x43bfbc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x43bfbc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x43bfbc` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x43bfbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000530, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x43bfbc` | **CAST** | `(unique, 0x10000687, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 703 | `0x43bfc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 704 | `0x43bfc4` | **CBRANCH** | `` | `(ram, 0x43bfcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 705 | `0x43bfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 706 | `0x43bfc8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x43bfc8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x43bfc8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x43bfc8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x43bfc8` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x43bfc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000540, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x43bfc8` | **CAST** | `(unique, 0x1000068f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 713 | `0x43bfcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000697, 8)` | Load value from memory address |
| 714 | `0x43bfcc` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x43bfcc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x43bfcc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x43bfcc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x43bfcc` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x43bfcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000550, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x43bfcc` | **CAST** | `(unique, 0x10000697, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 721 | `0x43bfd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 722 | `0x43bfd4` | **CBRANCH** | `` | `(ram, 0x43bfdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 723 | `0x43bfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8), (register, 0x5060, 4)` | Store value to memory address |
| 724 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x43bfd8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x43bfd8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x43bfd8` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x43bfd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x43bfd8` | **CAST** | `(unique, 0x1000069f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 731 | `0x43bfdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 732 | `0x43bfdc` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x43bfdc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x43bfdc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x43bfdc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x43bfdc` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x43bfdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000570, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x43bfdc` | **CAST** | `(unique, 0x100006a7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 739 | `0x43bfe4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 740 | `0x43bfe4` | **CBRANCH** | `` | `(ram, 0x43bfec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 741 | `0x43bfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006af, 8), (register, 0x5020, 4)` | Store value to memory address |
| 742 | `0x43bfe8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x43bfe8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x43bfe8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x43bfe8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x43bfe8` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x43bfe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000580, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x43bfe8` | **CAST** | `(unique, 0x100006af, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 749 | `0x43bfec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x43bfec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8)` | Load value from memory address |
| 751 | `0x43bfec` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x43bfec` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x43bfec` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x43bfec` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x43bfec` | **CAST** | `(unique, 0x100006b7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 756 | `0x43bff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 757 | `0x43bff4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100006bf, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 758 | `0x43bff4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 759 | `0x43bff4` | **CAST** | `(unique, 0x100006bf, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 760 | `0x43bff8` | **CBRANCH** | `` | `(ram, 0x43be58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 761 | `0x43bffc` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x43bffc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x43bffc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x43bffc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x43c020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 766 | `0x43c020` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 767 | `0x43c020` | **COPY** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 768 | `0x43c020` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 769 | `0x43c020` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 770 | `0x43c020` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s3 | (register, 0x5060, 4) | ? | — | 1989 | 1993 | 4 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1989 | 1990 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 495 | 2181 | 1686 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1987 | 1988 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1986 | 1987 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1986 | 1993 | 7 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1012 | 2241 | 1229 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1983 | 1984 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1982 | 1983 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1982 | 1992 | 10 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1985 | 1993 | 8 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1981 | 1992 | 11 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1981 | 1981 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1963 | 1967 | 4 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1963 | 1964 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 515 | 1964 | 1449 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1961 | 1962 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1960 | 1961 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1960 | 1967 | 7 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1032 | 1966 | 934 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1957 | 1958 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1956 | 1957 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1956 | 1966 | 10 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1959 | 1967 | 8 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1955 | 1966 | 11 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1955 | 1955 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1976 | 1980 | 4 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1976 | 1977 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 470 | 1977 | 1507 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1974 | 1975 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1973 | 1974 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1973 | 1980 | 7 |
| in_s2 | (register, 0x5040, 4) | ? | — | 987 | 1979 | 992 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1970 | 1971 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1969 | 1970 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1969 | 1979 | 10 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1972 | 1980 | 8 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1968 | 1979 | 11 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1968 | 1968 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 450 | 2169 | 1719 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 967 | 2229 | 1262 |
| local_80 | (register, 0x4040, 8) | ? | — | 103 | 2351 | 2248 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1110 | 2351 | 1241 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2351 | 2898 | 547 |
| pauVar9 | (register, 0x40c0, 8) | ? | — | 1872 | 2933 | 1061 |
| pauVar9 | (register, 0x40c0, 8) | ? | — | 1872 | 2858 | 986 |
| pauVar9 | (register, 0x40c0, 8) | ? | — | 1111 | 1872 | 761 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1042 | 2196 | 1154 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 742 | 2196 | 1454 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 2195 | 2196 | 1 |
| local_68 | (unique, 0x100005d4, 8) | ? | — | 2378 | 2950 | 572 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2378 | 2389 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2382 | 2390 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2383 | 2390 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2383 | 2384 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2384 | 2385 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2385 | 2387 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2386 | 2387 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2386 | 2390 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2379 | 2389 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2379 | 2380 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2380 | 2381 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2381 | 2389 | 8 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 1736 | 2918 | 1182 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 1736 | 2903 | 1167 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 1104 | 1736 | 632 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 1732 | 2881 | 1149 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 1732 | 2866 | 1134 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 632 | 1732 | 1100 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 733 | 1729 | 996 |
| puVar8 | (register, 0x4040, 8) | ? | — | 745 | 1729 | 984 |
| puVar8 | (register, 0x4040, 8) | ? | — | 1058 | 1729 | 671 |
| local_74 | (unique, 0x100005d0, 4) | ? | — | 2352 | 2949 | 597 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2352 | 2363 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2356 | 2364 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2357 | 2364 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2357 | 2358 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2358 | 2359 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2359 | 2361 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2360 | 2361 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2360 | 2364 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2353 | 2363 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2353 | 2354 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2354 | 2355 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2355 | 2363 | 8 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 748 | 2968 | 2220 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 233 | 2994 | 2761 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 772 | 2840 | 2068 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 257 | 2816 | 2559 |
| iVar4 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1071 | 2269 | 1198 |
| iVar4 | (register, 0x4048, 4) | ? | — | 904 | 2265 | 1361 |
| iVar4 | (register, 0x4048, 4) | ? | — | 599 | 2260 | 1661 |
| iVar4 | (register, 0x4048, 4) | ? | — | 387 | 2256 | 1869 |
| pLine | (register, 0x4000, 8) | ? | — | 162 | 1659 | 1497 |
| pLine | (register, 0x4000, 8) | ? | — | 136 | 1659 | 1523 |
| pLine | (register, 0x4000, 8) | ? | — | 535 | 1659 | 1124 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 162 | 644 | 482 |
| bVar3 | (unique, 0x10000130, 1) | ? | — | 178 | 2554 | 2376 |
| bVar3 | (unique, 0x10000133, 1) | ? | — | 2551 | 2554 | 3 |
| bVar3 | (unique, 0x10000135, 1) | ? | — | 2554 | 2556 | 2 |
| bVar3 | (unique, 0x10000136, 1) | ? | — | 2554 | 2557 | 3 |
| bVar3 | (unique, 0x10000137, 1) | ? | — | 2551 | 2558 | 7 |
| bVar3 | (register, 0x108, 1) | ? | — | 689 | 2554 | 1865 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 874 | 2596 | 1722 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 357 | 2567 | 2210 |
| index | (register, 0x4000, 4) | ? | — | 2261 | 2944 | 683 |
| pData | (register, 0x4008, 8) | ? | — | 696 | 2953 | 2257 |
| size | (register, 0x4010, 4) | ? | — | 2949 | 2949 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| pData | uint8 * | 1 |
| size | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s3 | (register, 0x5060, 4) | 0x43be04 | INDIRECT@0x43be0c |
| in_s3 | (register, 0x5060, 4) | 0x43bc14 | INDIRECT@0x43bc50, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTI... |
| in_s3 | (register, 0x5060, 4) | 0x43be60 | INDIRECT@0x43be68 |
| in_s1 | (register, 0x5020, 4) | 0x43be04 | INDIRECT@0x43be0c |
| in_s1 | (register, 0x5020, 4) | 0x43bc14 | INDIRECT@0x43bc50, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTI... |
| in_s1 | (register, 0x5020, 4) | 0x43be60 | INDIRECT@0x43be68 |
| in_s2 | (register, 0x5040, 4) | 0x43be04 | INDIRECT@0x43be0c |
| in_s2 | (register, 0x5040, 4) | 0x43bc14 | INDIRECT@0x43bc50, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTI... |
| in_s2 | (register, 0x5040, 4) | 0x43be60 | INDIRECT@0x43be68 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x43bbbc | PTRADD@0x43be84, PTRADD@0x43bc6c |
| pauVar9 | (register, 0x40c0, 8) | 0x43bb98 | PTRSUB@0x43bb98, PTRSUB@0x43bec8, PTRSUB@0x43bfac, PTRSUB@0x43bfb8, PTRSUB@0x43bfbc, PT... |
| uVar10 | (register, 0x40d0, 4) | 0x43be60 | INT_ZEXT@0x43be60, INT_ADD@0x43bff0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43bc14 | INDIRECT@0x43bc50, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTI... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43be04 | INDIRECT@0x43be0c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43be60 | INDIRECT@0x43be68 |
| pauVar7 | (register, 0x4040, 8) | 0x43bf08 | PTRSUB@0x43bf68, PTRSUB@0x43bf88, PTRSUB@0x43bf8c, PTRSUB@0x43bf98, PTRSUB@0x43bf28, PT... |
| pauVar7 | (register, 0x4040, 8) | 0x43bd24 | PTRSUB@0x43bd80, PTRSUB@0x43bd9c, PTRSUB@0x43bda0, PTRSUB@0x43bdac, PTRSUB@0x43bd44, PT... |
| puVar8 | (register, 0x4040, 8) | 0x43be60 | PTRADD@0x43be60 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x43bc14 | INDIRECT@0x43bc50, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTI... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x43be04 | INDIRECT@0x43be0c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x43be60 | INDIRECT@0x43be68 |
| pLine | (register, 0x4000, 8) | 0x43bc14 | LOAD@0x43bc14, PTRADD@0x43bc9c, PTRADD@0x43bca8, PTRADD@0x43bcb4, PTRADD@0x43bc30, PTRA... |
| bVar3 | (unique, 0x10000130, 1) | 0x43bc14 | CBRANCH@0x43bc24, CBRANCH@0x43bc4c, MULTIEQUAL@0x43be04, MULTIEQUAL@0x43be04, MULTIEQUA... |
| bVar3 | (unique, 0x10000133, 1) | 0x43be04 | MULTIEQUAL@0x43bc14 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 358

## Decompiler AST

Nodes: 1625 | Edges: 1624

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43bb34 | — |
| block_1 | BlockNode | B1 | 0x43bb94 | — |
| block_2 | BlockNode | B2 | 0x43bb84 | — |
| block_3 | BlockNode | B3 | 0x43bb98 | — |
| block_4 | BlockNode | B4 | 0x43bbb8 | — |
| block_5 | BlockNode | B5 | 0x43bba4 | — |
| block_6 | BlockNode | B6 | 0x43bbbc | — |
| block_7 | BlockNode | B7 | 0x43be18 | — |
| block_8 | BlockNode | B8 | 0x43be24 | — |
| block_9 | BlockNode | B9 | 0x43be60 | — |
| block_10 | BlockNode | B10 | 0x43beac | — |
| block_11 | BlockNode | B11 | 0x43be80 | — |
| block_12 | BlockNode | B12 | 0x43bea0 | — |
| block_13 | BlockNode | B13 | 0x43beb0 | — |
| block_14 | BlockNode | B14 | 0x43bec4 | — |
| block_15 | BlockNode | B15 | 0x43becc | — |
| block_16 | BlockNode | B16 | 0x43bf04 | — |
| block_17 | BlockNode | B17 | 0x43bef4 | — |
| block_18 | BlockNode | B18 | 0x43bf08 | — |
| block_19 | BlockNode | B19 | 0x43bf60 | — |
| block_20 | BlockNode | B20 | 0x43bf88 | — |
| block_21 | BlockNode | B21 | 0x43bf8c | — |
| block_22 | BlockNode | B22 | 0x43bf98 | — |
| block_23 | BlockNode | B23 | 0x43bf18 | — |
| block_24 | BlockNode | B24 | 0x43bf20 | — |
| block_25 | BlockNode | B25 | 0x43bf48 | — |
| block_26 | BlockNode | B26 | 0x43bf4c | — |
| block_27 | BlockNode | B27 | 0x43bf58 | — |
| block_28 | BlockNode | B28 | 0x43bf9c | — |
| block_29 | BlockNode | B29 | 0x43bfb8 | — |
| block_30 | BlockNode | B30 | 0x43bfbc | — |
| block_31 | BlockNode | B31 | 0x43bfc8 | — |
| block_32 | BlockNode | B32 | 0x43bfcc | — |
| block_33 | BlockNode | B33 | 0x43bfd8 | — |
| block_34 | BlockNode | B34 | 0x43bfdc | — |
| block_35 | BlockNode | B35 | 0x43bfe8 | — |
| block_36 | BlockNode | B36 | 0x43bfec | — |
| block_37 | BlockNode | B37 | 0x43be58 | — |
| block_38 | BlockNode | B38 | 0x43bbd4 | — |
| block_39 | BlockNode | B39 | 0x43bbe4 | — |
| block_40 | BlockNode | B40 | 0x43bc14 | — |
| block_41 | BlockNode | B41 | 0x43bc1c | — |
| block_42 | BlockNode | B42 | 0x43bc24 | — |
| block_43 | BlockNode | B43 | 0x43bc94 | — |
| block_44 | BlockNode | B44 | 0x43bc9c | — |
| block_45 | BlockNode | B45 | 0x43bca8 | — |
| block_46 | BlockNode | B46 | 0x43bcb4 | — |
| block_47 | BlockNode | B47 | 0x43bc28 | — |
| block_48 | BlockNode | B48 | 0x43bc30 | — |
| block_49 | BlockNode | B49 | 0x43bc3c | — |
| block_50 | BlockNode | B50 | 0x43bc48 | — |
| block_51 | BlockNode | B51 | 0x43bc50 | — |
| block_52 | BlockNode | B52 | 0x43bccc | — |
| block_53 | BlockNode | B53 | 0x43bc68 | — |
| block_54 | BlockNode | B54 | 0x43bc88 | — |
| block_55 | BlockNode | B55 | 0x43bcd0 | — |
| block_56 | BlockNode | B56 | 0x43bce4 | — |
| block_57 | BlockNode | B57 | 0x43bce8 | — |
| block_58 | BlockNode | B58 | 0x43bd20 | — |
| block_59 | BlockNode | B59 | 0x43bd10 | — |
| block_60 | BlockNode | B60 | 0x43bd24 | — |
| block_61 | BlockNode | B61 | 0x43bd7c | — |
| block_62 | BlockNode | B62 | 0x43bd9c | — |
| block_63 | BlockNode | B63 | 0x43bda0 | — |
| block_64 | BlockNode | B64 | 0x43bdac | — |
| block_65 | BlockNode | B65 | 0x43bd34 | — |
| block_66 | BlockNode | B66 | 0x43bd3c | — |
| block_67 | BlockNode | B67 | 0x43bd64 | — |
| block_68 | BlockNode | B68 | 0x43bd68 | — |
| block_69 | BlockNode | B69 | 0x43bd74 | — |
| block_70 | BlockNode | B70 | 0x43bdb0 | — |
| block_71 | BlockNode | B71 | 0x43bdcc | — |
| block_72 | BlockNode | B72 | 0x43bdd0 | — |
| block_73 | BlockNode | B73 | 0x43bddc | — |
| block_74 | BlockNode | B74 | 0x43bde0 | — |
| block_75 | BlockNode | B75 | 0x43bdec | — |
| block_76 | BlockNode | B76 | 0x43bdf0 | — |
| block_77 | BlockNode | B77 | 0x43bdfc | — |
| block_78 | BlockNode | B78 | 0x43be00 | — |
| block_79 | BlockNode | B79 | 0x43bcc4 | — |
| block_80 | BlockNode | B80 | 0x43be04 | — |
| block_81 | BlockNode | B81 | 0x43bffc | — |
| stmt_0 | StmtNode | assignment | 0x43bb74 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43bb74 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43bb74 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43bb74 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43bb74 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43bb74 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | load | 0x43bb78 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43bb78 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43bb7c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x43bb7c | 9 |
| expr_19 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43bb80 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100005dc, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x43bb80 | 11 |
| expr_23 | ExprNode | None (ram, 0x43bb94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x43bb80 | 12 |
| expr_25 | ExprNode | (unique, 0x100005dc, 1) (unique, 0x4b700, 1) | — | — |
| stmt_26 | StmtNode | load | 0x43bb84 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43bb84 | 14 |
| expr_29 | ExprNode | (unique, 0x10000198, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43bb8c | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | branch | 0x43bb90 | 16 |
| expr_33 | ExprNode | None (ram, 0x43bb98, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x43bb94 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x43bb98 | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100005dd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43bb98 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x43bb98 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43bb98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000330, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43bb98 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000330, 8), (const, 0x2a, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43bb98 | 23 |
| expr_47 | ExprNode | (unique, 0x100005dd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43bb9c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x43bba0 | 25 |
| expr_51 | ExprNode | None (ram, 0x43bbb8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x43bbac | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43bbac | 27 |
| expr_55 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0x9be3e0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43bbac | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | branch | 0x43bbb4 | 29 |
| expr_59 | ExprNode | None (ram, 0x43bbbc, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x43bbb8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43bbbc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_64 | StmtNode | call | 0x43bbcc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100005e5, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x43bbcc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43bbcc | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43bbcc | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43bbcc | 36 |
| expr_73 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43bbcc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100005d0, 4), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43bbcc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100005d4, 8), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43bbcc | 39 |
| expr_79 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43bbcc | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43bbcc | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43bbcc | 42 |
| expr_85 | ExprNode | (unique, 0x10000170, 8) (const, 0x8390c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43bbcc | 43 |
| expr_87 | ExprNode | (unique, 0x100005d0, 4) (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43bbcc | 44 |
| expr_89 | ExprNode | (unique, 0x100005d4, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43bbcc | 45 |
| expr_91 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43bbd0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x43bbd0 | 47 |
| expr_95 | ExprNode | None (ram, 0x43be18, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x43bbd0 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43bbd4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43bbd8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_102 | StmtNode | call | 0x43bbdc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_104 | StmtNode | assignment | 0x43bbdc | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43bbdc | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43bbdc | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43bbdc | 55 |
| expr_111 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43bbdc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x88, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43bbdc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43bbdc | 58 |
| expr_117 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43bbdc | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43bbdc | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43bbe0 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x43bbe0 | 62 |
| expr_125 | ExprNode | None (ram, 0x43bffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x43bc00 | 63 |
| expr_127 | ExprNode | (unique, 0x10000137, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | load | 0x43bc14 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43bc14 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43bc14 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43bc14 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43bc14 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x43bc14 | 69 |
| expr_139 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43bc14 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x43bc14 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x43bc14 | 72 |
| expr_145 | ExprNode | (unique, 0x10000130, 1) (unique, 0x10000137, 1), (unique, 0x10000133, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x43bc14 | 73 |
| expr_147 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43bc14 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43bc14 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43bc18 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x43bc18 | 77 |
| expr_155 | ExprNode | None (ram, 0x43be04, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x43bc1c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x43bc20 | 79 |
| expr_159 | ExprNode | None (ram, 0x43be04, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x43bc24 | 80 |
| expr_161 | ExprNode | None (ram, 0x43bc94, 1), (unique, 0x10000130, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x43bc28 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x43bc2c | 82 |
| expr_165 | ExprNode | None (ram, 0x43bc48, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x43bc30 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x43bc30 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43bc34 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x43bc38 | 86 |
| expr_173 | ExprNode | None (ram, 0x43bc48, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x43bc3c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | load | 0x43bc3c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43bc40 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x43bc44 | 90 |
| expr_181 | ExprNode | None (ram, 0x43bcc4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x43bc4c | 91 |
| expr_183 | ExprNode | None (ram, 0x43be04, 1), (unique, 0x10000130, 1) | — | — |
| stmt_184 | StmtNode | call | 0x43bc50 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x330fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43bc50 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xe9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x43bc50 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xe9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x43bc50 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xe9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x43bc50 | 96 |
| expr_193 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0xe9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x43bc50 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43bc50 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43bc50 | 99 |
| expr_199 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43bc50 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xe9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43bc50 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xe9, 4) | — | — |
| stmt_204 | StmtNode | load | 0x43bc58 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x43bc58 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_208 | StmtNode | store | 0x43bc5c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x43bc5c | 105 |
| expr_211 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0xef, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x43bc5c | 106 |
| expr_213 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xef, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43bc5c | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xef, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43bc5c | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xef, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43bc5c | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43bc60 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x43bc64 | 111 |
| expr_223 | ExprNode | None (ram, 0x43bccc, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x43bc6c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43bc6c | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffff80, 8), (unique, 0x100006cb, 8), ... | — | — |
| stmt_228 | StmtNode | assignment | 0x43bc6c | 114 |
| expr_229 | ExprNode | (unique, 0x100006cb, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | store | 0x43bc70 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43bc70 | 116 |
| expr_233 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x103, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x43bc70 | 117 |
| expr_235 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x103, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x43bc70 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x103, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43bc70 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x103, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43bc70 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_242 | StmtNode | load | 0x43bc74 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x43bc74 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x43bc78 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | store | 0x43bc7c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x43bc7c | 125 |
| expr_251 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x110, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43bc7c | 126 |
| expr_253 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x110, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43bc7c | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x110, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43bc7c | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x110, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43bc7c | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x43bc84 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be3d8, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x43bc84 | 131 |
| expr_263 | ExprNode | None (ram, 0x43bcd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x43bc84 | 132 |
| expr_265 | ExprNode | (unique, 0x100005b0, 8) (ram, 0x9be3d8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x43bc88 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (ram, 0x9be3d8, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43bc88 | 134 |
| expr_269 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x118, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x43bc88 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x118, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x43bc88 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x118, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43bc88 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (ram, 0x9be3d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x43bc90 | 138 |
| expr_277 | ExprNode | None (ram, 0x43bcd0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x43bc90 | 139 |
| expr_279 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x43bc94 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x69, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x43bc98 | 141 |
| expr_283 | ExprNode | None (ram, 0x43bcc4, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x43bc9c | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | load | 0x43bc9c | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43bca0 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x43bca4 | 145 |
| expr_291 | ExprNode | None (ram, 0x43bcc4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x43bca8 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x43bca8 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43bcac | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x73, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x43bcb0 | 149 |
| expr_299 | ExprNode | None (ram, 0x43bcc4, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x43bcb4 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | load | 0x43bcb4 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x43bcb8 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x43bcc0 | 153 |
| expr_307 | ExprNode | None (ram, 0x43be04, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x43bcc4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000135, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x43bcc8 | 155 |
| expr_311 | ExprNode | None (ram, 0x43be04, 1) | — | — |
| stmt_312 | StmtNode | store | 0x43bccc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43bccc | 157 |
| expr_315 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x27b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43bccc | 158 |
| expr_317 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x27b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43bccc | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x27b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43bccc | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x27b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43bccc | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_324 | StmtNode | load | 0x43bcd0 | 162 |
| expr_325 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x43bcd0 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x43bcd0 | 164 |
| expr_329 | ExprNode | (ram, 0x9be3d8, 8) (unique, 0x100005b0, 8), (unique, 0x100005b8, 8), (ram, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x43bcd0 | 165 |
| expr_331 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x43bcd0 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x43bcd0 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x43bcd0 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_338 | StmtNode | load | 0x43bcd4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x43bcd4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x43bcd4 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | load | 0x43bcd8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x43bcd8 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x43bce0 | 174 |
| expr_349 | ExprNode | (unique, 0x2b00, 1) (const, 0x43160000, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x43bce0 | 175 |
| expr_351 | ExprNode | None (ram, 0x43bce8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_352 | StmtNode | store | 0x43bce4 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x43bce4 | 177 |
| expr_355 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x13b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43bce4 | 178 |
| expr_357 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x13b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43bce4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x13b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43bce4 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x13b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x43bce4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000350, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x43bce4 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000350, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | load | 0x43bce8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x43bce8 | 184 |
| expr_369 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x43bce8 | 185 |
| expr_371 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x43bce8 | 186 |
| expr_373 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x43bce8 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x43bce8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43bce8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x43bcf0 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x43bcf0 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | call | 0x43bcf4 | 192 |
| expr_385 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x43bcf4 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x143, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x43bcf4 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x143, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43bcf4 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x143, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43bcf4 | 196 |
| expr_393 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x143, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43bcf4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x143, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x43bcf4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x143, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x43bcf4 | 199 |
| expr_399 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x143, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x43bcf4 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x143, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x43bcf4 | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x143, 4) | — | — |
| stmt_404 | StmtNode | load | 0x43bd04 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x43bd04 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x43bd08 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_410 | StmtNode | load | 0x43bd08 | 205 |
| expr_411 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x43bd0c | 206 |
| expr_413 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100006d3, 1), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x43bd0c | 207 |
| expr_415 | ExprNode | None (ram, 0x43bd20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x43bd0c | 208 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43bb74 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43bb74 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43bb74 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x43bb74 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x43bb74 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x43bb74 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x43bb78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x43bb78 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x43bb7c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 9 | 0x43bb7c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x43bb80 | (unique, 0x30c00, 1) = int_sless((unique, 0x100005dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005dc, 1), (const, 0x0, 1) | inferred |
| 11 | 0x43bb80 | if ((unique, 0x30c00, 1)) goto (ram, 0x43bb94, 1) |  | (ram, 0x43bb94, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x43bb80 | (unique, 0x100005dc, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100005dc, 1) | (unique, 0x4b700, 1) | inferred |
| 13 | 0x43bb84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 14 | 0x43bb84 | (unique, 0x10000198, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x43bb8c | (register, 0x40c0, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8)) | (register, 0x40c0, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8) | inferred |
| 16 | 0x43bb90 | branch((ram, 0x43bb98, 1)) |  | (ram, 0x43bb98, 1) | inferred |
| 17 | 0x43bb94 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x43bb98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100005dd, 8) | exact |
| 19 | 0x43bb98 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x43bb98 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 21 | 0x43bb98 | (unique, 0x10000330, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x43bb98 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000330, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000330, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 23 | 0x43bb98 | (unique, 0x100005dd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005dd, 8) | (unique, 0xbe00, 8) | inferred |
| 24 | 0x43bb9c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 25 | 0x43bba0 | if ((register, 0x108, 1)) goto (ram, 0x43bbb8, 1) |  | (ram, 0x43bbb8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x43bbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x43bbac | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0x9be3e0, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0x9be3e0, 8) | inferred |
| 28 | 0x43bbac | (unique, 0xe300, 8) = ptradd((unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000178, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x43bbb4 | branch((ram, 0x43bbbc, 1)) |  | (ram, 0x43bbbc, 1) | inferred |
| 30 | 0x43bbb8 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x43bbbc | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 32 | 0x43bbcc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100005e5, 8), (unique, 0x10000170, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100005e5, 8), (unique, 0x10000170, 8... | inferred |
| 33 | 0x43bbcc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x76, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x76, 4) | inferred |
| 34 | 0x43bbcc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x76, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x76, 4) | inferred |
| 35 | 0x43bbcc | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x76, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x76, 4) | inferred |
| 36 | 0x43bbcc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x76, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x76, 4) | inferred |
| 37 | 0x43bbcc | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100005d0, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100005d0, 4), (const, 0x76, 4) | inferred |
| 38 | 0x43bbcc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100005d4, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100005d4, 8), (const, 0x76, 4) | inferred |
| 39 | 0x43bbcc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x76, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x76, 4) | inferred |
| 40 | 0x43bbcc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x76, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x76, 4) | inferred |
| 41 | 0x43bbcc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x76, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x76, 4) | inferred |
| 42 | 0x43bbcc | (unique, 0x10000170, 8) = copy((const, 0x8390c0, 8)) | (unique, 0x10000170, 8) | (const, 0x8390c0, 8) | inferred |
| 43 | 0x43bbcc | (unique, 0x100005d0, 4) = copy((register, 0x4010, 4)) | (unique, 0x100005d0, 4) | (register, 0x4010, 4) | inferred |
| 44 | 0x43bbcc | (unique, 0x100005d4, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005d4, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x43bbcc | (unique, 0x100005e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005e5, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x43bbd0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x43bbd0 | if ((unique, 0x31500, 1)) goto (ram, 0x43be18, 1) |  | (ram, 0x43be18, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x43bbd0 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x43bbd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 50 | 0x43bbd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 51 | 0x43bbdc | (register, 0x4000, 8) = (ram, 0x3263f0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x43bbdc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x88, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x88, 4) | inferred |
| 53 | 0x43bbdc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x88, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x88, 4) | inferred |
| 54 | 0x43bbdc | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x88, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x88, 4) | inferred |
| 55 | 0x43bbdc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x88, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x88, 4) | inferred |
| 56 | 0x43bbdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x88, 4) | inferred |
| 57 | 0x43bbdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x88, 4) | inferred |
| 58 | 0x43bbdc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x88, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x88, 4) | inferred |
| 59 | 0x43bbdc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x88, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x88, 4) | inferred |
| 60 | 0x43bbdc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x88, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x88, 4) | inferred |
| 61 | 0x43bbe0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x43bbe0 | if ((unique, 0x31600, 1)) goto (ram, 0x43bffc, 1) |  | (ram, 0x43bffc, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x43bc00 | (unique, 0x10000137, 1) = copy((const, 0x0, 1)) | (unique, 0x10000137, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x43bc14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 65 | 0x43bc14 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x43bc14 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x43bc14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x43bc14 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x43bc14 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 70 | 0x43bc14 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 71 | 0x43bc14 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 72 | 0x43bc14 | (unique, 0x10000130, 1) = phi((unique, 0x10000137, 1), (unique, 0x10000133, 1)) | (unique, 0x10000130, 1) | (unique, 0x10000137, 1), (unique, 0x10000133, 1) | inferred |
| 73 | 0x43bc14 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 74 | 0x43bc14 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 75 | 0x43bc14 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 76 | 0x43bc18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x43bc18 | if ((unique, 0x31500, 1)) goto (ram, 0x43be04, 1) |  | (ram, 0x43be04, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x43bc1c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 79 | 0x43bc20 | if ((register, 0x108, 1)) goto (ram, 0x43be04, 1) |  | (ram, 0x43be04, 1), (register, 0x108, 1) | inferred |
| 80 | 0x43bc24 | if ((unique, 0x10000130, 1)) goto (ram, 0x43bc94, 1) |  | (ram, 0x43bc94, 1), (unique, 0x10000130, 1) | inferred |
| 81 | 0x43bc28 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 82 | 0x43bc2c | if ((register, 0x108, 1)) goto (ram, 0x43bc48, 1) |  | (ram, 0x43bc48, 1), (register, 0x108, 1) | inferred |
| 83 | 0x43bc30 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 84 | 0x43bc30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x43bc34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 86 | 0x43bc38 | if ((register, 0x108, 1)) goto (ram, 0x43bc48, 1) |  | (ram, 0x43bc48, 1), (register, 0x108, 1) | inferred |
| 87 | 0x43bc3c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x43bc3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x43bc40 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 90 | 0x43bc44 | if ((register, 0x108, 1)) goto (ram, 0x43bcc4, 1) |  | (ram, 0x43bcc4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x43bc4c | if ((unique, 0x10000130, 1)) goto (ram, 0x43be04, 1) |  | (ram, 0x43be04, 1), (unique, 0x10000130, 1) | inferred |
| 92 | 0x43bc50 | (register, 0x4000, 8) = (ram, 0x330fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330fd0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x43bc50 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xe9, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xe9, 4) | inferred |
| 94 | 0x43bc50 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xe9, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xe9, 4) | inferred |
| 95 | 0x43bc50 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xe9, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xe9, 4) | inferred |
| 96 | 0x43bc50 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0xe9, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0xe9, 4) | inferred |
| 97 | 0x43bc50 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4) | inferred |
| 98 | 0x43bc50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | inferred |
| 99 | 0x43bc50 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe9, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe9, 4) | inferred |
| 100 | 0x43bc50 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xe9, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xe9, 4) | inferred |
| 101 | 0x43bc50 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xe9, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xe9, 4) | inferred |
| 102 | 0x43bc58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x43bc58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 104 | 0x43bc5c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 105 | 0x43bc5c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0xef, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0xef, 4) | inferred |
| 106 | 0x43bc5c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xef, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xef, 4) | inferred |
| 107 | 0x43bc5c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xef, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xef, 4) | inferred |
| 108 | 0x43bc5c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xef, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xef, 4) | inferred |
| 109 | 0x43bc5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 110 | 0x43bc60 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 111 | 0x43bc64 | if ((register, 0x108, 1)) goto (ram, 0x43bccc, 1) |  | (ram, 0x43bccc, 1), (register, 0x108, 1) | inferred |
| 112 | 0x43bc6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x43bc6c | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff80, 8), (unique, 0x100006cb, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x100006cb, 8), (const, 0x... | inferred |
| 114 | 0x43bc6c | (unique, 0x100006cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006cb, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x43bc70 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 116 | 0x43bc70 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x103, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x103, 4) | inferred |
| 117 | 0x43bc70 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x103, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x103, 4) | inferred |
| 118 | 0x43bc70 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x103, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x103, 4) | inferred |
| 119 | 0x43bc70 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x103, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x103, 4) | inferred |
| 120 | 0x43bc70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 121 | 0x43bc74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x43bc74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 123 | 0x43bc78 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 124 | 0x43bc7c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 125 | 0x43bc7c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x110, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x110, 4) | inferred |
| 126 | 0x43bc7c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x110, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x110, 4) | inferred |
| 127 | 0x43bc7c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x110, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x110, 4) | inferred |
| 128 | 0x43bc7c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x110, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x110, 4) | inferred |
| 129 | 0x43bc7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 130 | 0x43bc84 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be3d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be3d8, 8), (const, 0x0, 8) | inferred |
| 131 | 0x43bc84 | if ((unique, 0x31600, 1)) goto (ram, 0x43bcd0, 1) |  | (ram, 0x43bcd0, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x43bc84 | (unique, 0x100005b0, 8) = copy((ram, 0x9be3d8, 8)) | (unique, 0x100005b0, 8) | (ram, 0x9be3d8, 8) | inferred |
| 133 | 0x43bc88 | *((ram, 0x9be3d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (ram, 0x9be3d8, 8), (register, 0x4000, 8) | exact |
| 134 | 0x43bc88 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x118, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x118, 4) | inferred |
| 135 | 0x43bc88 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x118, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x118, 4) | inferred |
| 136 | 0x43bc88 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x118, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x118, 4) | inferred |
| 137 | 0x43bc88 | (register, 0x4040, 8) = ptradd((ram, 0x9be3d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (ram, 0x9be3d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 138 | 0x43bc90 | branch((ram, 0x43bcd0, 1)) |  | (ram, 0x43bcd0, 1) | inferred |
| 139 | 0x43bc90 | (unique, 0x100005b8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005b8, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x43bc94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x69, 1) | inferred |
| 141 | 0x43bc98 | if ((register, 0x108, 1)) goto (ram, 0x43bcc4, 1) |  | (ram, 0x43bcc4, 1), (register, 0x108, 1) | inferred |
| 142 | 0x43bc9c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 143 | 0x43bc9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x43bca0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 145 | 0x43bca4 | if ((register, 0x108, 1)) goto (ram, 0x43bcc4, 1) |  | (ram, 0x43bcc4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x43bca8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 147 | 0x43bca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x43bcac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 149 | 0x43bcb0 | if ((register, 0x108, 1)) goto (ram, 0x43bcc4, 1) |  | (ram, 0x43bcc4, 1), (register, 0x108, 1) | inferred |
| 150 | 0x43bcb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 151 | 0x43bcb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x43bcb8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 153 | 0x43bcc0 | branch((ram, 0x43be04, 1)) |  | (ram, 0x43be04, 1) | inferred |
| 154 | 0x43bcc4 | (unique, 0x10000135, 1) = copy((const, 0x0, 1)) | (unique, 0x10000135, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x43bcc8 | branch((ram, 0x43be04, 1)) |  | (ram, 0x43be04, 1) | inferred |
| 156 | 0x43bccc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 157 | 0x43bccc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x27b, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x27b, 4) | inferred |
| 158 | 0x43bccc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x27b, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x27b, 4) | inferred |
| 159 | 0x43bccc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x27b, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x27b, 4) | inferred |
| 160 | 0x43bccc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x27b, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x27b, 4) | inferred |
| 161 | 0x43bccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 162 | 0x43bcd0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 163 | 0x43bcd0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 164 | 0x43bcd0 | (ram, 0x9be3d8, 8) = phi((unique, 0x100005b0, 8), (unique, 0x100005b8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (unique, 0x100005b0, 8), (unique, 0x100005b8, 8), (ram, 0x9be3d8, 8) | inferred |
| 165 | 0x43bcd0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 166 | 0x43bcd0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 167 | 0x43bcd0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 168 | 0x43bcd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 169 | 0x43bcd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x43bcd4 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 171 | 0x43bcd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 172 | 0x43bcd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x43bcd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 174 | 0x43bce0 | (unique, 0x2b00, 1) = float_less((const, 0x43160000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43160000, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x43bce0 | if ((unique, 0x2b00, 1)) goto (ram, 0x43bce8, 1) |  | (ram, 0x43bce8, 1), (unique, 0x2b00, 1) | inferred |
| 176 | 0x43bce4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 177 | 0x43bce4 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x13b, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x13b, 4) | inferred |
| 178 | 0x43bce4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x13b, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x13b, 4) | inferred |
| 179 | 0x43bce4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x13b, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x13b, 4) | inferred |
| 180 | 0x43bce4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x13b, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x13b, 4) | inferred |
| 181 | 0x43bce4 | (unique, 0x10000350, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 182 | 0x43bce4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000350, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000350, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 183 | 0x43bce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 184 | 0x43bce8 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 185 | 0x43bce8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 186 | 0x43bce8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 187 | 0x43bce8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 188 | 0x43bce8 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x43bce8 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 190 | 0x43bcf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x43bcf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 192 | 0x43bcf4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x43bcf4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x143, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x143, 4) | inferred |
| 194 | 0x43bcf4 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x143, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x143, 4) | inferred |
| 195 | 0x43bcf4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x143, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x143, 4) | inferred |
| 196 | 0x43bcf4 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x143, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x143, 4) | inferred |
| 197 | 0x43bcf4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x143, 4) | inferred |
| 198 | 0x43bcf4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x143, 4) | inferred |
| 199 | 0x43bcf4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x143, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x143, 4) | inferred |
| 200 | 0x43bcf4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x143, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x143, 4) | inferred |
| 201 | 0x43bcf4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x143, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x143, 4) | inferred |
| 202 | 0x43bd04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x43bd04 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 204 | 0x43bd08 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 205 | 0x43bd08 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x43bd0c | (unique, 0x30c00, 1) = int_sless((unique, 0x100006d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100006d3, 1), (const, 0x0, 1) | inferred |
| 207 | 0x43bd0c | if ((unique, 0x30c00, 1)) goto (ram, 0x43bd20, 1) |  | (ram, 0x43bd20, 1), (unique, 0x30c00, 1) | inferred |
| 208 | 0x43bd0c | (unique, 0x100006d3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100006d3, 1) | (unique, 0x4b700, 1) | inferred |
| 209 | 0x43bd10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 210 | 0x43bd10 | (unique, 0x10000210, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x43bd18 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x34, 8) | inferred |
| 212 | 0x43bd1c | branch((ram, 0x43bd24, 1)) |  | (ram, 0x43bd24, 1) | inferred |
| 213 | 0x43bd20 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x43bd24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x43bd24 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 216 | 0x43bd24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 217 | 0x43bd28 | (unique, 0x24300, 1) = int_and((unique, 0x100006d4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006d4, 1), (const, 0x7, 1) | inferred |
| 218 | 0x43bd28 | (unique, 0x100006d4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006d4, 1) | (unique, 0x4a100, 1) | inferred |
| 219 | 0x43bd2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x5, 1) | inferred |
| 220 | 0x43bd30 | if ((register, 0x108, 1)) goto (ram, 0x43bd7c, 1) |  | (ram, 0x43bd7c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x43bd34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 222 | 0x43bd38 | if ((register, 0x108, 1)) goto (ram, 0x43bdb0, 1) |  | (ram, 0x43bdb0, 1), (register, 0x108, 1) | inferred |
| 223 | 0x43bd44 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000705, 8) | exact |
| 224 | 0x43bd44 | (unique, 0x10000370, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x43bd44 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000370, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000370, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 226 | 0x43bd44 | (unique, 0x10000705, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000705, 8) | (unique, 0xbe00, 8) | inferred |
| 227 | 0x43bd4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 228 | 0x43bd4c | (unique, 0x10000220, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (ram, 0xcc3bc8, 8), (const, 0x0, 8) | inferred |
| 229 | 0x43bd50 | (register, 0x4048, 8) = (unique, 0x1000070d, 8) - (unique, 0x10000715, 8) | (register, 0x4048, 8) | (unique, 0x1000070d, 8), (unique, 0x10000715, 8) | exact |
| 230 | 0x43bd50 | (unique, 0x1000070d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000070d, 8) | (register, 0x4000, 8) | inferred |
| 231 | 0x43bd50 | (unique, 0x10000715, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000715, 8) | (register, 0x4048, 8) | inferred |
| 232 | 0x43bd54 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 233 | 0x43bd58 | (register, 0x4048, 4) = int_mult((unique, 0x10000109, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000109, 4), (const, 0xaaaaaaab, 4) | inferred |
| 234 | 0x43bd5c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 235 | 0x43bd5c | (unique, 0x10000109, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000109, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 236 | 0x43bd60 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 237 | 0x43bd60 | if ((unique, 0x2200, 1)) goto (ram, 0x43bd68, 1) |  | (ram, 0x43bd68, 1), (unique, 0x2200, 1) | inferred |
| 238 | 0x43bd60 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 239 | 0x43bd64 | *((unique, 0x1000071d, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (unique, 0x74a00, 2) | exact |
| 240 | 0x43bd64 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x191, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x191, 4) | inferred |
| 241 | 0x43bd64 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x191, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x191, 4) | inferred |
| 242 | 0x43bd64 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x191, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x191, 4) | inferred |
| 243 | 0x43bd64 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x191, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x191, 4) | inferred |
| 244 | 0x43bd64 | (unique, 0x10000380, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x43bd64 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000380, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000380, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 246 | 0x43bd64 | (unique, 0x1000071d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000071d, 8) | (unique, 0xbe00, 8) | inferred |
| 247 | 0x43bd68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 248 | 0x43bd68 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 249 | 0x43bd68 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 250 | 0x43bd68 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 251 | 0x43bd68 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 252 | 0x43bd68 | (unique, 0x10000390, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x43bd68 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000390, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000390, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 254 | 0x43bd68 | (unique, 0x10000725, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000725, 8) | (unique, 0xbe00, 8) | inferred |
| 255 | 0x43bd6c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 256 | 0x43bd70 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 257 | 0x43bd70 | if ((unique, 0x2b00, 1)) goto (ram, 0x43bdb0, 1) |  | (ram, 0x43bdb0, 1), (unique, 0x2b00, 1) | inferred |
| 258 | 0x43bd74 | *((unique, 0x1000072d, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000072d, 8), (unique, 0x74a00, 2) | exact |
| 259 | 0x43bd74 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1a3, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1a3, 4) | inferred |
| 260 | 0x43bd74 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1a3, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1a3, 4) | inferred |
| 261 | 0x43bd74 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1a3, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1a3, 4) | inferred |
| 262 | 0x43bd74 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1a3, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1a3, 4) | inferred |
| 263 | 0x43bd74 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x43bd74 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a0, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 265 | 0x43bd74 | (unique, 0x1000072d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000072d, 8) | (unique, 0xbe00, 8) | inferred |
| 266 | 0x43bd78 | branch((ram, 0x43bdb0, 1)) |  | (ram, 0x43bdb0, 1) | inferred |
| 267 | 0x43bd80 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100006d5, 8) | exact |
| 268 | 0x43bd80 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x43bd80 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b0, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 270 | 0x43bd80 | (unique, 0x100006d5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006d5, 8) | (unique, 0xbe00, 8) | inferred |
| 271 | 0x43bd84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 272 | 0x43bd84 | (unique, 0x10000228, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 273 | 0x43bd88 | (register, 0x4048, 8) = (unique, 0x100006dd, 8) - (unique, 0x100006e5, 8) | (register, 0x4048, 8) | (unique, 0x100006dd, 8), (unique, 0x100006e5, 8) | exact |
| 274 | 0x43bd88 | (unique, 0x100006dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006dd, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x43bd88 | (unique, 0x100006e5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006e5, 8) | (register, 0x4048, 8) | inferred |
| 276 | 0x43bd8c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 277 | 0x43bd90 | (register, 0x4048, 4) = int_mult((unique, 0x10000111, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000111, 4), (const, 0xaaaaaaab, 4) | inferred |
| 278 | 0x43bd94 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 279 | 0x43bd94 | (unique, 0x10000111, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000111, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 280 | 0x43bd98 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 281 | 0x43bd98 | if ((unique, 0x2200, 1)) goto (ram, 0x43bda0, 1) |  | (ram, 0x43bda0, 1), (unique, 0x2200, 1) | inferred |
| 282 | 0x43bd98 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 283 | 0x43bd9c | *((unique, 0x100006ed, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006ed, 8), (unique, 0x74a00, 2) | exact |
| 284 | 0x43bd9c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x265, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x265, 4) | inferred |
| 285 | 0x43bd9c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x265, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x265, 4) | inferred |
| 286 | 0x43bd9c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x265, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x265, 4) | inferred |
| 287 | 0x43bd9c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x265, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x265, 4) | inferred |
| 288 | 0x43bd9c | (unique, 0x100003c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x43bd9c | (unique, 0xbe00, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c0, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 290 | 0x43bd9c | (unique, 0x100006ed, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006ed, 8) | (unique, 0xbe00, 8) | inferred |
| 291 | 0x43bda0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100006f5, 8) | exact |
| 292 | 0x43bda0 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 293 | 0x43bda0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 294 | 0x43bda0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 295 | 0x43bda0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 296 | 0x43bda0 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 297 | 0x43bda0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d0, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 298 | 0x43bda0 | (unique, 0x100006f5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006f5, 8) | (unique, 0xbe00, 8) | inferred |
| 299 | 0x43bda4 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 300 | 0x43bda8 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 301 | 0x43bda8 | if ((unique, 0x2b00, 1)) goto (ram, 0x43bdb0, 1) |  | (ram, 0x43bdb0, 1), (unique, 0x2b00, 1) | inferred |
| 302 | 0x43bdac | *((unique, 0x100006fd, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (unique, 0x74a00, 2) | exact |
| 303 | 0x43bdac | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x277, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x277, 4) | inferred |
| 304 | 0x43bdac | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x277, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x277, 4) | inferred |
| 305 | 0x43bdac | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x277, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x277, 4) | inferred |
| 306 | 0x43bdac | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x277, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x277, 4) | inferred |
| 307 | 0x43bdac | (unique, 0x100003e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x43bdac | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e0, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 309 | 0x43bdac | (unique, 0x100006fd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006fd, 8) | (unique, 0xbe00, 8) | inferred |
| 310 | 0x43bdb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f0, 8) | exact |
| 311 | 0x43bdb0 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0... | inferred |
| 312 | 0x43bdb0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 313 | 0x43bdb0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 314 | 0x43bdb0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 315 | 0x43bdb0 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x43bdb0 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 317 | 0x43bdb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x43bdb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 319 | 0x43bdbc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x43bdbc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1ac, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1ac, 4) | inferred |
| 321 | 0x43bdbc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x1ac, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x1ac, 4) | inferred |
| 322 | 0x43bdbc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x1ac, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x1ac, 4) | inferred |
| 323 | 0x43bdbc | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x1ac, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x1ac, 4) | inferred |
| 324 | 0x43bdbc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1ac, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1ac, 4) | inferred |
| 325 | 0x43bdbc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ac, 4) | inferred |
| 326 | 0x43bdbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ac, 4) | inferred |
| 327 | 0x43bdbc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1ac, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1ac, 4) | inferred |
| 328 | 0x43bdbc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1ac, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1ac, 4) | inferred |
| 329 | 0x43bdbc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1ac, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1ac, 4) | inferred |
| 330 | 0x43bdc0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000735, 8) | exact |
| 331 | 0x43bdc0 | (unique, 0x100003f8, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 332 | 0x43bdc0 | (unique, 0x10000735, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0x10000735, 8) | (unique, 0x100003f8, 8) | inferred |
| 333 | 0x43bdc4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 334 | 0x43bdc8 | if ((register, 0x100, 1)) goto (ram, 0x43bdd0, 1) |  | (ram, 0x43bdd0, 1), (register, 0x100, 1) | inferred |
| 335 | 0x43bdcc | *((unique, 0x1000073d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073d, 8), (register, 0x5000, 4) | exact |
| 336 | 0x43bdcc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1c2, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1c2, 4) | inferred |
| 337 | 0x43bdcc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1c2, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1c2, 4) | inferred |
| 338 | 0x43bdcc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1c2, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1c2, 4) | inferred |
| 339 | 0x43bdcc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1c2, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1c2, 4) | inferred |
| 340 | 0x43bdcc | (unique, 0x10000400, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x43bdcc | (unique, 0x1000073d, 8) = cast((unique, 0x10000400, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000400, 8) | inferred |
| 342 | 0x43bdd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000745, 8) | exact |
| 343 | 0x43bdd0 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 344 | 0x43bdd0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 345 | 0x43bdd0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 346 | 0x43bdd0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 347 | 0x43bdd0 | (unique, 0x10000408, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x43bdd0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000408, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000408, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 349 | 0x43bdd0 | (unique, 0x10000745, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000745, 8) | (unique, 0xc000, 8) | inferred |
| 350 | 0x43bdd8 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x43bdd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x43bde0, 1) |  | (ram, 0x43bde0, 1), (unique, 0x2b00, 1) | inferred |
| 352 | 0x43bddc | *((unique, 0x1000074d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074d, 8), (register, 0x5040, 4) | exact |
| 353 | 0x43bddc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1d9, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1d9, 4) | inferred |
| 354 | 0x43bddc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1d9, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1d9, 4) | inferred |
| 355 | 0x43bddc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1d9, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1d9, 4) | inferred |
| 356 | 0x43bddc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1d9, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1d9, 4) | inferred |
| 357 | 0x43bddc | (unique, 0x10000418, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 358 | 0x43bddc | (unique, 0xc000, 8) = ptradd((unique, 0x10000418, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000418, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 359 | 0x43bddc | (unique, 0x1000074d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000074d, 8) | (unique, 0xc000, 8) | inferred |
| 360 | 0x43bde0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000755, 8) | exact |
| 361 | 0x43bde0 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 362 | 0x43bde0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 363 | 0x43bde0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 364 | 0x43bde0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 365 | 0x43bde0 | (unique, 0x10000428, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 366 | 0x43bde0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000428, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 367 | 0x43bde0 | (unique, 0x10000755, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000755, 8) | (unique, 0xc000, 8) | inferred |
| 368 | 0x43bde4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x43bde8 | if ((register, 0x100, 1)) goto (ram, 0x43bdf0, 1) |  | (ram, 0x43bdf0, 1), (register, 0x100, 1) | inferred |
| 370 | 0x43bdec | *((unique, 0x1000075d, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075d, 8), (register, 0x5060, 4) | exact |
| 371 | 0x43bdec | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1ef, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1ef, 4) | inferred |
| 372 | 0x43bdec | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1ef, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1ef, 4) | inferred |
| 373 | 0x43bdec | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1ef, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1ef, 4) | inferred |
| 374 | 0x43bdec | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1ef, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1ef, 4) | inferred |
| 375 | 0x43bdec | (unique, 0x10000438, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 376 | 0x43bdec | (unique, 0xc000, 8) = ptradd((unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 377 | 0x43bdec | (unique, 0x1000075d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000075d, 8) | (unique, 0xc000, 8) | inferred |
| 378 | 0x43bdf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000765, 8) | exact |
| 379 | 0x43bdf0 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 380 | 0x43bdf0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 381 | 0x43bdf0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 382 | 0x43bdf0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 383 | 0x43bdf0 | (unique, 0x10000448, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 384 | 0x43bdf0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 385 | 0x43bdf0 | (unique, 0x10000765, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000765, 8) | (unique, 0xc000, 8) | inferred |
| 386 | 0x43bdf8 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 387 | 0x43bdf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x43be00, 1) |  | (ram, 0x43be00, 1), (unique, 0x2b00, 1) | inferred |
| 388 | 0x43bdfc | *((unique, 0x1000076d, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076d, 8), (register, 0x5020, 4) | exact |
| 389 | 0x43bdfc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x206, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x206, 4) | inferred |
| 390 | 0x43bdfc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x206, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x206, 4) | inferred |
| 391 | 0x43bdfc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x206, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x206, 4) | inferred |
| 392 | 0x43bdfc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x206, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x206, 4) | inferred |
| 393 | 0x43bdfc | (unique, 0x10000458, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x43bdfc | (unique, 0xc000, 8) = ptradd((unique, 0x10000458, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000458, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 395 | 0x43bdfc | (unique, 0x1000076d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000076d, 8) | (unique, 0xc000, 8) | inferred |
| 396 | 0x43be00 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 397 | 0x43be00 | (unique, 0x10000136, 1) = copy((const, 0x1, 1)) | (unique, 0x10000136, 1) | (const, 0x1, 1) | inferred |
| 398 | 0x43be00 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 399 | 0x43be00 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 400 | 0x43be00 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 401 | 0x43be04 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 402 | 0x43be04 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 403 | 0x43be04 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 404 | 0x43be04 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0... | inferred |
| 405 | 0x43be04 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 406 | 0x43be04 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 407 | 0x43be04 | (unique, 0x10000133, 1) = phi((unique, 0x10000130, 1), (unique, 0x10000130, 1), (unique, 0x10000130, 1), (unique, 0x10000136, 1), (unique, 0x10000135, 1), (register, 0x108, 1)) | (unique, 0x10000133, 1) | (unique, 0x10000130, 1), (unique, 0x10000130, 1), (unique, 0x100001... | inferred |
| 408 | 0x43be04 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 409 | 0x43be04 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 410 | 0x43be04 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 411 | 0x43be04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 412 | 0x43be08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 413 | 0x43be0c | (register, 0x4000, 8) = (ram, 0x3263f0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 414 | 0x43be0c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x217, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x217, 4) | inferred |
| 415 | 0x43be0c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x217, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x217, 4) | inferred |
| 416 | 0x43be0c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x217, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x217, 4) | inferred |
| 417 | 0x43be0c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x217, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x217, 4) | inferred |
| 418 | 0x43be0c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x217, 4) | inferred |
| 419 | 0x43be0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x217, 4) | inferred |
| 420 | 0x43be0c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x217, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x217, 4) | inferred |
| 421 | 0x43be0c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x217, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x217, 4) | inferred |
| 422 | 0x43be0c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x217, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x217, 4) | inferred |
| 423 | 0x43be10 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x43be10 | if ((unique, 0x31400, 1)) goto (ram, 0x43bc14, 1) |  | (ram, 0x43bc14, 1), (unique, 0x31400, 1) | inferred |
| 425 | 0x43be18 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 426 | 0x43be18 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 427 | 0x43be18 | (unique, 0x100005ed, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005ed, 8) | (unique, 0xbe00, 8) | inferred |
| 428 | 0x43be20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 429 | 0x43be20 | if ((unique, 0x2400, 1)) goto (ram, 0x43bffc, 1) |  | (ram, 0x43bffc, 1), (unique, 0x2400, 1) | inferred |
| 430 | 0x43be24 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 431 | 0x43be24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f5, 8) | exact |
| 432 | 0x43be24 | (unique, 0x100005f5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005f5, 8) | (unique, 0xcb00, 8) | inferred |
| 433 | 0x43be3c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x43be48 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 435 | 0x43be50 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 436 | 0x43be50 | *((unique, 0x100005fd, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fd, 8), (unique, 0x24100, 8) | exact |
| 437 | 0x43be50 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x2e4, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x2e4, 4) | inferred |
| 438 | 0x43be50 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2e4, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2e4, 4) | inferred |
| 439 | 0x43be50 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x2e4, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x2e4, 4) | inferred |
| 440 | 0x43be50 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x2e4, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x2e4, 4) | inferred |
| 441 | 0x43be50 | (unique, 0x100005fd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005fd, 8) | (unique, 0xcb00, 8) | inferred |
| 442 | 0x43be54 | branch((ram, 0x43be60, 1)) |  | (ram, 0x43be60, 1) | inferred |
| 443 | 0x43be58 | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 444 | 0x43be58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006c3, 8) | exact |
| 445 | 0x43be58 | (unique, 0x100006c3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100006c3, 8) | (unique, 0xcb00, 8) | inferred |
| 446 | 0x43be60 | (unique, 0x83300, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0x83300, 8) | (register, 0x40d0, 4) | inferred |
| 447 | 0x43be60 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0x28, 8) | inferred |
| 448 | 0x43be60 | (unique, 0x10000605, 8) = ptradd((register, 0x4040, 8), (unique, 0x83700, 8), (const, 0x1, 8)) | (unique, 0x10000605, 8) | (register, 0x4040, 8), (unique, 0x83700, 8), (const, 0x1, 8) | inferred |
| 449 | 0x43be60 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 450 | 0x43be60 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 451 | 0x43be60 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 452 | 0x43be60 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 453 | 0x43be60 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 454 | 0x43be60 | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 455 | 0x43be60 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 456 | 0x43be60 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 457 | 0x43be60 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 458 | 0x43be60 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 459 | 0x43be60 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 460 | 0x43be60 | (register, 0x4000, 8) = cast((unique, 0x10000605, 8)) | (register, 0x4000, 8) | (unique, 0x10000605, 8) | inferred |
| 461 | 0x43be68 | (register, 0x4000, 8) = (ram, 0x331950, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x331950, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x43be68 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x2ec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x2ec, 4) | inferred |
| 463 | 0x43be68 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x2ec, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x2ec, 4) | inferred |
| 464 | 0x43be68 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x2ec, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x2ec, 4) | inferred |
| 465 | 0x43be68 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x2ec, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x2ec, 4) | inferred |
| 466 | 0x43be68 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2ec, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2ec, 4) | inferred |
| 467 | 0x43be68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4) | inferred |
| 468 | 0x43be68 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2ec, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2ec, 4) | inferred |
| 469 | 0x43be68 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x2ec, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x2ec, 4) | inferred |
| 470 | 0x43be68 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x2ec, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x2ec, 4) | inferred |
| 471 | 0x43be70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x43be70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 473 | 0x43be74 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 474 | 0x43be74 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x2f2, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x2f2, 4) | inferred |
| 475 | 0x43be74 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2f2, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2f2, 4) | inferred |
| 476 | 0x43be74 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x2f2, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x2f2, 4) | inferred |
| 477 | 0x43be74 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x2f2, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x2f2, 4) | inferred |
| 478 | 0x43be74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 479 | 0x43be78 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 480 | 0x43be7c | if ((register, 0x108, 1)) goto (ram, 0x43beac, 1) |  | (ram, 0x43beac, 1), (register, 0x108, 1) | inferred |
| 481 | 0x43be84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 482 | 0x43be84 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff80, 8), (unique, 0x1000060d, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x1000060d, 8), (const, 0x... | inferred |
| 483 | 0x43be84 | (unique, 0x1000060d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000060d, 8) | (register, 0x4040, 8) | inferred |
| 484 | 0x43be88 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 485 | 0x43be88 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x306, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x306, 4) | inferred |
| 486 | 0x43be88 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x306, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x306, 4) | inferred |
| 487 | 0x43be88 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x306, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x306, 4) | inferred |
| 488 | 0x43be88 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x306, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x306, 4) | inferred |
| 489 | 0x43be88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 490 | 0x43be8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x43be8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 492 | 0x43be90 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 493 | 0x43be94 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 494 | 0x43be94 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x313, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x313, 4) | inferred |
| 495 | 0x43be94 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x313, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x313, 4) | inferred |
| 496 | 0x43be94 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x313, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x313, 4) | inferred |
| 497 | 0x43be94 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x313, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x313, 4) | inferred |
| 498 | 0x43be94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 499 | 0x43be9c | (unique, 0x31600, 1) = int_notequal((ram, 0x9be3d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be3d8, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x43bb34\n0x43bb80"]
    BB1["Block 1\n0x43bb94\n0x43bb94"]
    BB2["Block 2\n0x43bb84\n0x43bb90"]
    BB3["Block 3\n0x43bb98\n0x43bba0"]
    BB4["Block 4\n0x43bbb8\n0x43bbb8"]
    BB5["Block 5\n0x43bba4\n0x43bbb4"]
    BB6["Block 6\n0x43bbbc\n0x43bbd0"]
    BB7["Block 7\n0x43be18\n0x43be20"]
    BB8["Block 8\n0x43be24\n0x43be54"]
    BB9["Block 9\n0x43be60\n0x43be7c"]
    BB10["Block 10\n0x43beac\n0x43beac"]
    BB11["Block 11\n0x43be80\n0x43be9c"]
    BB12["Block 12\n0x43bea0\n0x43bea8"]
    BB13["Block 13\n0x43beb0\n0x43bec0"]
    BB14["Block 14\n0x43bec4\n0x43bec8"]
    BB15["Block 15\n0x43becc\n0x43bef0"]
    BB16["Block 16\n0x43bf04\n0x43bf04"]
    BB17["Block 17\n0x43bef4\n0x43bf00"]
    BB18["Block 18\n0x43bf08\n0x43bf14"]
    BB19["Block 19\n0x43bf60\n0x43bf84"]
    BB20["Block 20\n0x43bf88\n0x43bf88"]
    BB21["Block 21\n0x43bf8c\n0x43bf94"]
    BB22["Block 22\n0x43bf98\n0x43bf98"]
    BB23["Block 23\n0x43bf18\n0x43bf1c"]
    BB24["Block 24\n0x43bf20\n0x43bf44"]
    BB25["Block 25\n0x43bf48\n0x43bf48"]
    BB26["Block 26\n0x43bf4c\n0x43bf54"]
    BB27["Block 27\n0x43bf58\n0x43bf5c"]
    BB28["Block 28\n0x43bf9c\n0x43bfb4"]
    BB29["Block 29\n0x43bfb8\n0x43bfb8"]
    BB30["Block 30\n0x43bfbc\n0x43bfc4"]
    BB31["Block 31\n0x43bfc8\n0x43bfc8"]
    BB32["Block 32\n0x43bfcc\n0x43bfd4"]
    BB33["Block 33\n0x43bfd8\n0x43bfd8"]
    BB34["Block 34\n0x43bfdc\n0x43bfe4"]
    BB35["Block 35\n0x43bfe8\n0x43bfe8"]
    BB36["Block 36\n0x43bfec\n0x43bff8"]
    BB37["Block 37\n0x43be58\n0x43be58"]
    BB38["Block 38\n0x43bbd4\n0x43bbe0"]
    BB39["Block 39\n0x43bbe4\n0x43bc10"]
    BB40["Block 40\n0x43bc14\n0x43bc18"]
    BB41["Block 41\n0x43bc1c\n0x43bc20"]
    BB42["Block 42\n0x43bc24\n0x43bc24"]
    BB43["Block 43\n0x43bc94\n0x43bc98"]
    BB44["Block 44\n0x43bc9c\n0x43bca4"]
    BB45["Block 45\n0x43bca8\n0x43bcb0"]
    BB46["Block 46\n0x43bcb4\n0x43bcc0"]
    BB47["Block 47\n0x43bc28\n0x43bc2c"]
    BB48["Block 48\n0x43bc30\n0x43bc38"]
    BB49["Block 49\n0x43bc3c\n0x43bc44"]
    BB50["Block 50\n0x43bc48\n0x43bc4c"]
    BB51["Block 51\n0x43bc50\n0x43bc64"]
    BB52["Block 52\n0x43bccc\n0x43bccc"]
    BB53["Block 53\n0x43bc68\n0x43bc84"]
    BB54["Block 54\n0x43bc88\n0x43bc90"]
    BB55["Block 55\n0x43bcd0\n0x43bce0"]
    BB56["Block 56\n0x43bce4\n0x43bce4"]
    BB57["Block 57\n0x43bce8\n0x43bd0c"]
    BB58["Block 58\n0x43bd20\n0x43bd20"]
    BB59["Block 59\n0x43bd10\n0x43bd1c"]
    BB60["Block 60\n0x43bd24\n0x43bd30"]
    BB61["Block 61\n0x43bd7c\n0x43bd98"]
    BB62["Block 62\n0x43bd9c\n0x43bd9c"]
    BB63["Block 63\n0x43bda0\n0x43bda8"]
    BB64["Block 64\n0x43bdac\n0x43bdac"]
    BB65["Block 65\n0x43bd34\n0x43bd38"]
    BB66["Block 66\n0x43bd3c\n0x43bd60"]
    BB67["Block 67\n0x43bd64\n0x43bd64"]
    BB68["Block 68\n0x43bd68\n0x43bd70"]
    BB69["Block 69\n0x43bd74\n0x43bd78"]
    BB70["Block 70\n0x43bdb0\n0x43bdc8"]
    BB71["Block 71\n0x43bdcc\n0x43bdcc"]
    BB72["Block 72\n0x43bdd0\n0x43bdd8"]
    BB73["Block 73\n0x43bddc\n0x43bddc"]
    BB74["Block 74\n0x43bde0\n0x43bde8"]
    BB75["Block 75\n0x43bdec\n0x43bdec"]
    BB76["Block 76\n0x43bdf0\n0x43bdf8"]
    BB77["Block 77\n0x43bdfc\n0x43bdfc"]
    BB78["Block 78\n0x43be00\n0x43be00"]
    BB79["Block 79\n0x43bcc4\n0x43bcc8"]
    BB80["Block 80\n0x43be04\n0x43be10"]
    BB81["Block 81\n0x43bffc\n0x43c020"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB38
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB81
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB81
    BB37 -->|"fallthrough"| BB9
    BB38 -->|"branch false"| BB81
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB80
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB80
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB79
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB79
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB79
    BB46 -->|"fallthrough"| BB80
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB79
    BB50 -->|"branch false"| BB80
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB70
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB70
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43bb34 | 0x43bb80 | 0 | 2 |
| 1 | 0x43bb94 | 0x43bb94 | 1 | 1 |
| 2 | 0x43bb84 | 0x43bb90 | 1 | 1 |
| 3 | 0x43bb98 | 0x43bba0 | 2 | 2 |
| 4 | 0x43bbb8 | 0x43bbb8 | 1 | 1 |
| 5 | 0x43bba4 | 0x43bbb4 | 1 | 1 |
| 6 | 0x43bbbc | 0x43bbd0 | 2 | 2 |
| 7 | 0x43be18 | 0x43be20 | 1 | 2 |
| 8 | 0x43be24 | 0x43be54 | 1 | 1 |
| 9 | 0x43be60 | 0x43be7c | 2 | 2 |
| 10 | 0x43beac | 0x43beac | 1 | 1 |
| 11 | 0x43be80 | 0x43be9c | 1 | 2 |
| 12 | 0x43bea0 | 0x43bea8 | 1 | 1 |
| 13 | 0x43beb0 | 0x43bec0 | 3 | 2 |
| 14 | 0x43bec4 | 0x43bec8 | 1 | 1 |
| 15 | 0x43becc | 0x43bef0 | 2 | 2 |
| 16 | 0x43bf04 | 0x43bf04 | 1 | 1 |
| 17 | 0x43bef4 | 0x43bf00 | 1 | 1 |
| 18 | 0x43bf08 | 0x43bf14 | 2 | 2 |
| 19 | 0x43bf60 | 0x43bf84 | 1 | 2 |
| 20 | 0x43bf88 | 0x43bf88 | 1 | 1 |
| 21 | 0x43bf8c | 0x43bf94 | 2 | 2 |
| 22 | 0x43bf98 | 0x43bf98 | 1 | 1 |
| 23 | 0x43bf18 | 0x43bf1c | 1 | 2 |
| 24 | 0x43bf20 | 0x43bf44 | 1 | 2 |
| 25 | 0x43bf48 | 0x43bf48 | 1 | 1 |
| 26 | 0x43bf4c | 0x43bf54 | 2 | 2 |
| 27 | 0x43bf58 | 0x43bf5c | 1 | 1 |
| 28 | 0x43bf9c | 0x43bfb4 | 5 | 2 |
| 29 | 0x43bfb8 | 0x43bfb8 | 1 | 1 |
| 30 | 0x43bfbc | 0x43bfc4 | 2 | 2 |
| 31 | 0x43bfc8 | 0x43bfc8 | 1 | 1 |
| 32 | 0x43bfcc | 0x43bfd4 | 2 | 2 |
| 33 | 0x43bfd8 | 0x43bfd8 | 1 | 1 |
| 34 | 0x43bfdc | 0x43bfe4 | 2 | 2 |
| 35 | 0x43bfe8 | 0x43bfe8 | 1 | 1 |
| 36 | 0x43bfec | 0x43bff8 | 2 | 2 |
| 37 | 0x43be58 | 0x43be58 | 1 | 1 |
| 38 | 0x43bbd4 | 0x43bbe0 | 1 | 2 |
| 39 | 0x43bbe4 | 0x43bc10 | 1 | 1 |
| 40 | 0x43bc14 | 0x43bc18 | 2 | 2 |
| 41 | 0x43bc1c | 0x43bc20 | 1 | 2 |
| 42 | 0x43bc24 | 0x43bc24 | 1 | 2 |
| 43 | 0x43bc94 | 0x43bc98 | 1 | 2 |
| 44 | 0x43bc9c | 0x43bca4 | 1 | 2 |
| 45 | 0x43bca8 | 0x43bcb0 | 1 | 2 |
| 46 | 0x43bcb4 | 0x43bcc0 | 1 | 1 |
| 47 | 0x43bc28 | 0x43bc2c | 1 | 2 |
| 48 | 0x43bc30 | 0x43bc38 | 1 | 2 |
| 49 | 0x43bc3c | 0x43bc44 | 1 | 2 |
| 50 | 0x43bc48 | 0x43bc4c | 3 | 2 |
| 51 | 0x43bc50 | 0x43bc64 | 1 | 2 |
| 52 | 0x43bccc | 0x43bccc | 1 | 1 |
| 53 | 0x43bc68 | 0x43bc84 | 1 | 2 |
| 54 | 0x43bc88 | 0x43bc90 | 1 | 1 |
| 55 | 0x43bcd0 | 0x43bce0 | 3 | 2 |
| 56 | 0x43bce4 | 0x43bce4 | 1 | 1 |
| 57 | 0x43bce8 | 0x43bd0c | 2 | 2 |
| 58 | 0x43bd20 | 0x43bd20 | 1 | 1 |
| 59 | 0x43bd10 | 0x43bd1c | 1 | 1 |
| 60 | 0x43bd24 | 0x43bd30 | 2 | 2 |
| 61 | 0x43bd7c | 0x43bd98 | 1 | 2 |
| 62 | 0x43bd9c | 0x43bd9c | 1 | 1 |
| 63 | 0x43bda0 | 0x43bda8 | 2 | 2 |
| 64 | 0x43bdac | 0x43bdac | 1 | 1 |
| 65 | 0x43bd34 | 0x43bd38 | 1 | 2 |
| 66 | 0x43bd3c | 0x43bd60 | 1 | 2 |
| 67 | 0x43bd64 | 0x43bd64 | 1 | 1 |
| 68 | 0x43bd68 | 0x43bd70 | 2 | 2 |
| 69 | 0x43bd74 | 0x43bd78 | 1 | 1 |
| 70 | 0x43bdb0 | 0x43bdc8 | 5 | 2 |
| 71 | 0x43bdcc | 0x43bdcc | 1 | 1 |
| 72 | 0x43bdd0 | 0x43bdd8 | 2 | 2 |
| 73 | 0x43bddc | 0x43bddc | 1 | 1 |
| 74 | 0x43bde0 | 0x43bde8 | 2 | 2 |
| 75 | 0x43bdec | 0x43bdec | 1 | 1 |
| 76 | 0x43bdf0 | 0x43bdf8 | 2 | 2 |
| 77 | 0x43bdfc | 0x43bdfc | 1 | 1 |
| 78 | 0x43be00 | 0x43be00 | 2 | 1 |
| 79 | 0x43bcc4 | 0x43bcc8 | 4 | 1 |
| 80 | 0x43be04 | 0x43be10 | 6 | 2 |
| 81 | 0x43bffc | 0x43c020 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x43bb34\n0x43bb83"]
    BB1["Block 1\n0x43bb84\n0x43bb93"]
    BB2["Block 2\n0x43bb94\n0x43bb97"]
    BB3["Block 3\n0x43bb98\n0x43bba3"]
    BB4["Block 4\n0x43bba4\n0x43bbb7"]
    BB5["Block 5\n0x43bbb8\n0x43bbbb"]
    BB6["Block 6\n0x43bbbc\n0x43bbd3"]
    BB7["Block 7\n0x43bbd4\n0x43bbe3"]
    BB8["Block 8\n0x43bbe4\n0x43bc13"]
    BB9["Block 9\n0x43bc14\n0x43bc1b"]
    BB10["Block 10\n0x43bc1c\n0x43bc23"]
    BB11["Block 11\n0x43bc24\n0x43bc27"]
    BB12["Block 12\n0x43bc28\n0x43bc2f"]
    BB13["Block 13\n0x43bc30\n0x43bc3b"]
    BB14["Block 14\n0x43bc3c\n0x43bc47"]
    BB15["Block 15\n0x43bc48\n0x43bc4f"]
    BB16["Block 16\n0x43bc50\n0x43bc67"]
    BB17["Block 17\n0x43bc68\n0x43bc87"]
    BB18["Block 18\n0x43bc88\n0x43bc93"]
    BB19["Block 19\n0x43bc94\n0x43bc9b"]
    BB20["Block 20\n0x43bc9c\n0x43bca7"]
    BB21["Block 21\n0x43bca8\n0x43bcb3"]
    BB22["Block 22\n0x43bcb4\n0x43bcc3"]
    BB23["Block 23\n0x43bcc4\n0x43bccb"]
    BB24["Block 24\n0x43bccc\n0x43bccf"]
    BB25["Block 25\n0x43bcd0\n0x43bce3"]
    BB26["Block 26\n0x43bce4\n0x43bce7"]
    BB27["Block 27\n0x43bce8\n0x43bd0f"]
    BB28["Block 28\n0x43bd10\n0x43bd1f"]
    BB29["Block 29\n0x43bd20\n0x43bd23"]
    BB30["Block 30\n0x43bd24\n0x43bd33"]
    BB31["Block 31\n0x43bd34\n0x43bd3b"]
    BB32["Block 32\n0x43bd3c\n0x43bd63"]
    BB33["Block 33\n0x43bd64\n0x43bd67"]
    BB34["Block 34\n0x43bd68\n0x43bd73"]
    BB35["Block 35\n0x43bd74\n0x43bd7b"]
    BB36["Block 36\n0x43bd7c\n0x43bd9b"]
    BB37["Block 37\n0x43bd9c\n0x43bd9f"]
    BB38["Block 38\n0x43bda0\n0x43bdab"]
    BB39["Block 39\n0x43bdac\n0x43bdaf"]
    BB40["Block 40\n0x43bdb0\n0x43bdcb"]
    BB41["Block 41\n0x43bdcc\n0x43bdcf"]
    BB42["Block 42\n0x43bdd0\n0x43bddb"]
    BB43["Block 43\n0x43bddc\n0x43bddf"]
    BB44["Block 44\n0x43bde0\n0x43bdeb"]
    BB45["Block 45\n0x43bdec\n0x43bdef"]
    BB46["Block 46\n0x43bdf0\n0x43bdfb"]
    BB47["Block 47\n0x43bdfc\n0x43bdff"]
    BB48["Block 48\n0x43be00\n0x43be03"]
    BB49["Block 49\n0x43be04\n0x43be13"]
    BB50["Block 50\n0x43be14\n0x43be17"]
    BB51["Block 51\n0x43be18\n0x43be23"]
    BB52["Block 52\n0x43be24\n0x43be57"]
    BB53["Block 53\n0x43be58\n0x43be5f"]
    BB54["Block 54\n0x43be60\n0x43be7f"]
    BB55["Block 55\n0x43be80\n0x43be9f"]
    BB56["Block 56\n0x43bea0\n0x43beab"]
    BB57["Block 57\n0x43beac\n0x43beaf"]
    BB58["Block 58\n0x43beb0\n0x43bec3"]
    BB59["Block 59\n0x43bec4\n0x43becb"]
    BB60["Block 60\n0x43becc\n0x43bef3"]
    BB61["Block 61\n0x43bef4\n0x43bf03"]
    BB62["Block 62\n0x43bf04\n0x43bf07"]
    BB63["Block 63\n0x43bf08\n0x43bf17"]
    BB64["Block 64\n0x43bf18\n0x43bf1f"]
    BB65["Block 65\n0x43bf20\n0x43bf47"]
    BB66["Block 66\n0x43bf48\n0x43bf4b"]
    BB67["Block 67\n0x43bf4c\n0x43bf57"]
    BB68["Block 68\n0x43bf58\n0x43bf5f"]
    BB69["Block 69\n0x43bf60\n0x43bf87"]
    BB70["Block 70\n0x43bf88\n0x43bf8b"]
    BB71["Block 71\n0x43bf8c\n0x43bf97"]
    BB72["Block 72\n0x43bf98\n0x43bf9b"]
    BB73["Block 73\n0x43bf9c\n0x43bfb7"]
    BB74["Block 74\n0x43bfb8\n0x43bfbb"]
    BB75["Block 75\n0x43bfbc\n0x43bfc7"]
    BB76["Block 76\n0x43bfc8\n0x43bfcb"]
    BB77["Block 77\n0x43bfcc\n0x43bfd7"]
    BB78["Block 78\n0x43bfd8\n0x43bfdb"]
    BB79["Block 79\n0x43bfdc\n0x43bfe7"]
    BB80["Block 80\n0x43bfe8\n0x43bfeb"]
    BB81["Block 81\n0x43bfec\n0x43bffb"]
    BB82["Block 82\n0x43bffc\n0x43c023"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB51
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB82
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB49
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB49
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB49
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB49
    BB23 -->|"UNCONDITIONAL JUMP"| BB49
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB9
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB82
    BB51 -->|"CONDITIONAL JUMP"| BB82
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB69
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB73
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB73
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB53
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43bb34 | 0x43bb83 | 20 |
| 1 | 0x43bb84 | 0x43bb93 | 4 |
| 2 | 0x43bb94 | 0x43bb97 | 1 |
| 3 | 0x43bb98 | 0x43bba3 | 3 |
| 4 | 0x43bba4 | 0x43bbb7 | 5 |
| 5 | 0x43bbb8 | 0x43bbbb | 1 |
| 6 | 0x43bbbc | 0x43bbd3 | 6 |
| 7 | 0x43bbd4 | 0x43bbe3 | 4 |
| 8 | 0x43bbe4 | 0x43bc13 | 12 |
| 9 | 0x43bc14 | 0x43bc1b | 2 |
| 10 | 0x43bc1c | 0x43bc23 | 2 |
| 11 | 0x43bc24 | 0x43bc27 | 1 |
| 12 | 0x43bc28 | 0x43bc2f | 2 |
| 13 | 0x43bc30 | 0x43bc3b | 3 |
| 14 | 0x43bc3c | 0x43bc47 | 3 |
| 15 | 0x43bc48 | 0x43bc4f | 2 |
| 16 | 0x43bc50 | 0x43bc67 | 6 |
| 17 | 0x43bc68 | 0x43bc87 | 8 |
| 18 | 0x43bc88 | 0x43bc93 | 3 |
| 19 | 0x43bc94 | 0x43bc9b | 2 |
| 20 | 0x43bc9c | 0x43bca7 | 3 |
| 21 | 0x43bca8 | 0x43bcb3 | 3 |
| 22 | 0x43bcb4 | 0x43bcc3 | 4 |
| 23 | 0x43bcc4 | 0x43bccb | 2 |
| 24 | 0x43bccc | 0x43bccf | 1 |
| 25 | 0x43bcd0 | 0x43bce3 | 5 |
| 26 | 0x43bce4 | 0x43bce7 | 1 |
| 27 | 0x43bce8 | 0x43bd0f | 10 |
| 28 | 0x43bd10 | 0x43bd1f | 4 |
| 29 | 0x43bd20 | 0x43bd23 | 1 |
| 30 | 0x43bd24 | 0x43bd33 | 4 |
| 31 | 0x43bd34 | 0x43bd3b | 2 |
| 32 | 0x43bd3c | 0x43bd63 | 10 |
| 33 | 0x43bd64 | 0x43bd67 | 1 |
| 34 | 0x43bd68 | 0x43bd73 | 3 |
| 35 | 0x43bd74 | 0x43bd7b | 2 |
| 36 | 0x43bd7c | 0x43bd9b | 8 |
| 37 | 0x43bd9c | 0x43bd9f | 1 |
| 38 | 0x43bda0 | 0x43bdab | 3 |
| 39 | 0x43bdac | 0x43bdaf | 1 |
| 40 | 0x43bdb0 | 0x43bdcb | 7 |
| 41 | 0x43bdcc | 0x43bdcf | 1 |
| 42 | 0x43bdd0 | 0x43bddb | 3 |
| 43 | 0x43bddc | 0x43bddf | 1 |
| 44 | 0x43bde0 | 0x43bdeb | 3 |
| 45 | 0x43bdec | 0x43bdef | 1 |
| 46 | 0x43bdf0 | 0x43bdfb | 3 |
| 47 | 0x43bdfc | 0x43bdff | 1 |
| 48 | 0x43be00 | 0x43be03 | 1 |
| 49 | 0x43be04 | 0x43be13 | 4 |
| 50 | 0x43be14 | 0x43be17 | 1 |
| 51 | 0x43be18 | 0x43be23 | 3 |
| 52 | 0x43be24 | 0x43be57 | 13 |
| 53 | 0x43be58 | 0x43be5f | 2 |
| 54 | 0x43be60 | 0x43be7f | 8 |
| 55 | 0x43be80 | 0x43be9f | 8 |
| 56 | 0x43bea0 | 0x43beab | 3 |
| 57 | 0x43beac | 0x43beaf | 1 |
| 58 | 0x43beb0 | 0x43bec3 | 5 |
| 59 | 0x43bec4 | 0x43becb | 2 |
| 60 | 0x43becc | 0x43bef3 | 10 |
| 61 | 0x43bef4 | 0x43bf03 | 4 |
| 62 | 0x43bf04 | 0x43bf07 | 1 |
| 63 | 0x43bf08 | 0x43bf17 | 4 |
| 64 | 0x43bf18 | 0x43bf1f | 2 |
| 65 | 0x43bf20 | 0x43bf47 | 10 |
| 66 | 0x43bf48 | 0x43bf4b | 1 |
| 67 | 0x43bf4c | 0x43bf57 | 3 |
| 68 | 0x43bf58 | 0x43bf5f | 2 |
| 69 | 0x43bf60 | 0x43bf87 | 10 |
| 70 | 0x43bf88 | 0x43bf8b | 1 |
| 71 | 0x43bf8c | 0x43bf97 | 3 |
| 72 | 0x43bf98 | 0x43bf9b | 1 |
| 73 | 0x43bf9c | 0x43bfb7 | 7 |
| 74 | 0x43bfb8 | 0x43bfbb | 1 |
| 75 | 0x43bfbc | 0x43bfc7 | 3 |
| 76 | 0x43bfc8 | 0x43bfcb | 1 |
| 77 | 0x43bfcc | 0x43bfd7 | 3 |
| 78 | 0x43bfd8 | 0x43bfdb | 1 |
| 79 | 0x43bfdc | 0x43bfe7 | 3 |
| 80 | 0x43bfe8 | 0x43bfeb | 1 |
| 81 | 0x43bfec | 0x43bffb | 4 |
| 82 | 0x43bffc | 0x43c023 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 18 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 6 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 42 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 51 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 60 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 60 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 42 | 79 |
| 40 | 80 |
| 6 | 81 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | pData | uint8 * |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3263f0, 8) |
| call_arg | callee: (ram, 0x330fd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (ram, 0x9be3d8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000071d, 8) |
| global_write | addr: (unique, 0x1000072d, 8) |
| global_write | addr: (unique, 0x100006ed, 8) |
| global_write | addr: (unique, 0x100006fd, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000073d, 8) |
| global_write | addr: (unique, 0x1000074d, 8) |
| global_write | addr: (unique, 0x1000075d, 8) |
| global_write | addr: (unique, 0x1000076d, 8) |
| call_arg | callee: (ram, 0x3263f0, 8) |
| global_write | addr: (unique, 0x100005fd, 8) |
| call_arg | callee: (ram, 0x331950, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (ram, 0x9be3d8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000065f, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadIplBoundingBox["LoadIplBoundingBox"]
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> LoadIplBoundingBox
    strncmp_callee["strncmp"]
    LoadIplBoundingBox -->|"call"| strncmp_callee
    LoadLine_callee["LoadLine"]
    LoadIplBoundingBox -->|"call"| LoadLine_callee
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadIplBoundingBox -->|"call"| LoadObjectInstance_callee
    None_callee[""]
    LoadIplBoundingBox --->|"indirect"| None_callee
    None_callee[""]
    LoadIplBoundingBox --->|"indirect"| None_callee
    LoadLine_callee["LoadLine"]
    LoadIplBoundingBox -->|"call"| LoadLine_callee
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadIplBoundingBox -->|"call"| LoadObjectInstance_callee
    None_callee[""]
    LoadIplBoundingBox --->|"indirect"| None_callee
    None_callee[""]
    LoadIplBoundingBox --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x43bbcc` | No | Yes | strncmp |
| `LoadLine` | `CFileLoader` | `0x3263f0` | `0x43bbdc` | No | Yes | LoadLine |
| `LoadObjectInstance` | `CFileLoader` | `0x330fd0` | `0x43bc50` | No | Yes | LoadObjectInstance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43bcf4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43bdbc` | Yes | No |  |
| `LoadLine` | `CFileLoader` | `0x3263f0` | `0x43be0c` | No | Yes | LoadLine |
| `LoadObjectInstance` | `CFileLoader` | `0x331950` | `0x43be68` | No | Yes | LoadObjectInstance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43bed8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43bfa8` | Yes | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `ppEntityArrayToUpdate` | `0x9be3d8` | .bss | 133 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e168` | — | — | INDIRECTION | No | Yes |
| `0x8a5768` | — | — | DATA | No | Yes |
| `0x43b688` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 2 |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

