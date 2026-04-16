# Function: `LoadIpl`

> **Qualified Name:** `CIplStore::LoadIpl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b5f4` |
| **Signature** | `bool LoadIpl(int32 index, uint8 * pData, int32 size)` |
| **Return Type** | `bool` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x43b5f4` .. `0x43bb33` |

## Function Metadata

**Comment:**

IplStore.cpp:246
DWARF DIE: 26c8cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43b5f4
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: bool LoadIpl(int32 index, uint8 * pData, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: LoadIplBoundingBox @ 0x43bb34 | CIplStore
 * CALLEE: setIplDef @ 0x32ceb0 | CColAccel
 * CALLEE: AddItem @ 0x321bd0 | CQuadTreeNode
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: LoadLine @ 0x3263f0 | CFileLoader
 * CALLEE: LoadObjectInstance @ 0x330fd0 | CFileLoader
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: LoadObjectInstance @ 0x331950 | CFileLoader
 * CALLEE: LoadCarGenerator @ 0x321c40 | CFileLoader
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: typedef IplDef anon_struct_52_13_c852c97c | typedef IplDef anon_struct_52_13_c852c97c
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CFileCarGenerator * | CFileCarGenerator
 * TYPE: CFileObjectInstance * | CFileObjectInstance
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 */

/* IplStore.cpp:246
   DWARF DIE: 26c8cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CIplStore::LoadIpl(int32 index,uint8 *pData,int32 size)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  char *pLine;
  CEntity *pCVar8;
  short *__ptr;
  CEntity *pCVar9;
  StorageType *pauVar10;
  StorageType *bb;
  CFileObjectInstance *pObject;
  CFileCarGenerator *pFileCarGen;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CEntity **local_b8;
  int32 local_ac;
  uint8 *local_a8;
  IplDef local_a0;
  long local_68;
  
                    /* Unresolved local var: IplDef * pIplDef@[???]
                       Unresolved local var: IPLLoadingStatus status@[???]
                       Unresolved local var: CEntity * * pEntityArray@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    bb = (StorageType *)0x0;
  }
  else {
    bb = ms_pPool->m_aStorage + index;
  }
                    /* Begin: inline bool IsInvalid(CRect * this) */
  local_ac = size;
  local_a8 = pData;
  if ((*(float *)(*bb + 8) < *(float *)*bb) || (*(float *)(*bb + 4) < *(float *)(*bb + 0xc))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool rt@[???] */
    LoadIplBoundingBox(index,pData,size);
                    /* Begin: inline void Grow(CRect * this, float x, float y) */
    fVar18 = *(float *)(*bb + 4);
    fVar15 = *(float *)(&DAT_00839090 + (ulong)((*bb)[0x31] == '\0') * 4);
    fVar16 = *(float *)(*bb + 8);
    fVar17 = *(float *)(*bb + 0xc);
    local_a0.ignoreWhenDeleted = *(bool *)((long)bb + 0x30);
    local_a0.largeIpl = *(bool *)((long)bb + 0x31);
    local_a0._50_1_ = *(uint8 *)((long)bb + 0x32);
    local_a0._51_1_ = *(uint8 *)((long)bb + 0x33);
    *(float *)*bb = *(float *)*bb - fVar15;
    *(float *)(*bb + 4) = fVar15 + fVar18;
    *(float *)(*bb + 8) = fVar15 + fVar16;
    *(float *)(*bb + 0xc) = fVar17 - fVar15;
    local_a0._40_8_ = *(undefined8 *)(*bb + 0x28);
    local_a0._32_8_ = *(undefined8 *)(*bb + 0x20);
    local_a0.name._8_8_ = *(undefined8 *)(*bb + 0x18);
    local_a0.name._0_8_ = *(undefined8 *)(*bb + 0x10);
    local_a0.bb._8_8_ = *(undefined8 *)(*bb + 8);
    local_a0.bb._0_8_ = *(undefined8 *)*bb;
    CColAccel::setIplDef(index,&local_a0);
    CQuadTreeNode::AddItem(ms_pQuadTree,bb,(CRect *)bb);
  }
  else {
    if ((long)*(short *)(*bb + 0x2a) == -1) {
      local_b8 = (CEntity **)0x0;
    }
    else {
                    /* Begin: inline CEntity * * GetIplEntityIndexArray(int32 ipl) */
      local_b8 = ppEntityIndexArray[*(short *)(*bb + 0x2a)];
    }
    iVar7 = strncmp((char *)pData,"bnry",4);
    if (iVar7 == 0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CIPLFileBinaryHeaderSerialize * p_HeaderSerialize@[???]
                       Unresolved local var: CIPLFileBinaryHeader * p_Header@[???] */
      __ptr = malloc(0x78);
      *(undefined8 *)(__ptr + 8) = *(undefined8 *)(pData + 0x14);
      uVar13 = *(undefined8 *)(pData + 4);
      *(undefined8 *)(__ptr + 4) = *(undefined8 *)(pData + 0xc);
      *(undefined8 *)__ptr = uVar13;
      uVar11 = *(uint *)(pData + 0x1c);
      *(ulong *)(__ptr + 0xc) = (ulong)uVar11;
      uVar14 = *(ulong *)(pData + 0x20);
      *(ulong *)(__ptr + 0x14) = uVar14 >> 0x20;
      *(ulong *)(__ptr + 0x10) = uVar14 & 0xffffffff;
      uVar14 = *(ulong *)(pData + 0x28);
      *(ulong *)(__ptr + 0x1c) = uVar14 >> 0x20;
      *(ulong *)(__ptr + 0x18) = uVar14 & 0xffffffff;
      uVar14 = *(ulong *)(pData + 0x30);
      *(ulong *)(__ptr + 0x24) = uVar14 >> 0x20;
      *(ulong *)(__ptr + 0x20) = uVar14 & 0xffffffff;
      *(ulong *)(__ptr + 0x28) = (ulong)*(uint *)(pData + 0x38);
      uVar2 = *(uint *)(pData + 0x3c);
      *(ulong *)(__ptr + 0x2c) = (ulong)uVar2;
      uVar14 = *(ulong *)(pData + 0x40);
      *(ulong *)(__ptr + 0x34) = uVar14 >> 0x20;
      *(ulong *)(__ptr + 0x30) = uVar14 & 0xffffffff;
      *(ulong *)(__ptr + 0x38) = (ulong)*(uint *)(pData + 0x48);
      sVar4 = *__ptr;
      if (0 < sVar4) {
        uVar12 = 0;
        pObject = (CFileObjectInstance *)(local_a8 + uVar11);
        *(CFileObjectInstance **)(__ptr + 0xc) = pObject;
        do {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: UInt32 i@[???] */
          pCVar8 = CFileLoader::LoadObjectInstance(pObject,(char *)0x0);
          pCVar8->m_iplIndex = (uint8)index;
          if (pCVar8->m_pLod == (CEntity *)0xffffffffffffffff) {
            pCVar8->m_pLod = (CEntity *)0x0;
          }
          else {
                    /* Begin: lexical_block_9_0_1
                       Unresolved local var: CEntity * pLod@[???] */
            pCVar9 = local_b8[(long)pCVar8->m_pLod];
            pCVar8->m_pLod = pCVar9;
                    /* Begin: inline void AddLodChild(CEntity * this) */
            pCVar9->numLodChildren = pCVar9->numLodChildren + '\x01';
          }
          (*(pCVar8->super_CPlaceable)._vptr_CPlaceable[2])(pCVar8);
                    /* Begin: inline void IncludeEntity(int32 index, CEntity * pEntity)
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
          if ((char)ms_pPool->m_aFlags[index] < '\0') {
            pauVar10 = (StorageType *)0x0;
          }
          else {
            pauVar10 = ms_pPool->m_aStorage + index;
          }
          bVar1 = (byte)pCVar8->m_info & 7;
          if (bVar1 == 5) {
                    /* Begin: lexical_block_9_0_4_3
                       Unresolved local var: int32 index@[???]
                       Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
            iVar7 = (int)((long)pCVar8 - (long)CPools::ms_pDummyPool->m_aStorage >> 5) * -0x55555555
            ;
            if (iVar7 < *(short *)(*pauVar10 + 0x26)) {
              *(short *)(*pauVar10 + 0x26) = (short)iVar7;
            }
            if (*(short *)(*pauVar10 + 0x28) < iVar7) {
              *(short *)(*pauVar10 + 0x28) = (short)iVar7;
            }
          }
          else if (bVar1 == 1) {
                    /* Begin: lexical_block_9_0_4_2
                       Unresolved local var: int32 index@[???]
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CBuilding,_CBuilding> * this,
                       CBuilding * pT)
                       Unresolved local var: int32 index@[???] */
            iVar7 = (int)((long)pCVar8 - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) *
                    -0x55555555;
            if (iVar7 < *(short *)(*pauVar10 + 0x22)) {
              *(short *)(*pauVar10 + 0x22) = (short)iVar7;
            }
            if (*(short *)(*pauVar10 + 0x24) < iVar7) {
              *(short *)(*pauVar10 + 0x24) = (short)iVar7;
            }
          }
          uVar12 = uVar12 + 1;
          pObject = pObject + 1;
        } while (uVar12 < (uint)(int)sVar4);
      }
      sVar4 = __ptr[8];
      if (0 < sVar4) {
        uVar11 = 0;
        pFileCarGen = (CFileCarGenerator *)(local_a8 + uVar2);
        *(CFileCarGenerator **)(__ptr + 0x2c) = pFileCarGen;
        do {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: UInt32 i@[???] */
          CFileLoader::LoadCarGenerator(pFileCarGen,index);
          uVar11 = uVar11 + 1;
          pFileCarGen = pFileCarGen + 1;
        } while (uVar11 < (uint)(int)sVar4);
      }
      free(__ptr);
    }
    else {
      pLine = CFileLoader::LoadLine(&local_a8,&local_ac);
      if (pLine != (char *)0x0) {
        bVar6 = false;
        do {
          cVar3 = *pLine;
          if ((cVar3 != '\0') && (cVar3 != '#')) {
            if (bVar6) {
              if (((cVar3 == 'e') && (pLine[1] == 'n')) && (pLine[2] == 'd')) {
LAB_0043b850:
                bVar6 = false;
              }
              else if (bVar6) {
                pCVar8 = CFileLoader::LoadObjectInstance(pLine);
                pCVar8->m_iplIndex = (uint8)index;
                if (pCVar8->m_pLod == (CEntity *)0xffffffffffffffff) {
                  pCVar8->m_pLod = (CEntity *)0x0;
                }
                else {
                    /* Begin: lexical_block_5
                       Unresolved local var: CEntity * pLod@[???] */
                  pCVar9 = local_b8[(long)pCVar8->m_pLod];
                  pCVar8->m_pLod = pCVar9;
                    /* Begin: inline void AddLodChild(CEntity * this) */
                  pCVar9->numLodChildren = pCVar9->numLodChildren + '\x01';
                }
                (*(pCVar8->super_CPlaceable)._vptr_CPlaceable[2])(pCVar8);
                    /* Begin: inline void IncludeEntity(int32 index, CEntity * pEntity)
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
                if ((char)ms_pPool->m_aFlags[index] < '\0') {
                  pauVar10 = (StorageType *)0x0;
                }
                else {
                  pauVar10 = ms_pPool->m_aStorage + index;
                }
                bVar1 = (byte)pCVar8->m_info & 7;
                if (bVar1 == 5) {
                    /* Begin: lexical_block_8_3
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
                  iVar7 = (int)((long)pCVar8 - (long)CPools::ms_pDummyPool->m_aStorage >> 5) *
                          -0x55555555;
                  if (iVar7 < *(short *)(*pauVar10 + 0x26)) {
                    *(short *)(*pauVar10 + 0x26) = (short)iVar7;
                  }
                  if (*(short *)(*pauVar10 + 0x28) < iVar7) {
                    *(short *)(*pauVar10 + 0x28) = (short)iVar7;
                  }
                }
                else if (bVar1 == 1) {
                    /* Begin: lexical_block_8_2
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline int32 GetJustIndex(CPool<CBuilding,_CBuilding> * this,
                       CBuilding * pT)
                       Unresolved local var: int32 index@[???] */
                  iVar7 = (int)((long)pCVar8 - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) *
                          -0x55555555;
                  if (iVar7 < *(short *)(*pauVar10 + 0x22)) {
                    *(short *)(*pauVar10 + 0x22) = (short)iVar7;
                  }
                  if (*(short *)(*pauVar10 + 0x24) < iVar7) {
                    *(short *)(*pauVar10 + 0x24) = (short)iVar7;
                  }
                }
                bVar6 = true;
              }
            }
            else {
              if (((cVar3 != 'i') || (pLine[1] != 'n')) || (pLine[2] != 's')) goto LAB_0043b850;
              bVar6 = pLine[3] == 't';
            }
          }
          pLine = CFileLoader::LoadLine(&local_a8,&local_ac);
        } while (pLine != (char *)0x0);
      }
    }
  }
  (*bb)[0x2d] = '\x01';
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return true;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b614` | **CALLOTHER** | `(unique, 0x1000007e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x43b618` | **INT_ADD** | `(unique, 0x100006e7, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x43b618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43b618` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006e7, 8)` | Type cast without changing bit representation |
| 4 | `0x43b624` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x43b624` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x43b624` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x43b624` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x43b624` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x43b624` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x43b640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x43b640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43b644` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x43b644` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x43b648` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100006ef, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 15 | `0x43b648` | **CBRANCH** | `` | `(ram, 0x43b65c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x43b648` | **CAST** | `(unique, 0x100006ef, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x43b64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 18 | `0x43b64c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43b654` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x43b658` | **BRANCH** | `` | `(ram, 0x43b660, 1)` | Unconditional jump to target address |
| 21 | `0x43b65c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x43b660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 23 | `0x43b660` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x43b660` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43b660` | **CAST** | `(unique, 0x100006f0, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 26 | `0x43b664` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8)` | Load value from memory address |
| 27 | `0x43b664` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43b664` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x43b664` | **CAST** | `(unique, 0x100006f8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x43b66c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x43b66c` | **CBRANCH** | `` | `(ram, 0x43b680, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x43b66c` | **COPY** | `(unique, 0x100006db, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 33 | `0x43b66c` | **COPY** | `(unique, 0x100006df, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 34 | `0x43b670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000700, 8)` | Load value from memory address |
| 35 | `0x43b670` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x43b670` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x43b670` | **CAST** | `(unique, 0x10000700, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x43b674` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000708, 8)` | Load value from memory address |
| 39 | `0x43b674` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x43b674` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x43b674` | **CAST** | `(unique, 0x10000708, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x43b67c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x43b67c` | **CBRANCH** | `` | `(ram, 0x43b744, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x43b688` | **CALL** | `` | `(ram, 0x43bb34, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 45 | `0x43b688` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006db, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43b688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100006df, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43b688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x43b688` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x43b688` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43b688` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43b688` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43b68c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x43b68c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43b68c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000458, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x43b698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8)` | Load value from memory address |
| 56 | `0x43b698` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f4, 8)` | Load value from memory address |
| 57 | `0x43b698` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43b698` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43b698` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x43b698` | **CAST** | `(unique, 0x100008ec, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 61 | `0x43b698` | **CAST** | `(unique, 0x100008f4, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 62 | `0x43b69c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x43b6a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x43b6a4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 65 | `0x43b6a4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ef, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x43b6a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fc, 8)` | Load value from memory address |
| 67 | `0x43b6a4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0x839090, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43b6a4` | **CAST** | `(unique, 0x100008fc, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 69 | `0x43b6a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 70 | `0x43b6a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8)` | Load value from memory address |
| 71 | `0x43b6a8` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x43b6a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000480, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x43b6a8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43b6a8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000490, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x43b6a8` | **CAST** | `(unique, 0x10000904, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 76 | `0x43b6a8` | **CAST** | `(unique, 0x1000090c, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 77 | `0x43b6ac` | **INT_ADD** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0x30, 8)` | Integer addition |
| 78 | `0x43b6ac` | **INT_ADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000924, 8), (const, 0x31, 8)` | Integer addition |
| 79 | `0x43b6ac` | **INT_ADD** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000934, 8), (const, 0x32, 8)` | Integer addition |
| 80 | `0x43b6ac` | **INT_ADD** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000944, 8), (const, 0x33, 8)` | Integer addition |
| 81 | `0x43b6ac` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 82 | `0x43b6ac` | **PIECE** | `(unique, 0x48f01, 3)` | `(unique, 0x48f02, 2), (unique, 0x48f01, 1)` | Concatenate two values into a larger one |
| 83 | `0x43b6ac` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f01, 3), (unique, 0x48f00, 1)` | Concatenate two values into a larger one |
| 84 | `0x43b6ac` | **LOAD** | `(unique, 0x48f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 85 | `0x43b6ac` | **LOAD** | `(unique, 0x48f01, 1)` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8)` | Load value from memory address |
| 86 | `0x43b6ac` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8)` | Load value from memory address |
| 87 | `0x43b6ac` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 88 | `0x43b6ac` | **CAST** | `(unique, 0x10000914, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 89 | `0x43b6ac` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000091c, 8)` | Type cast without changing bit representation |
| 90 | `0x43b6ac` | **CAST** | `(unique, 0x10000924, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 91 | `0x43b6ac` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000092c, 8)` | Type cast without changing bit representation |
| 92 | `0x43b6ac` | **CAST** | `(unique, 0x10000934, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 93 | `0x43b6ac` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000093c, 8)` | Type cast without changing bit representation |
| 94 | `0x43b6ac` | **CAST** | `(unique, 0x10000944, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 95 | `0x43b6ac` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x1000094c, 8)` | Type cast without changing bit representation |
| 96 | `0x43b6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x43b6b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 98 | `0x43b6b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 99 | `0x43b6bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 100 | `0x43b6c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 101 | `0x43b6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000954, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x43b6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 103 | `0x43b6c4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x43b6c4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x43b6c4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x43b6c4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43b6c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43b6c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x43b6c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x43b6c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43b6c4` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x43b6c4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x43b6c4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100004b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x43b6c4` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 115 | `0x43b6c4` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 116 | `0x43b6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000964, 8), (register, 0x5040, 4)` | Store value to memory address |
| 117 | `0x43b6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8), (register, 0x5060, 4)` | Store value to memory address |
| 118 | `0x43b6c8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43b6c8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43b6c8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43b6c8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x43b6c8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x43b6c8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x43b6c8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43b6c8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43b6c8` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x43b6c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100004c8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x43b6c8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x43b6c8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100004d8, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x43b6c8` | **CAST** | `(unique, 0x10000964, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 131 | `0x43b6c8` | **CAST** | `(unique, 0x1000096c, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 132 | `0x43b6d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 133 | `0x43b6d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 134 | `0x43b6d0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x43b6d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100004e8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x43b6d0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x43b6d0` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x100004f8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x43b6d0` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 139 | `0x43b6d0` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 140 | `0x43b6dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000984, 8)` | Load value from memory address |
| 141 | `0x43b6dc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 142 | `0x43b6dc` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x43b6dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000508, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x43b6dc` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x43b6dc` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000518, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x43b6dc` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 147 | `0x43b6dc` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 148 | `0x43b6e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000994, 8)` | Load value from memory address |
| 149 | `0x43b6e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 150 | `0x43b6e4` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x43b6e4` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x43b6e4` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x10000530, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x43b6e4` | **CAST** | `(unique, 0x10000994, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 154 | `0x43b6e4` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000528, 8)` | Type cast without changing bit representation |
| 155 | `0x43b6ec` | **CALL** | `` | `(ram, 0x32ceb0, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 156 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43b6ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43b6ec` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x43b6ec` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x43b6ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x43b6ec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x43b704` | **CALL** | `` | `(ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (register, 0x4098, 8), (uniqu...` | Direct function call |
| 171 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43b704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x43b704` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x43b704` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x43b704` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x43b704` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x43b704` | **CAST** | `(unique, 0x100009a4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 186 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x43b708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x43b708` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x43b708` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x43b708` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x43b708` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x43b70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 201 | `0x43b70c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x43b70c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x43b70c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x43b70c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x43b70c` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x43b70c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000540, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x43b710` | **INT_ADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 208 | `0x43b710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x43b710` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009ac, 8)` | Type cast without changing bit representation |
| 210 | `0x43b718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 211 | `0x43b71c` | **CBRANCH** | `` | `(ram, 0x43bb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x43b740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 213 | `0x43b740` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 214 | `0x43b740` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 215 | `0x43b740` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 216 | `0x43b740` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 217 | `0x43b740` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 218 | `0x43b744` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 219 | `0x43b744` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x43b744` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x43b744` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000550, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x43b744` | **CAST** | `(unique, 0x10000710, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 223 | `0x43b748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 224 | `0x43b74c` | **CBRANCH** | `` | `(ram, 0x43b764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x43b758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 226 | `0x43b758` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0x9be3e0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x43b758` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ff, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x43b760` | **BRANCH** | `` | `(ram, 0x43b768, 1)` | Unconditional jump to target address |
| 229 | `0x43b764` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x43b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x43b778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000718, 8), (unique, 0x100001f7, 8),...` | Direct function call |
| 232 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006db, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100006df, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x43b778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x43b778` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x43b778` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x43b778` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x43b778` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x43b778` | **COPY** | `(unique, 0x100001f7, 8)` | `(const, 0x8390c0, 8)` | Direct copy/assignment of a value |
| 247 | `0x43b778` | **CAST** | `(unique, 0x10000718, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 248 | `0x43b77c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x43b77c` | **CBRANCH** | `` | `(ram, 0x43b934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x43b77c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x43b780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x43b784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x43b788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 254 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x43b788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x43b788` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x43b788` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x43b788` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x43b788` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x43b78c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x43b78c` | **CBRANCH** | `` | `(ram, 0x43b708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x43b7a4` | **COPY** | `(unique, 0x100001e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 271 | `0x43b7b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 272 | `0x43b7b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x43b7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x43b7b0` | **MULTIEQUAL** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001e0, 1), (unique, 0x100001dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x43b7b0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x43b7b0` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x43b7b0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x43b7b0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x43b7b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 289 | `0x43b7b4` | **CBRANCH** | `` | `(ram, 0x43b920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 290 | `0x43b7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 291 | `0x43b7bc` | **CBRANCH** | `` | `(ram, 0x43b920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x43b7c0` | **CBRANCH** | `` | `(ram, 0x43b820, 1), (unique, 0x100001d9, 1)` | Conditional branch based on boolean condition |
| 293 | `0x43b7c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 294 | `0x43b7c8` | **CBRANCH** | `` | `(ram, 0x43b7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x43b7cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x43b7cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x43b7d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 298 | `0x43b7d4` | **CBRANCH** | `` | `(ram, 0x43b7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x43b7d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x43b7d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 301 | `0x43b7dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 302 | `0x43b7e0` | **CBRANCH** | `` | `(ram, 0x43b850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x43b7e8` | **CBRANCH** | `` | `(ram, 0x43b920, 1), (unique, 0x100001d9, 1)` | Conditional branch based on boolean condition |
| 304 | `0x43b7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x43b7ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x43b7ec` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x43b7ec` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x43b7ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x43b7ec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x43b7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x43b7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x43b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 322 | `0x43b7f8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x43b7f8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x43b7f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x43b7f8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x43b7f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x43b7fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 328 | `0x43b800` | **CBRANCH** | `` | `(ram, 0x43b858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x43b808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 330 | `0x43b808` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10000882, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x43b808` | **CAST** | `(unique, 0x10000882, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 332 | `0x43b80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 333 | `0x43b80c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x43b80c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x43b80c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x43b80c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x43b80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x43b810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x43b810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x43b814` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 341 | `0x43b818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 342 | `0x43b818` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x43b818` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x43b818` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x43b818` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x43b818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x43b81c` | **BRANCH** | `` | `(ram, 0x43b85c, 1)` | Unconditional jump to target address |
| 348 | `0x43b820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| 349 | `0x43b824` | **CBRANCH** | `` | `(ram, 0x43b850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x43b828` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x43b828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 352 | `0x43b82c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 353 | `0x43b830` | **CBRANCH** | `` | `(ram, 0x43b850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x43b834` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x43b834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x43b838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer inequality comparison (!=) |
| 357 | `0x43b83c` | **CBRANCH** | `` | `(ram, 0x43b850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x43b840` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x43b840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x43b844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 361 | `0x43b84c` | **BRANCH** | `` | `(ram, 0x43b920, 1)` | Unconditional jump to target address |
| 362 | `0x43b850` | **COPY** | `(unique, 0x100001de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 363 | `0x43b854` | **BRANCH** | `` | `(ram, 0x43b920, 1)` | Unconditional jump to target address |
| 364 | `0x43b858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 365 | `0x43b858` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x43b858` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x43b858` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x43b858` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x43b858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x43b85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 371 | `0x43b85c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x43b85c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x43b85c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x43b85c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x43b85c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x43b85c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x43b864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x43b864` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x43b868` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 380 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x43b868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x43b868` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x43b868` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x43b868` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x43b868` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x43b878` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x43b878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x43b87c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x43b87c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 398 | `0x43b880` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000088a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 399 | `0x43b880` | **CBRANCH** | `` | `(ram, 0x43b894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x43b880` | **CAST** | `(unique, 0x1000088a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 401 | `0x43b884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 402 | `0x43b884` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x43b88c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x43b890` | **BRANCH** | `` | `(ram, 0x43b898, 1)` | Unconditional jump to target address |
| 405 | `0x43b894` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x43b898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 407 | `0x43b898` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x43b898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x43b89c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000088b, 1), (const, 0x7, 1)` | Bitwise AND |
| 410 | `0x43b89c` | **CAST** | `(unique, 0x1000088b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 411 | `0x43b8a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 412 | `0x43b8a4` | **CBRANCH** | `` | `(ram, 0x43b8e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x43b8a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 414 | `0x43b8ac` | **CBRANCH** | `` | `(ram, 0x43b91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x43b8b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8)` | Load value from memory address |
| 416 | `0x43b8b4` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x43b8b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000578, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x43b8b4` | **CAST** | `(unique, 0x100008bc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 419 | `0x43b8b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 420 | `0x43b8b8` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x43b8bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100008c4, 8), (unique, 0x100008cc, 8)` | Integer subtraction |
| 422 | `0x43b8bc` | **CAST** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 423 | `0x43b8bc` | **CAST** | `(unique, 0x100008cc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 424 | `0x43b8c0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 425 | `0x43b8c4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100001aa, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 426 | `0x43b8c8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 427 | `0x43b8c8` | **SUBPIECE** | `(unique, 0x100001aa, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x43b8cc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 429 | `0x43b8cc` | **CBRANCH** | `` | `(ram, 0x43b8d4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 430 | `0x43b8cc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x43b8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 432 | `0x43b8d0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x43b8d0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x43b8d0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x43b8d0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x43b8d0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x43b8d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000588, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x43b8d0` | **CAST** | `(unique, 0x100008d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 439 | `0x43b8d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100008dc, 8)` | Load value from memory address |
| 440 | `0x43b8d4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x43b8d4` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x43b8d4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x43b8d4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x43b8d4` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x43b8d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000598, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x43b8d4` | **CAST** | `(unique, 0x100008dc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 447 | `0x43b8d8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 448 | `0x43b8dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 449 | `0x43b8dc` | **CBRANCH** | `` | `(ram, 0x43b91c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x43b8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 451 | `0x43b8e0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x43b8e0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x43b8e0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x43b8e0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x43b8e0` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x43b8e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a8, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x43b8e0` | **CAST** | `(unique, 0x100008e4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 458 | `0x43b8e4` | **BRANCH** | `` | `(ram, 0x43b91c, 1)` | Unconditional jump to target address |
| 459 | `0x43b8ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000088c, 8)` | Load value from memory address |
| 460 | `0x43b8ec` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x43b8ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b8, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x43b8ec` | **CAST** | `(unique, 0x1000088c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 463 | `0x43b8f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 464 | `0x43b8f0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x43b8f4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000894, 8), (unique, 0x1000089c, 8)` | Integer subtraction |
| 466 | `0x43b8f4` | **CAST** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 467 | `0x43b8f4` | **CAST** | `(unique, 0x1000089c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 468 | `0x43b8f8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 469 | `0x43b8fc` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100001b2, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 470 | `0x43b900` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 471 | `0x43b900` | **SUBPIECE** | `(unique, 0x100001b2, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x43b904` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 473 | `0x43b904` | **CBRANCH** | `` | `(ram, 0x43b90c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 474 | `0x43b904` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x43b908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 476 | `0x43b908` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x43b908` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x43b908` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x43b908` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x43b908` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x43b908` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c8, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x43b908` | **CAST** | `(unique, 0x100008a4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 483 | `0x43b90c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100008ac, 8)` | Load value from memory address |
| 484 | `0x43b90c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x43b90c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x43b90c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x43b90c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x43b90c` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x43b90c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x43b90c` | **CAST** | `(unique, 0x100008ac, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 491 | `0x43b910` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 492 | `0x43b914` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 493 | `0x43b914` | **CBRANCH** | `` | `(ram, 0x43b91c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 494 | `0x43b918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 495 | `0x43b918` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x43b918` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x43b918` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x43b918` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x43b918` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x43b918` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x43b918` | **CAST** | `(unique, 0x100008b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 502 | `0x43b91c` | **COPY** | `(unique, 0x100001df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 503 | `0x43b91c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x43b91c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x43b91c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x43b91c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x43b920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x43b920` | **MULTIEQUAL** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001d9, 1), (unique, 0x100001d9, 1), (unique, 0x100001d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x43b920` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x43b920` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x43b920` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x43b920` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x43b920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x43b924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x43b928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 525 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x43b928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x43b928` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x43b928` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x43b928` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x43b928` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x43b92c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 540 | `0x43b92c` | **CBRANCH** | `` | `(ram, 0x43b7b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 541 | `0x43b938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x78, 8)` | Direct function call |
| 542 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x43b938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x43b938` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x43b938` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x43b938` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x43b938` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x43b93c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x43b93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000720, 8)` | Load value from memory address |
| 558 | `0x43b93c` | **CAST** | `(unique, 0x10000720, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 559 | `0x43b944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (register, 0x4040, 8)` | Store value to memory address |
| 560 | `0x43b944` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x43b944` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x43b944` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x43b944` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x43b944` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x43b944` | **CAST** | `(unique, 0x10000728, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 566 | `0x43b948` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x43b948` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 568 | `0x43b948` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 569 | `0x43b948` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x43b948` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 571 | `0x43b948` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 572 | `0x43b94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (register, 0x5008, 8)` | Store value to memory address |
| 573 | `0x43b94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x5000, 8)` | Store value to memory address |
| 574 | `0x43b94c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x43b94c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x43b94c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x43b94c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x43b94c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x43b94c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x43b94c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x43b94c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x43b94c` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x43b94c` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 584 | `0x43b94c` | **CAST** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 585 | `0x43b950` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x43b950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000750, 8)` | Load value from memory address |
| 587 | `0x43b950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 588 | `0x43b950` | **CAST** | `(unique, 0x10000750, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 589 | `0x43b954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x4040, 8)` | Store value to memory address |
| 590 | `0x43b954` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x43b954` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x43b954` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x43b954` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x43b954` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x43b954` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 596 | `0x43b958` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x43b958` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000760, 8)` | Load value from memory address |
| 598 | `0x43b958` | **CAST** | `(unique, 0x10000760, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 599 | `0x43b95c` | **INT_AND** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 600 | `0x43b95c` | **INT_RIGHT** | `(unique, 0x10000152, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 601 | `0x43b960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (unique, 0x10000152, 8)` | Store value to memory address |
| 602 | `0x43b960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (register, 0x5000, 8)` | Store value to memory address |
| 603 | `0x43b960` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x43b960` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x43b960` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x43b960` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x43b960` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x43b960` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x43b960` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x43b960` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x43b960` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x43b960` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x43b960` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 614 | `0x43b960` | **CAST** | `(unique, 0x10000770, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 615 | `0x43b964` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x43b964` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000778, 8)` | Load value from memory address |
| 617 | `0x43b964` | **CAST** | `(unique, 0x10000778, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 618 | `0x43b968` | **INT_AND** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 619 | `0x43b968` | **INT_RIGHT** | `(unique, 0x1000015a, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 620 | `0x43b96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (unique, 0x1000015a, 8)` | Store value to memory address |
| 621 | `0x43b96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000788, 8), (register, 0x5000, 8)` | Store value to memory address |
| 622 | `0x43b96c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x43b96c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x43b96c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x43b96c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x43b96c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x43b96c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x43b96c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x43b96c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x43b96c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x43b96c` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x43b96c` | **CAST** | `(unique, 0x10000780, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 633 | `0x43b96c` | **CAST** | `(unique, 0x10000788, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 634 | `0x43b970` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x43b970` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000790, 8)` | Load value from memory address |
| 636 | `0x43b970` | **CAST** | `(unique, 0x10000790, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 637 | `0x43b974` | **INT_AND** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 638 | `0x43b974` | **INT_RIGHT** | `(unique, 0x10000162, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x43b978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000798, 8), (unique, 0x10000162, 8)` | Store value to memory address |
| 640 | `0x43b978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 641 | `0x43b978` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x43b978` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x43b978` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x43b978` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x43b978` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x43b978` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x43b978` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x43b978` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x43b978` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x43b978` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x43b978` | **CAST** | `(unique, 0x10000798, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 652 | `0x43b978` | **CAST** | `(unique, 0x100007a0, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 653 | `0x43b97c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x43b97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8)` | Load value from memory address |
| 655 | `0x43b97c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 656 | `0x43b97c` | **CAST** | `(unique, 0x100007a8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 657 | `0x43b980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 658 | `0x43b980` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x43b980` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x43b980` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x43b980` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x43b980` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x43b980` | **CAST** | `(unique, 0x100007b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 664 | `0x43b984` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x43b984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8)` | Load value from memory address |
| 666 | `0x43b984` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 667 | `0x43b984` | **CAST** | `(unique, 0x100007b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 668 | `0x43b98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 669 | `0x43b98c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x43b98c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x43b98c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x43b98c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x43b98c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x43b98c` | **CAST** | `(unique, 0x100007c0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 675 | `0x43b990` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x43b990` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 677 | `0x43b990` | **CAST** | `(unique, 0x100007c8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 678 | `0x43b994` | **INT_AND** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 679 | `0x43b994` | **INT_RIGHT** | `(unique, 0x1000016a, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 680 | `0x43b998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (unique, 0x1000016a, 8)` | Store value to memory address |
| 681 | `0x43b998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 682 | `0x43b998` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x43b998` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x43b998` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x43b998` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x43b998` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x43b998` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x43b998` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x43b998` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x43b998` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x43b998` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x34, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x43b998` | **CAST** | `(unique, 0x100007d0, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 693 | `0x43b998` | **CAST** | `(unique, 0x100007d8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 694 | `0x43b99c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x43b99c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8)` | Load value from memory address |
| 696 | `0x43b99c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 697 | `0x43b99c` | **CAST** | `(unique, 0x100007e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 698 | `0x43b9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 699 | `0x43b9a0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x43b9a0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x43b9a0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x43b9a0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x43b9a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x43b9a0` | **CAST** | `(unique, 0x100007e8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 705 | `0x43b9a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 706 | `0x43b9ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 707 | `0x43b9ac` | **CBRANCH** | `` | `(ram, 0x43bae8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 708 | `0x43b9b8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 709 | `0x43b9c0` | **PTRADD** | `(unique, 0x100007f0, 8)` | `(stack, 0xffffffffffffff58, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x43b9c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007f0, 8)` | Type cast without changing bit representation |
| 711 | `0x43b9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 712 | `0x43b9c4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x43b9c4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x43b9c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x43b9c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x43b9c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x43b9c4` | **CAST** | `(unique, 0x100007f8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 718 | `0x43b9c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x43b9c8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x43b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x43b9c8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x43b9c8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x43b9c8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x43b9c8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x43b9d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331950, 8), (register, 0x40b0, 8), (const, 0x0, 8)` | Direct function call |
| 735 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x43b9d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x43b9d0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x43b9d0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x43b9d0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x43b9d0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x43b9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 750 | `0x43b9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x43b9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 752 | `0x43b9dc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x43b9dc` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x43b9dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x43b9dc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x43b9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x43b9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 758 | `0x43b9e4` | **CBRANCH** | `` | `(ram, 0x43ba04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 759 | `0x43b9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 760 | `0x43b9ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10000800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x43b9ec` | **CAST** | `(unique, 0x10000800, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 762 | `0x43b9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 763 | `0x43b9f0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x43b9f0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x43b9f0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x43b9f0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x43b9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x43b9f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 769 | `0x43b9f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x43b9f8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 771 | `0x43b9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 772 | `0x43b9fc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x43b9fc` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x43b9fc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x43b9fc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x43b9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x43ba00` | **BRANCH** | `` | `(ram, 0x43ba08, 1)` | Unconditional jump to target address |
| 778 | `0x43ba04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 779 | `0x43ba04` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x43ba04` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x43ba04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x43ba04` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x43ba04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x43ba08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 785 | `0x43ba08` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x43ba08` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x43ba08` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x43ba08` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x43ba08` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x43ba08` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x43ba10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x43ba10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x43ba14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 794 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x43ba14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x43ba14` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x43ba14` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x43ba14` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x43ba14` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x43ba24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 809 | `0x43ba24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x43ba28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x43ba28` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 812 | `0x43ba2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000808, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 813 | `0x43ba2c` | **CBRANCH** | `` | `(ram, 0x43ba40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 814 | `0x43ba2c` | **CAST** | `(unique, 0x10000808, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 815 | `0x43ba30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8)` | Load value from memory address |
| 816 | `0x43ba30` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x43ba38` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x43ba3c` | **BRANCH** | `` | `(ram, 0x43ba44, 1)` | Unconditional jump to target address |
| 819 | `0x43ba40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 820 | `0x43ba44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 821 | `0x43ba44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x43ba44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x43ba48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000809, 1), (const, 0x7, 1)` | Bitwise AND |
| 824 | `0x43ba48` | **CAST** | `(unique, 0x10000809, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 825 | `0x43ba4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 826 | `0x43ba50` | **CBRANCH** | `` | `(ram, 0x43ba9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 827 | `0x43ba54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 828 | `0x43ba58` | **CBRANCH** | `` | `(ram, 0x43bad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x43ba64` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8)` | Load value from memory address |
| 830 | `0x43ba64` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x43ba64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000610, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x43ba64` | **CAST** | `(unique, 0x1000083a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 833 | `0x43ba6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8)` | Load value from memory address |
| 834 | `0x43ba6c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x43ba70` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000842, 8), (unique, 0x1000084a, 8)` | Integer subtraction |
| 836 | `0x43ba70` | **CAST** | `(unique, 0x10000842, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 837 | `0x43ba70` | **CAST** | `(unique, 0x1000084a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 838 | `0x43ba74` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 839 | `0x43ba78` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100001be, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 840 | `0x43ba7c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 841 | `0x43ba7c` | **SUBPIECE** | `(unique, 0x100001be, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x43ba80` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 843 | `0x43ba80` | **CBRANCH** | `` | `(ram, 0x43ba88, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 844 | `0x43ba80` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 845 | `0x43ba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000852, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 846 | `0x43ba84` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x43ba84` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x43ba84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x43ba84` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x43ba84` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x43ba84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000620, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x43ba84` | **CAST** | `(unique, 0x10000852, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 853 | `0x43ba88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 854 | `0x43ba88` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x43ba88` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x43ba88` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x43ba88` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x43ba88` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x43ba88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000630, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x43ba88` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 861 | `0x43ba8c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 862 | `0x43ba90` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 863 | `0x43ba90` | **CBRANCH** | `` | `(ram, 0x43bad8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x43ba94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000862, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 865 | `0x43ba94` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x43ba94` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x43ba94` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x43ba94` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x43ba94` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x43ba94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000640, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x43ba94` | **CAST** | `(unique, 0x10000862, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 872 | `0x43ba98` | **BRANCH** | `` | `(ram, 0x43bad8, 1)` | Unconditional jump to target address |
| 873 | `0x43baa4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8)` | Load value from memory address |
| 874 | `0x43baa4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x43baa4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000650, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x43baa4` | **CAST** | `(unique, 0x1000080a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 877 | `0x43baac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8)` | Load value from memory address |
| 878 | `0x43baac` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x43bab0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000812, 8), (unique, 0x1000081a, 8)` | Integer subtraction |
| 880 | `0x43bab0` | **CAST** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 881 | `0x43bab0` | **CAST** | `(unique, 0x1000081a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 882 | `0x43bab4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 883 | `0x43bab8` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100001c6, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 884 | `0x43babc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 885 | `0x43babc` | **SUBPIECE** | `(unique, 0x100001c6, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 886 | `0x43bac0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 887 | `0x43bac0` | **CBRANCH** | `` | `(ram, 0x43bac8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 888 | `0x43bac0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 889 | `0x43bac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 890 | `0x43bac4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x43bac4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x43bac4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x43bac4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x43bac4` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x43bac4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000660, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x43bac4` | **CAST** | `(unique, 0x10000822, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 897 | `0x43bac8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8)` | Load value from memory address |
| 898 | `0x43bac8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x43bac8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x43bac8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x43bac8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x43bac8` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x43bac8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000670, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x43bac8` | **CAST** | `(unique, 0x1000082a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 905 | `0x43bacc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 906 | `0x43bad0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 907 | `0x43bad0` | **CBRANCH** | `` | `(ram, 0x43bad8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 908 | `0x43bad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000832, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 909 | `0x43bad4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x43bad4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x43bad4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x43bad4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x43bad4` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x43bad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000680, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x43bad4` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 916 | `0x43bad8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 917 | `0x43bad8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x43bad8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x43bad8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x43bad8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x43badc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000086a, 4)` | Unsigned integer less-than (<) |
| 922 | `0x43badc` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 923 | `0x43badc` | **CAST** | `(unique, 0x1000086a, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 924 | `0x43bae0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x43bae4` | **CBRANCH** | `` | `(ram, 0x43b9c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 926 | `0x43bae8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 927 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x43bae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x43bae8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x43bae8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x43bae8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x43bae8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x43bae8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x43baf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 943 | `0x43baf0` | **CBRANCH** | `` | `(ram, 0x43bb24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 944 | `0x43bafc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 945 | `0x43bb00` | **PTRADD** | `(unique, 0x1000086e, 8)` | `(stack, 0xffffffffffffff58, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x43bb00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000086e, 8)` | Type cast without changing bit representation |
| 947 | `0x43bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000876, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 948 | `0x43bb04` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x43bb04` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x43bb04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x43bb04` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x43bb04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x43bb04` | **CAST** | `(unique, 0x10000876, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 954 | `0x43bb08` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x43bb08` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x43bb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x43bb08` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x43bb08` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x43bb08` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x43bb08` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x43bb10` | **CALL** | `` | `(ram, 0x321c40, 8), (register, 0x40b0, 8), (register, 0x4000, 4)` | Direct function call |
| 971 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x43bb10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x43bb10` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x43bb10` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x43bb10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x43bb10` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x43bb14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 986 | `0x43bb18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000087e, 4)` | Unsigned integer less-than (<) |
| 987 | `0x43bb18` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 988 | `0x43bb18` | **CAST** | `(unique, 0x1000087e, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 989 | `0x43bb1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x43bb20` | **CBRANCH** | `` | `(ram, 0x43bb08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 991 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x43bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x43bb24` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x43bb24` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x43bb24` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x43bb24` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x43bb28` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1006 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x43bb28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x43bb28` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x43bb28` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x43bb28` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x43bb28` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x43bb2c` | **BRANCH** | `` | `(ram, 0x43b708, 1)` | Unconditional jump to target address |
| 1021 | `0x43bb30` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1022 | `0x43bb30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1023 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x43bb30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x43bb30` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x43bb30` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 1035 | `0x43bb30` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x43bb30` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 1037 | `0x43bb30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x43bb30` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1039 | `0x43bb30` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x43bb30` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a8 | (unique, 0x100006df, 8) | ? | — | 2876 | 3808 | 932 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2886 | 2887 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2887 | 2888 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2888 | 2892 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2889 | 2892 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2876 | 2882 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2882 | 2892 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2883 | 2891 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2883 | 2884 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2884 | 2890 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2885 | 2890 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2885 | 2892 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 860 | 2896 | 2036 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2878 | 2896 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2878 | 2879 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2879 | 2896 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1065 | 2895 | 1830 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2880 | 2894 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2880 | 2894 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2881 | 2893 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2881 | 2892 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2889 | 2889 | 0 |
| local_a0 | (register, 0x5000, 8) | ? | — | 1193 | 2992 | 1799 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2981 | 2981 | 0 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2992 | 2993 | 1 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2993 | 2997 | 4 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2994 | 2997 | 3 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2981 | 2987 | 6 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2987 | 2997 | 10 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2988 | 2996 | 8 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2988 | 2989 | 1 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2989 | 2995 | 6 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2990 | 2995 | 5 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2990 | 2997 | 7 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2982 | 3001 | 19 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2983 | 3001 | 18 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2983 | 2984 | 1 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2984 | 3001 | 17 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2998 | 3000 | 2 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2985 | 2999 | 14 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2985 | 2999 | 14 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2986 | 2998 | 12 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2986 | 2997 | 11 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2994 | 2994 | 0 |
| local_b8 | (register, 0x4040, 8) | ? | — | 358 | 2854 | 2496 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1155 | 2854 | 1699 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2854 | 3762 | 908 |
| local_ac | (unique, 0x100006db, 4) | ? | — | 2855 | 3807 | 952 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2865 | 2866 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2866 | 2867 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2867 | 2871 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2868 | 2871 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2855 | 2861 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2861 | 2871 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2862 | 2870 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2862 | 2863 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2863 | 2869 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2864 | 2869 | 5 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2864 | 2871 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2856 | 2875 | 19 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2857 | 2875 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2857 | 2858 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2858 | 2875 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2872 | 2874 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2859 | 2873 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2859 | 2873 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2860 | 2872 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2860 | 2871 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2868 | 2868 | 0 |
| iVar7 | (register, 0x4000, 4) | ? | — | 373 | 374 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1116 | 2803 | 1687 |
| iVar7 | (register, 0x4048, 4) | ? | — | 982 | 2799 | 1817 |
| iVar7 | (register, 0x4048, 4) | ? | — | 651 | 2794 | 2143 |
| iVar7 | (register, 0x4048, 4) | ? | — | 588 | 2790 | 2202 |
| bVar6 | (unique, 0x100001d9, 1) | ? | — | 424 | 3332 | 2908 |
| bVar6 | (unique, 0x100001dc, 1) | ? | — | 3329 | 3332 | 3 |
| bVar6 | (unique, 0x100001de, 1) | ? | — | 3332 | 3334 | 2 |
| bVar6 | (unique, 0x100001df, 1) | ? | — | 3332 | 3335 | 3 |
| bVar6 | (unique, 0x100001e0, 1) | ? | — | 3329 | 3336 | 7 |
| bVar6 | (register, 0x108, 1) | ? | — | 741 | 3332 | 2591 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 3054 | 3008 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3054 | 3055 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3055 | 3056 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3056 | 3060 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 275 | 3060 | 2785 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3044 | 3050 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3050 | 3060 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3051 | 3059 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3051 | 3052 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3052 | 3058 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3053 | 3058 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3053 | 3060 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3045 | 3064 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3046 | 3064 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3046 | 3047 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3047 | 3064 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3061 | 3063 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3048 | 3062 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3048 | 3062 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3049 | 3061 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3049 | 3060 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3057 | 3057 | 0 |
| lVar5 | (unique, 0x1000007e, 8) | ? | — | 45 | 1191 | 1146 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 835 | 2104 | 1269 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 1042 | 2076 | 1034 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 408 | 696 | 288 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 811 | 812 | 1 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 952 | 3348 | 2396 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 561 | 3340 | 2779 |
| index | (register, 0x4000, 4) | ? | — | 138 | 3791 | 3653 |
| pData | (register, 0x4008, 8) | ? | — | 138 | 3816 | 3678 |
| pFileCarGen | (unique, 0x23700, 8) | ? | — | 2071 | 3700 | 1629 |
| pFileCarGen | (unique, 0x24100, 8) | ? | — | 1070 | 3861 | 2791 |
| pFileCarGen | (register, 0x40b0, 8) | ? | — | 1074 | 3700 | 2626 |
| size | (register, 0x4010, 4) | ? | — | 138 | 3807 | 3669 |
| pObject | (unique, 0x23700, 8) | ? | — | 2069 | 3697 | 1628 |
| pObject | (unique, 0x24100, 8) | ? | — | 865 | 3843 | 2978 |
| pObject | (register, 0x40b0, 8) | ? | — | 869 | 3697 | 2828 |
| bb | (register, 0x4098, 8) | ? | — | 262 | 3902 | 3640 |
| bb | (register, 0x4098, 8) | ? | — | 2054 | 3702 | 1648 |
| bb | (register, 0x4098, 8) | ? | — | 1156 | 2054 | 898 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 1912 | 3779 | 1867 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 1912 | 3764 | 1852 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 1149 | 1912 | 763 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 1907 | 3760 | 1853 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 1907 | 3745 | 1838 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 684 | 1907 | 1223 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 893 | 3689 | 2796 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 503 | 3660 | 3157 |
| __ptr | (register, 0x4000, 8) | ? | — | 752 | 3822 | 3070 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 869 | 3855 | 2986 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 479 | 3874 | 3395 |
| pLine | (register, 0x4000, 8) | ? | — | 408 | 1812 | 1404 |
| pLine | (register, 0x4000, 8) | ? | — | 391 | 1812 | 1421 |
| pLine | (register, 0x4000, 8) | ? | — | 638 | 1812 | 1174 |
| fVar18 | (register, 0x5080, 4) | ? | — | 157 | 218 | 61 |
| fVar17 | (register, 0x5060, 4) | ? | — | 188 | 213 | 25 |
| fVar16 | (register, 0x5040, 4) | ? | — | 182 | 208 | 26 |
| fVar15 | (register, 0x5020, 4) | ? | — | 176 | 218 | 42 |
| uVar14 | (register, 0x5000, 8) | ? | — | 770 | 2119 | 1349 |
| uVar14 | (register, 0x5000, 8) | ? | — | 782 | 2120 | 1338 |
| uVar14 | (register, 0x5000, 8) | ? | — | 794 | 2121 | 1327 |
| uVar14 | (register, 0x5000, 8) | ? | — | 818 | 2122 | 1304 |
| uVar13 | (register, 0x5000, 8) | ? | — | 1202 | 1214 | 12 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 1019 | 2757 | 1738 |
| uVar12 | (register, 0x40d8, 4) | ? | — | 1019 | 2757 | 1738 |
| uVar12 | (register, 0x40d8, 4) | ? | — | 2756 | 2757 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1078 | 2780 | 1702 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 765 | 766 | 1 |
| uVar11 | (register, 0x40c8, 4) | ? | — | 1078 | 2780 | 1702 |
| uVar11 | (register, 0x40c8, 4) | ? | — | 2779 | 2780 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| pData | uint8 * | 1 |
| size | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43b708 | INDIRECT@0x43bb30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43b7b0 | INDIRECT@0x43b7ec, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43b920 | INDIRECT@0x43b928 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43b9c8 | INDIRECT@0x43b9d0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43bae8 | PTRADD@0x43bb00, MULTIEQUAL@0x43bb08, MULTIEQUAL@0x43bb24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43bb08 | INDIRECT@0x43bb10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43bb24 | INDIRECT@0x43bb28 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43b708 | INDIRECT@0x43bb30 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43b7b0 | INDIRECT@0x43b7ec, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTI... |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43b920 | INDIRECT@0x43b928 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43b9c8 | INDIRECT@0x43b9d0 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43bae8 | MULTIEQUAL@0x43bb08, MULTIEQUAL@0x43bb24 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43bb08 | INDIRECT@0x43bb10 |
| local_a0 | (stack, 0xffffffffffffff80, 8) | 0x43bb24 | INDIRECT@0x43bb28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x43b768 | PTRADD@0x43b9ec, PTRADD@0x43b808 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43b708 | INDIRECT@0x43bb30 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43b7b0 | INDIRECT@0x43b7ec, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43b920 | INDIRECT@0x43b928 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43b9c8 | INDIRECT@0x43b9d0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43bae8 | MULTIEQUAL@0x43bb08, MULTIEQUAL@0x43bb24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43bb08 | INDIRECT@0x43bb10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x43bb24 | INDIRECT@0x43bb28 |
| bVar6 | (unique, 0x100001d9, 1) | 0x43b7b0 | CBRANCH@0x43b7c0, CBRANCH@0x43b7e8, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTIEQUA... |
| bVar6 | (unique, 0x100001dc, 1) | 0x43b920 | MULTIEQUAL@0x43b7b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43b708 | INT_EQUAL@0x43b718, INDIRECT@0x43bb30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43b7b0 | INDIRECT@0x43b7ec, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTIEQUAL@0x43b920, MULTI... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43b920 | INDIRECT@0x43b928 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43b9c8 | INDIRECT@0x43b9d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43bae8 | MULTIEQUAL@0x43bb08, MULTIEQUAL@0x43bb24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43bb08 | INDIRECT@0x43bb10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43bb24 | INDIRECT@0x43bb28 |
| pFileCarGen | (register, 0x40b0, 8) | 0x43bb08 | CALL@0x43bb10, PTRADD@0x43bb1c |
| pObject | (register, 0x40b0, 8) | 0x43b9c8 | CALL@0x43b9d0, PTRADD@0x43bae0 |
| bb | (register, 0x4098, 8) | 0x43b660 | PTRSUB@0x43b660, PTRSUB@0x43b664, PTRSUB@0x43b670, PTRSUB@0x43b674, PTRSUB@0x43b744, PT... |
| pauVar10 | (register, 0x4040, 8) | 0x43ba44 | PTRSUB@0x43baa4, PTRSUB@0x43bac4, PTRSUB@0x43bac8, PTRSUB@0x43bad4, PTRSUB@0x43ba64, PT... |
| pauVar10 | (register, 0x4040, 8) | 0x43b898 | PTRSUB@0x43b8ec, PTRSUB@0x43b908, PTRSUB@0x43b90c, PTRSUB@0x43b918, PTRSUB@0x43b8b4, PT... |
| pLine | (register, 0x4000, 8) | 0x43b7b0 | LOAD@0x43b7b0, PTRADD@0x43b828, PTRADD@0x43b834, PTRADD@0x43b840, PTRADD@0x43b7cc, PTRA... |
| uVar12 | (register, 0x40d8, 4) | 0x43b9c8 | INT_ADD@0x43bad8 |
| uVar11 | (register, 0x40c8, 4) | 0x43bb08 | INT_ADD@0x43bb14 |

### SSA Def-Use Graph

Nodes: 151 | Edges: 492

## Decompiler AST

Nodes: 2151 | Edges: 2150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43b5f4 | — |
| block_1 | BlockNode | B1 | 0x43b65c | — |
| block_2 | BlockNode | B2 | 0x43b64c | — |
| block_3 | BlockNode | B3 | 0x43b660 | — |
| block_4 | BlockNode | B4 | 0x43b670 | — |
| block_5 | BlockNode | B5 | 0x43b744 | — |
| block_6 | BlockNode | B6 | 0x43b764 | — |
| block_7 | BlockNode | B7 | 0x43b750 | — |
| block_8 | BlockNode | B8 | 0x43b768 | — |
| block_9 | BlockNode | B9 | 0x43b934 | — |
| block_10 | BlockNode | B10 | 0x43b9b0 | — |
| block_11 | BlockNode | B11 | 0x43b9c8 | — |
| block_12 | BlockNode | B12 | 0x43ba04 | — |
| block_13 | BlockNode | B13 | 0x43b9e8 | — |
| block_14 | BlockNode | B14 | 0x43ba08 | — |
| block_15 | BlockNode | B15 | 0x43ba40 | — |
| block_16 | BlockNode | B16 | 0x43ba30 | — |
| block_17 | BlockNode | B17 | 0x43ba44 | — |
| block_18 | BlockNode | B18 | 0x43ba9c | — |
| block_19 | BlockNode | B19 | 0x43bac4 | — |
| block_20 | BlockNode | B20 | 0x43bac8 | — |
| block_21 | BlockNode | B21 | 0x43bad4 | — |
| block_22 | BlockNode | B22 | 0x43ba54 | — |
| block_23 | BlockNode | B23 | 0x43ba5c | — |
| block_24 | BlockNode | B24 | 0x43ba84 | — |
| block_25 | BlockNode | B25 | 0x43ba88 | — |
| block_26 | BlockNode | B26 | 0x43ba94 | — |
| block_27 | BlockNode | B27 | 0x43bad8 | — |
| block_28 | BlockNode | B28 | 0x43bae8 | — |
| block_29 | BlockNode | B29 | 0x43baf4 | — |
| block_30 | BlockNode | B30 | 0x43bb08 | — |
| block_31 | BlockNode | B31 | 0x43bb24 | — |
| block_32 | BlockNode | B32 | 0x43b780 | — |
| block_33 | BlockNode | B33 | 0x43b790 | — |
| block_34 | BlockNode | B34 | 0x43b7b0 | — |
| block_35 | BlockNode | B35 | 0x43b7b8 | — |
| block_36 | BlockNode | B36 | 0x43b7c0 | — |
| block_37 | BlockNode | B37 | 0x43b820 | — |
| block_38 | BlockNode | B38 | 0x43b828 | — |
| block_39 | BlockNode | B39 | 0x43b834 | — |
| block_40 | BlockNode | B40 | 0x43b840 | — |
| block_41 | BlockNode | B41 | 0x43b7c4 | — |
| block_42 | BlockNode | B42 | 0x43b7cc | — |
| block_43 | BlockNode | B43 | 0x43b7d8 | — |
| block_44 | BlockNode | B44 | 0x43b7e4 | — |
| block_45 | BlockNode | B45 | 0x43b7ec | — |
| block_46 | BlockNode | B46 | 0x43b858 | — |
| block_47 | BlockNode | B47 | 0x43b804 | — |
| block_48 | BlockNode | B48 | 0x43b85c | — |
| block_49 | BlockNode | B49 | 0x43b894 | — |
| block_50 | BlockNode | B50 | 0x43b884 | — |
| block_51 | BlockNode | B51 | 0x43b898 | — |
| block_52 | BlockNode | B52 | 0x43b8e8 | — |
| block_53 | BlockNode | B53 | 0x43b908 | — |
| block_54 | BlockNode | B54 | 0x43b90c | — |
| block_55 | BlockNode | B55 | 0x43b918 | — |
| block_56 | BlockNode | B56 | 0x43b8a8 | — |
| block_57 | BlockNode | B57 | 0x43b8b0 | — |
| block_58 | BlockNode | B58 | 0x43b8d0 | — |
| block_59 | BlockNode | B59 | 0x43b8d4 | — |
| block_60 | BlockNode | B60 | 0x43b8e0 | — |
| block_61 | BlockNode | B61 | 0x43b91c | — |
| block_62 | BlockNode | B62 | 0x43b850 | — |
| block_63 | BlockNode | B63 | 0x43b920 | — |
| block_64 | BlockNode | B64 | 0x43b680 | — |
| block_65 | BlockNode | B65 | 0x43b708 | — |
| block_66 | BlockNode | B66 | 0x43bb30 | — |
| block_67 | BlockNode | B67 | 0x43b720 | — |
| stmt_0 | StmtNode | call | 0x43b614 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x43b618 | 1 |
| expr_3 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43b618 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43b618 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006e7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43b624 | 4 |
| expr_9 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43b624 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43b624 | 6 |
| expr_13 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43b624 | 7 |
| expr_15 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43b624 | 8 |
| expr_17 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43b624 | 9 |
| expr_19 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x43b640 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43b640 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43b644 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x43b644 | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43b648 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100006ef, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x43b648 | 15 |
| expr_31 | ExprNode | None (ram, 0x43b65c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43b648 | 16 |
| expr_33 | ExprNode | (unique, 0x100006ef, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x43b64c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43b64c | 18 |
| expr_37 | ExprNode | (unique, 0x1000020f, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43b654 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | branch | 0x43b658 | 20 |
| expr_41 | ExprNode | None (ram, 0x43b660, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x43b65c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x43b660 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006f0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43b660 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43b660 | 24 |
| expr_49 | ExprNode | (unique, 0x10000420, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43b660 | 25 |
| expr_51 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x10000420, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43b664 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43b664 | 27 |
| expr_55 | ExprNode | (unique, 0x10000428, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43b664 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43b664 | 29 |
| expr_59 | ExprNode | (unique, 0x100006f8, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43b66c | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x43b66c | 31 |
| expr_63 | ExprNode | None (ram, 0x43b680, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x43b66c | 32 |
| expr_65 | ExprNode | (unique, 0x100006db, 4) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43b66c | 33 |
| expr_67 | ExprNode | (unique, 0x100006df, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | load | 0x43b670 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43b670 | 35 |
| expr_71 | ExprNode | (unique, 0x10000438, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43b670 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43b670 | 37 |
| expr_75 | ExprNode | (unique, 0x10000700, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x43b674 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000708, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43b674 | 39 |
| expr_79 | ExprNode | (unique, 0x10000448, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43b674 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43b674 | 41 |
| expr_83 | ExprNode | (unique, 0x10000708, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43b67c | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x43b67c | 43 |
| expr_87 | ExprNode | None (ram, 0x43b744, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | call | 0x43b688 | 44 |
| expr_89 | ExprNode | None (ram, 0x43bb34, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_90 | StmtNode | assignment | 0x43b688 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100006db, 4), (const, 0x8a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43b688 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x100006df, 8), (const, 0x8a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43b688 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x8a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x43b688 | 48 |
| expr_97 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x8a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43b688 | 49 |
| expr_99 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x8a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43b688 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x8a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43b688 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x8a, 4) | — | — |
| stmt_104 | StmtNode | load | 0x43b68c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43b68c | 53 |
| expr_107 | ExprNode | (unique, 0x10000458, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43b68c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000458, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x43b698 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008ec, 8) | — | — |
| stmt_112 | StmtNode | load | 0x43b698 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100008f4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43b698 | 57 |
| expr_115 | ExprNode | (unique, 0x10000468, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43b698 | 58 |
| expr_117 | ExprNode | (unique, 0x10000470, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43b698 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43b698 | 60 |
| expr_121 | ExprNode | (unique, 0x100008ec, 8) (unique, 0x10000468, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43b698 | 61 |
| expr_123 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43b69c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x43b6a0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x43b6a4 | 64 |
| expr_129 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43b6a4 | 65 |
| expr_131 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001ef, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_132 | StmtNode | load | 0x43b6a4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008fc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43b6a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0x839090, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43b6a4 | 68 |
| expr_137 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_138 | StmtNode | load | 0x43b6a8 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000904, 8) | — | — |
| stmt_140 | StmtNode | load | 0x43b6a8 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000090c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43b6a8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000480, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43b6a8 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000480, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43b6a8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000490, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43b6a8 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000490, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43b6a8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000904, 8) (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43b6a8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000090c, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43b6ac | 77 |
| expr_155 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x10000914, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43b6ac | 78 |
| expr_157 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x10000924, 8), (const, 0x31, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43b6ac | 79 |
| expr_159 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x10000934, 8), (const, 0x32, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43b6ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x10000944, 8), (const, 0x33, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43b6ac | 81 |
| expr_163 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x43b6ac | 82 |
| expr_165 | ExprNode | (unique, 0x48f01, 3) (unique, 0x48f02, 2), (unique, 0x48f01, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x43b6ac | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f01, 3), (unique, 0x48f00, 1) | — | — |
| stmt_168 | StmtNode | load | 0x43b6ac | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 1) (const, 0x1b1, 4), (unique, 0x100006a3, 8) | — | — |
| stmt_170 | StmtNode | load | 0x43b6ac | 85 |
| expr_171 | ExprNode | (unique, 0x48f01, 1) (const, 0x1b1, 4), (unique, 0x100006ab, 8) | — | — |
| stmt_172 | StmtNode | load | 0x43b6ac | 86 |
| expr_173 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x100006b3, 8) | — | — |
| stmt_174 | StmtNode | load | 0x43b6ac | 87 |
| expr_175 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100006bb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43b6ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000914, 8) (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43b6ac | 89 |
| expr_179 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x1000091c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43b6ac | 90 |
| expr_181 | ExprNode | (unique, 0x10000924, 8) (register, 0x4098, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43b6ac | 91 |
| expr_183 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x1000092c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43b6ac | 92 |
| expr_185 | ExprNode | (unique, 0x10000934, 8) (register, 0x4098, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43b6ac | 93 |
| expr_187 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x1000093c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43b6ac | 94 |
| expr_189 | ExprNode | (unique, 0x10000944, 8) (register, 0x4098, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43b6ac | 95 |
| expr_191 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x1000094c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43b6b0 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43b6b4 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43b6b8 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43b6bc | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43b6c0 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | store | 0x43b6c4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000954, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | store | 0x43b6c4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095c, 8), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43b6c4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43b6c4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x43b6c4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xe0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x43b6c4 | 106 |
| expr_213 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xe2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43b6c4 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xe0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43b6c4 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xe2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43b6c4 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xe0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x43b6c4 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xe2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43b6c4 | 111 |
| expr_223 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x43b6c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43b6c4 | 113 |
| expr_227 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004b8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43b6c4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000954, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43b6c4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x282500, 8) | — | — |
| stmt_232 | StmtNode | store | 0x43b6c8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000964, 8), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | store | 0x43b6c8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096c, 8), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x43b6c8 | 118 |
| expr_237 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43b6c8 | 119 |
| expr_239 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43b6c8 | 120 |
| expr_241 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xe4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43b6c8 | 121 |
| expr_243 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x43b6c8 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xe4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x43b6c8 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x43b6c8 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xe4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43b6c8 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xe6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43b6c8 | 126 |
| expr_253 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x43b6c8 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004c8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43b6c8 | 128 |
| expr_257 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43b6c8 | 129 |
| expr_259 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004d8, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x43b6c8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000964, 8) (unique, 0xef00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x43b6c8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x282500, 8) | — | — |
| stmt_264 | StmtNode | load | 0x43b6d0 | 132 |
| expr_265 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000974, 8) | — | — |
| stmt_266 | StmtNode | load | 0x43b6d0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000097c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43b6d0 | 134 |
| expr_269 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43b6d0 | 135 |
| expr_271 | ExprNode | (unique, 0xc400, 8) (unique, 0x100004e8, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x43b6d0 | 136 |
| expr_273 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x43b6d0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000086, 8) (unique, 0x100004f8, 8), (const, 0x28, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x43b6d0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000974, 8) (unique, 0x10000086, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x43b6d0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000097c, 8) (unique, 0xc400, 8) | — | — |
| stmt_280 | StmtNode | load | 0x43b6dc | 140 |
| expr_281 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000984, 8) | — | — |
| stmt_282 | StmtNode | load | 0x43b6dc | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000098c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43b6dc | 142 |
| expr_285 | ExprNode | (unique, 0x10000508, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x43b6dc | 143 |
| expr_287 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000508, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43b6dc | 144 |
| expr_289 | ExprNode | (unique, 0x10000518, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43b6dc | 145 |
| expr_291 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000518, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x43b6dc | 146 |
| expr_293 | ExprNode | (unique, 0x10000984, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43b6dc | 147 |
| expr_295 | ExprNode | (unique, 0x1000098c, 8) (unique, 0xc400, 8) | — | — |
| stmt_296 | StmtNode | load | 0x43b6e4 | 148 |
| expr_297 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000994, 8) | — | — |
| stmt_298 | StmtNode | load | 0x43b6e4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000099c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x43b6e4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000528, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x43b6e4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000530, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x43b6e4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000530, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_306 | StmtNode | assignment | 0x43b6e4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000994, 8) (unique, 0x10000096, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x43b6e4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x10000528, 8) | — | — |
| stmt_310 | StmtNode | call | 0x43b6ec | 155 |
| expr_311 | ExprNode | None (ram, 0x32ceb0, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x43b6ec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xfd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x43b6ec | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xfd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43b6ec | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5000, 8), (const, 0xfd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43b6ec | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5008, 8), (const, 0xfd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43b6ec | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0xfd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43b6ec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0xfd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43b6ec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xfd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x43b6ec | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (const, 0xfd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43b6ec | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x48f00, 4), (const, 0xfd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43b6ec | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x43b6ec | 166 |
| expr_333 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xfd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x43b6ec | 167 |
| expr_335 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xfd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x43b6ec | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xfd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x43b6ec | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xfd, 4) | — | — |
| stmt_340 | StmtNode | call | 0x43b704 | 170 |
| expr_341 | ExprNode | None (ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_342 | StmtNode | assignment | 0x43b704 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x106, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43b704 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x106, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43b704 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x106, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43b704 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x43b704 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x43b704 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x106, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x43b704 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43b704 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x106, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43b704 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43b704 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x43b704 | 181 |
| expr_363 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x106, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x43b704 | 182 |
| expr_365 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x106, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x43b704 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x106, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x43b704 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x106, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x43b704 | 185 |
| expr_371 | ExprNode | (unique, 0x100009a4, 8) (register, 0x4098, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x43b708 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x43b708 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x43b708 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x43b708 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x43b708 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x43b708 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x43b708 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x43b708 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x43b708 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x43b708 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x43b708 | 196 |
| expr_393 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_394 | StmtNode | assignment | 0x43b708 | 197 |
| expr_395 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)... | — | — |
| stmt_396 | StmtNode | assignment | 0x43b708 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_398 | StmtNode | assignment | 0x43b708 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_400 | StmtNode | store | 0x43b70c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x43b70c | 201 |
| expr_403 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x10a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x43b70c | 202 |
| expr_405 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x10a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x43b70c | 203 |
| expr_407 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x10a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x43b70c | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x10a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x43b70c | 205 |
| expr_411 | ExprNode | (unique, 0x10000540, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x43b70c | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000540, 8), (const, 0x2d, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x43b710 | 207 |
| expr_415 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_416 | StmtNode | load | 0x43b710 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x43b710 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009ac, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x43b718 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x43b71c | 211 |
| expr_423 | ExprNode | None (ram, 0x43bb30, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | return | 0x43b740 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x43b740 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x43b740 | 214 |
| expr_429 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x43b740 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43b614 | (unique, 0x1000007e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000007e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x43b618 | (unique, 0x100006e7, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x100006e7, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 2 | 0x43b618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43b618 | (unique, 0xc200, 8) = cast((unique, 0x100006e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e7, 8) | inferred |
| 4 | 0x43b624 | (register, 0x40d0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x43b624 | (register, 0x40d0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x43b624 | (register, 0x40d0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x43b624 | (register, 0x40d0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x43b624 | (register, 0x40d0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x43b624 | (register, 0x40d0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x43b640 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x43b640 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x43b644 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x43b644 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x43b648 | (unique, 0x30c00, 1) = int_sless((unique, 0x100006ef, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100006ef, 1), (const, 0x0, 1) | inferred |
| 15 | 0x43b648 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b65c, 1) |  | (ram, 0x43b65c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x43b648 | (unique, 0x100006ef, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100006ef, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x43b64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 18 | 0x43b64c | (unique, 0x1000020f, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x43b654 | (register, 0x4098, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8)) | (register, 0x4098, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8) | inferred |
| 20 | 0x43b658 | branch((ram, 0x43b660, 1)) |  | (ram, 0x43b660, 1) | inferred |
| 21 | 0x43b65c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x43b660 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006f0, 8) | exact |
| 23 | 0x43b660 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x43b660 | (unique, 0x10000420, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x43b660 | (unique, 0x100006f0, 8) = cast((unique, 0x10000420, 8)) | (unique, 0x100006f0, 8) | (unique, 0x10000420, 8) | inferred |
| 26 | 0x43b664 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006f8, 8) | exact |
| 27 | 0x43b664 | (unique, 0x10000428, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43b664 | (unique, 0xc000, 8) = ptradd((unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 29 | 0x43b664 | (unique, 0x100006f8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006f8, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x43b66c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x43b66c | if ((unique, 0x2800, 1)) goto (ram, 0x43b680, 1) |  | (ram, 0x43b680, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x43b66c | (unique, 0x100006db, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006db, 4) | (register, 0x4010, 4) | inferred |
| 33 | 0x43b66c | (unique, 0x100006df, 8) = copy((register, 0x4008, 8)) | (unique, 0x100006df, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x43b670 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000700, 8) | exact |
| 35 | 0x43b670 | (unique, 0x10000438, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 36 | 0x43b670 | (unique, 0xc000, 8) = ptradd((unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 37 | 0x43b670 | (unique, 0x10000700, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000700, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x43b674 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000708, 8) | exact |
| 39 | 0x43b674 | (unique, 0x10000448, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 40 | 0x43b674 | (unique, 0xc000, 8) = ptradd((unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 41 | 0x43b674 | (unique, 0x10000708, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000708, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x43b67c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x43b67c | if ((unique, 0x2b00, 1)) goto (ram, 0x43b744, 1) |  | (ram, 0x43b744, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x43b688 | (ram, 0x43bb34, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x43bb34, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 45 | 0x43b688 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100006db, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100006db, 4), (const, 0x8a, 4) | inferred |
| 46 | 0x43b688 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100006df, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100006df, 8), (const, 0x8a, 4) | inferred |
| 47 | 0x43b688 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x8a, 4) | inferred |
| 48 | 0x43b688 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x8a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x8a, 4) | inferred |
| 49 | 0x43b688 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x8a, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x8a, 4) | inferred |
| 50 | 0x43b688 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x8a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x8a, 4) | inferred |
| 51 | 0x43b688 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x8a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x8a, 4) | inferred |
| 52 | 0x43b68c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x43b68c | (unique, 0x10000458, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 54 | 0x43b68c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000458, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000458, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 55 | 0x43b698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008ec, 8) | exact |
| 56 | 0x43b698 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008f4, 8) | exact |
| 57 | 0x43b698 | (unique, 0x10000468, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 58 | 0x43b698 | (unique, 0x10000470, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 59 | 0x43b698 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 60 | 0x43b698 | (unique, 0x100008ec, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x100008ec, 8) | (unique, 0x10000468, 8) | inferred |
| 61 | 0x43b698 | (unique, 0x100008f4, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100008f4, 8) | (unique, 0x1a2300, 8) | inferred |
| 62 | 0x43b69c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x43b6a0 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 64 | 0x43b6a4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x43b6a4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001ef, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001ef, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 66 | 0x43b6a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008fc, 8) | exact |
| 67 | 0x43b6a4 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0x839090, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0x839090, 8) | inferred |
| 68 | 0x43b6a4 | (unique, 0x100008fc, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100008fc, 8) | (unique, 0x1a5600, 8) | inferred |
| 69 | 0x43b6a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000904, 8) | exact |
| 70 | 0x43b6a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000090c, 8) | exact |
| 71 | 0x43b6a8 | (unique, 0x10000480, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 72 | 0x43b6a8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000480, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x10000480, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 73 | 0x43b6a8 | (unique, 0x10000490, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 74 | 0x43b6a8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000490, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000490, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 75 | 0x43b6a8 | (unique, 0x10000904, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000904, 8) | (unique, 0xef00, 8) | inferred |
| 76 | 0x43b6a8 | (unique, 0x1000090c, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000090c, 8) | (unique, 0x1a2300, 8) | inferred |
| 77 | 0x43b6ac | (unique, 0x1000091c, 8) = (unique, 0x10000914, 8) + (const, 0x30, 8) | (unique, 0x1000091c, 8) | (unique, 0x10000914, 8), (const, 0x30, 8) | exact |
| 78 | 0x43b6ac | (unique, 0x1000092c, 8) = (unique, 0x10000924, 8) + (const, 0x31, 8) | (unique, 0x1000092c, 8) | (unique, 0x10000924, 8), (const, 0x31, 8) | exact |
| 79 | 0x43b6ac | (unique, 0x1000093c, 8) = (unique, 0x10000934, 8) + (const, 0x32, 8) | (unique, 0x1000093c, 8) | (unique, 0x10000934, 8), (const, 0x32, 8) | exact |
| 80 | 0x43b6ac | (unique, 0x1000094c, 8) = (unique, 0x10000944, 8) + (const, 0x33, 8) | (unique, 0x1000094c, 8) | (unique, 0x10000944, 8), (const, 0x33, 8) | exact |
| 81 | 0x43b6ac | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 82 | 0x43b6ac | (unique, 0x48f01, 3) = piece((unique, 0x48f02, 2), (unique, 0x48f01, 1)) | (unique, 0x48f01, 3) | (unique, 0x48f02, 2), (unique, 0x48f01, 1) | inferred |
| 83 | 0x43b6ac | (unique, 0x48f00, 4) = piece((unique, 0x48f01, 3), (unique, 0x48f00, 1)) | (unique, 0x48f00, 4) | (unique, 0x48f01, 3), (unique, 0x48f00, 1) | inferred |
| 84 | 0x43b6ac | (unique, 0x48f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 1) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 85 | 0x43b6ac | (unique, 0x48f01, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f01, 1) | (const, 0x1b1, 4), (unique, 0x100006ab, 8) | exact |
| 86 | 0x43b6ac | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100006b3, 8) | exact |
| 87 | 0x43b6ac | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100006bb, 8) | exact |
| 88 | 0x43b6ac | (unique, 0x10000914, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000914, 8) | (register, 0x4098, 8) | inferred |
| 89 | 0x43b6ac | (unique, 0x100006a3, 8) = cast((unique, 0x1000091c, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000091c, 8) | inferred |
| 90 | 0x43b6ac | (unique, 0x10000924, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000924, 8) | (register, 0x4098, 8) | inferred |
| 91 | 0x43b6ac | (unique, 0x100006ab, 8) = cast((unique, 0x1000092c, 8)) | (unique, 0x100006ab, 8) | (unique, 0x1000092c, 8) | inferred |
| 92 | 0x43b6ac | (unique, 0x10000934, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000934, 8) | (register, 0x4098, 8) | inferred |
| 93 | 0x43b6ac | (unique, 0x100006b3, 8) = cast((unique, 0x1000093c, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000093c, 8) | inferred |
| 94 | 0x43b6ac | (unique, 0x10000944, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000944, 8) | (register, 0x4098, 8) | inferred |
| 95 | 0x43b6ac | (unique, 0x100006bb, 8) = cast((unique, 0x1000094c, 8)) | (unique, 0x100006bb, 8) | (unique, 0x1000094c, 8) | inferred |
| 96 | 0x43b6b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 97 | 0x43b6b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x43b6b8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x43b6bc | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x43b6c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x43b6c4 | *((unique, 0x10000954, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000954, 8), (register, 0x5000, 4) | exact |
| 102 | 0x43b6c4 | *((unique, 0x1000095c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095c, 8), (register, 0x5020, 4) | exact |
| 103 | 0x43b6c4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe0, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe0, 4) | inferred |
| 104 | 0x43b6c4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe2, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe2, 4) | inferred |
| 105 | 0x43b6c4 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xe0, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xe0, 4) | inferred |
| 106 | 0x43b6c4 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xe2, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xe2, 4) | inferred |
| 107 | 0x43b6c4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xe0, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xe0, 4) | inferred |
| 108 | 0x43b6c4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xe2, 4) | inferred |
| 109 | 0x43b6c4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xe0, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xe0, 4) | inferred |
| 110 | 0x43b6c4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xe2, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xe2, 4) | inferred |
| 111 | 0x43b6c4 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 112 | 0x43b6c4 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 113 | 0x43b6c4 | (unique, 0x282500, 8) = ptradd((unique, 0x100004b8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x100004b8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 114 | 0x43b6c4 | (unique, 0x10000954, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0x10000954, 8) | (unique, 0x100004b0, 8) | inferred |
| 115 | 0x43b6c4 | (unique, 0x1000095c, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000095c, 8) | (unique, 0x282500, 8) | inferred |
| 116 | 0x43b6c8 | *((unique, 0x10000964, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000964, 8), (register, 0x5040, 4) | exact |
| 117 | 0x43b6c8 | *((unique, 0x1000096c, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096c, 8), (register, 0x5060, 4) | exact |
| 118 | 0x43b6c8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe4, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe4, 4) | inferred |
| 119 | 0x43b6c8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe6, 4) | inferred |
| 120 | 0x43b6c8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xe4, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xe4, 4) | inferred |
| 121 | 0x43b6c8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xe6, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xe6, 4) | inferred |
| 122 | 0x43b6c8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xe4, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xe4, 4) | inferred |
| 123 | 0x43b6c8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xe6, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xe6, 4) | inferred |
| 124 | 0x43b6c8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xe4, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xe4, 4) | inferred |
| 125 | 0x43b6c8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xe6, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xe6, 4) | inferred |
| 126 | 0x43b6c8 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 127 | 0x43b6c8 | (unique, 0xef00, 8) = ptradd((unique, 0x100004c8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x100004c8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 128 | 0x43b6c8 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 129 | 0x43b6c8 | (unique, 0x282500, 8) = ptradd((unique, 0x100004d8, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (unique, 0x100004d8, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 130 | 0x43b6c8 | (unique, 0x10000964, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000964, 8) | (unique, 0xef00, 8) | inferred |
| 131 | 0x43b6c8 | (unique, 0x1000096c, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000096c, 8) | (unique, 0x282500, 8) | inferred |
| 132 | 0x43b6d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000974, 8) | exact |
| 133 | 0x43b6d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000097c, 8) | exact |
| 134 | 0x43b6d0 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 135 | 0x43b6d0 | (unique, 0xc400, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x100004e8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 136 | 0x43b6d0 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 137 | 0x43b6d0 | (unique, 0x10000086, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x10000086, 8) | (unique, 0x100004f8, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 138 | 0x43b6d0 | (unique, 0x10000974, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x10000974, 8) | (unique, 0x10000086, 8) | inferred |
| 139 | 0x43b6d0 | (unique, 0x1000097c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000097c, 8) | (unique, 0xc400, 8) | inferred |
| 140 | 0x43b6dc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000984, 8) | exact |
| 141 | 0x43b6dc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 142 | 0x43b6dc | (unique, 0x10000508, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 143 | 0x43b6dc | (unique, 0xc400, 8) = ptradd((unique, 0x10000508, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000508, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 144 | 0x43b6dc | (unique, 0x10000518, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 145 | 0x43b6dc | (unique, 0x1000008e, 8) = ptradd((unique, 0x10000518, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000518, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 146 | 0x43b6dc | (unique, 0x10000984, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x10000984, 8) | (unique, 0x1000008e, 8) | inferred |
| 147 | 0x43b6dc | (unique, 0x1000098c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000098c, 8) | (unique, 0xc400, 8) | inferred |
| 148 | 0x43b6e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000994, 8) | exact |
| 149 | 0x43b6e4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000099c, 8) | exact |
| 150 | 0x43b6e4 | (unique, 0x10000528, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 151 | 0x43b6e4 | (unique, 0x10000530, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 152 | 0x43b6e4 | (unique, 0x10000096, 8) = ptradd((unique, 0x10000530, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000530, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 153 | 0x43b6e4 | (unique, 0x10000994, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x10000994, 8) | (unique, 0x10000096, 8) | inferred |
| 154 | 0x43b6e4 | (unique, 0x1000099c, 8) = cast((unique, 0x10000528, 8)) | (unique, 0x1000099c, 8) | (unique, 0x10000528, 8) | inferred |
| 155 | 0x43b6ec | (ram, 0x32ceb0, 8)((register, 0x4000, 4), (unique, 0x23700, 8)) |  | (ram, 0x32ceb0, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | inferred |
| 156 | 0x43b6ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfd, 4) | inferred |
| 157 | 0x43b6ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xfd, 4) | inferred |
| 158 | 0x43b6ec | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x5000, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (const, 0xfd, 4) | inferred |
| 159 | 0x43b6ec | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0xfd, 4) | inferred |
| 160 | 0x43b6ec | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0xfd, 4) | inferred |
| 161 | 0x43b6ec | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0xfd, 4) | inferred |
| 162 | 0x43b6ec | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xfd, 4) | inferred |
| 163 | 0x43b6ec | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0xfd, 4) | inferred |
| 164 | 0x43b6ec | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0xfd, 4) | inferred |
| 165 | 0x43b6ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | inferred |
| 166 | 0x43b6ec | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xfd, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xfd, 4) | inferred |
| 167 | 0x43b6ec | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xfd, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xfd, 4) | inferred |
| 168 | 0x43b6ec | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xfd, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xfd, 4) | inferred |
| 169 | 0x43b6ec | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xfd, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xfd, 4) | inferred |
| 170 | 0x43b704 | (ram, 0x321bd0, 8)((ram, 0x9be3b8, 8), (register, 0x4098, 8), (unique, 0x100009a4, 8)) |  | (ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (register, 0x4098, 8), (uni... | inferred |
| 171 | 0x43b704 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x106, 4) | inferred |
| 172 | 0x43b704 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x106, 4) | inferred |
| 173 | 0x43b704 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x106, 4) | inferred |
| 174 | 0x43b704 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | inferred |
| 175 | 0x43b704 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | inferred |
| 176 | 0x43b704 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x106, 4) | inferred |
| 177 | 0x43b704 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | inferred |
| 178 | 0x43b704 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x106, 4) | inferred |
| 179 | 0x43b704 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | inferred |
| 180 | 0x43b704 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 181 | 0x43b704 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x106, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x106, 4) | inferred |
| 182 | 0x43b704 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x106, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x106, 4) | inferred |
| 183 | 0x43b704 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x106, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x106, 4) | inferred |
| 184 | 0x43b704 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x106, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x106, 4) | inferred |
| 185 | 0x43b704 | (unique, 0x100009a4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100009a4, 8) | (register, 0x4098, 8) | inferred |
| 186 | 0x43b708 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 187 | 0x43b708 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 188 | 0x43b708 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 189 | 0x43b708 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 190 | 0x43b708 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 191 | 0x43b708 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 192 | 0x43b708 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 193 | 0x43b708 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 194 | 0x43b708 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 195 | 0x43b708 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 196 | 0x43b708 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 197 | 0x43b708 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 198 | 0x43b708 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 199 | 0x43b708 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 200 | 0x43b70c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 201 | 0x43b70c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x10a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x10a, 4) | inferred |
| 202 | 0x43b70c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x10a, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x10a, 4) | inferred |
| 203 | 0x43b70c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x10a, 4) | inferred |
| 204 | 0x43b70c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x10a, 4) | inferred |
| 205 | 0x43b70c | (unique, 0x10000540, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 206 | 0x43b70c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000540, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000540, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 207 | 0x43b710 | (unique, 0x100009ac, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x100009ac, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 208 | 0x43b710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x43b710 | (unique, 0xc200, 8) = cast((unique, 0x100009ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100009ac, 8) | inferred |
| 210 | 0x43b718 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 211 | 0x43b71c | if ((register, 0x108, 1)) goto (ram, 0x43bb30, 1) |  | (ram, 0x43bb30, 1), (register, 0x108, 1) | inferred |
| 212 | 0x43b740 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 213 | 0x43b740 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 214 | 0x43b740 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 215 | 0x43b740 | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |
| 216 | 0x43b740 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 217 | 0x43b740 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 218 | 0x43b744 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000710, 8) | exact |
| 219 | 0x43b744 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 220 | 0x43b744 | (unique, 0x10000550, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 221 | 0x43b744 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000550, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000550, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 222 | 0x43b744 | (unique, 0x10000710, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000710, 8) | (unique, 0xbe00, 8) | inferred |
| 223 | 0x43b748 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 224 | 0x43b74c | if ((register, 0x108, 1)) goto (ram, 0x43b764, 1) |  | (ram, 0x43b764, 1), (register, 0x108, 1) | inferred |
| 225 | 0x43b758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 226 | 0x43b758 | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0x9be3e0, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0x9be3e0, 8) | inferred |
| 227 | 0x43b758 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ff, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ff, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 228 | 0x43b760 | branch((ram, 0x43b768, 1)) |  | (ram, 0x43b768, 1) | inferred |
| 229 | 0x43b764 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x43b768 | (stack, 0xffffffffffffff48, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 231 | 0x43b778 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000718, 8), (unique, 0x100001f7, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000718, 8), (unique, 0x100001f7, 8... | inferred |
| 232 | 0x43b778 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100006db, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100006db, 4), (const, 0x175, 4) | inferred |
| 233 | 0x43b778 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100006df, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100006df, 8), (const, 0x175, 4) | inferred |
| 234 | 0x43b778 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x175, 4) | inferred |
| 235 | 0x43b778 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x175, 4) | inferred |
| 236 | 0x43b778 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x175, 4) | inferred |
| 237 | 0x43b778 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x175, 4) | inferred |
| 238 | 0x43b778 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x175, 4) | inferred |
| 239 | 0x43b778 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x175, 4) | inferred |
| 240 | 0x43b778 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x175, 4) | inferred |
| 241 | 0x43b778 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x175, 4) | inferred |
| 242 | 0x43b778 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x175, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x175, 4) | inferred |
| 243 | 0x43b778 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x175, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x175, 4) | inferred |
| 244 | 0x43b778 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x175, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x175, 4) | inferred |
| 245 | 0x43b778 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x175, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x175, 4) | inferred |
| 246 | 0x43b778 | (unique, 0x100001f7, 8) = copy((const, 0x8390c0, 8)) | (unique, 0x100001f7, 8) | (const, 0x8390c0, 8) | inferred |
| 247 | 0x43b778 | (unique, 0x10000718, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000718, 8) | (register, 0x4008, 8) | inferred |
| 248 | 0x43b77c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 249 | 0x43b77c | if ((unique, 0x31500, 1)) goto (ram, 0x43b934, 1) |  | (ram, 0x43b934, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x43b77c | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x43b780 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 252 | 0x43b784 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 253 | 0x43b788 | (register, 0x4000, 8) = (ram, 0x3263f0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3263f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x43b788 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x187, 4) | inferred |
| 255 | 0x43b788 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x187, 4) | inferred |
| 256 | 0x43b788 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x187, 4) | inferred |
| 257 | 0x43b788 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x187, 4) | inferred |
| 258 | 0x43b788 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x187, 4) | inferred |
| 259 | 0x43b788 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x187, 4) | inferred |
| 260 | 0x43b788 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x187, 4) | inferred |
| 261 | 0x43b788 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x187, 4) | inferred |
| 262 | 0x43b788 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x187, 4) | inferred |
| 263 | 0x43b788 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x187, 4) | inferred |
| 264 | 0x43b788 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x187, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x187, 4) | inferred |
| 265 | 0x43b788 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x187, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x187, 4) | inferred |
| 266 | 0x43b788 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x187, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x187, 4) | inferred |
| 267 | 0x43b788 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x187, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x187, 4) | inferred |
| 268 | 0x43b78c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x43b78c | if ((unique, 0x31600, 1)) goto (ram, 0x43b708, 1) |  | (ram, 0x43b708, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x43b7a4 | (unique, 0x100001e0, 1) = copy((const, 0x0, 1)) | (unique, 0x100001e0, 1) | (const, 0x0, 1) | inferred |
| 271 | 0x43b7b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 272 | 0x43b7b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x43b7b0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 274 | 0x43b7b0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 275 | 0x43b7b0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 276 | 0x43b7b0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 277 | 0x43b7b0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 278 | 0x43b7b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 279 | 0x43b7b0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 280 | 0x43b7b0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 281 | 0x43b7b0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 282 | 0x43b7b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 283 | 0x43b7b0 | (unique, 0x100001d9, 1) = phi((unique, 0x100001e0, 1), (unique, 0x100001dc, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001e0, 1), (unique, 0x100001dc, 1) | inferred |
| 284 | 0x43b7b0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 285 | 0x43b7b0 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 286 | 0x43b7b0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 287 | 0x43b7b0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 288 | 0x43b7b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 289 | 0x43b7b4 | if ((unique, 0x31500, 1)) goto (ram, 0x43b920, 1) |  | (ram, 0x43b920, 1), (unique, 0x31500, 1) | inferred |
| 290 | 0x43b7b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 291 | 0x43b7bc | if ((register, 0x108, 1)) goto (ram, 0x43b920, 1) |  | (ram, 0x43b920, 1), (register, 0x108, 1) | inferred |
| 292 | 0x43b7c0 | if ((unique, 0x100001d9, 1)) goto (ram, 0x43b820, 1) |  | (ram, 0x43b820, 1), (unique, 0x100001d9, 1) | inferred |
| 293 | 0x43b7c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 294 | 0x43b7c8 | if ((register, 0x108, 1)) goto (ram, 0x43b7e4, 1) |  | (ram, 0x43b7e4, 1), (register, 0x108, 1) | inferred |
| 295 | 0x43b7cc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 296 | 0x43b7cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x43b7d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 298 | 0x43b7d4 | if ((register, 0x108, 1)) goto (ram, 0x43b7e4, 1) |  | (ram, 0x43b7e4, 1), (register, 0x108, 1) | inferred |
| 299 | 0x43b7d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 300 | 0x43b7d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 301 | 0x43b7dc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 302 | 0x43b7e0 | if ((register, 0x108, 1)) goto (ram, 0x43b850, 1) |  | (ram, 0x43b850, 1), (register, 0x108, 1) | inferred |
| 303 | 0x43b7e8 | if ((unique, 0x100001d9, 1)) goto (ram, 0x43b920, 1) |  | (ram, 0x43b920, 1), (unique, 0x100001d9, 1) | inferred |
| 304 | 0x43b7ec | (register, 0x4000, 8) = (ram, 0x330fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330fd0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x43b7ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1df, 4) | inferred |
| 306 | 0x43b7ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1df, 4) | inferred |
| 307 | 0x43b7ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1df, 4) | inferred |
| 308 | 0x43b7ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1df, 4) | inferred |
| 309 | 0x43b7ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1df, 4) | inferred |
| 310 | 0x43b7ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1df, 4) | inferred |
| 311 | 0x43b7ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1df, 4) | inferred |
| 312 | 0x43b7ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1df, 4) | inferred |
| 313 | 0x43b7ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1df, 4) | inferred |
| 314 | 0x43b7ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1df, 4) | inferred |
| 315 | 0x43b7ec | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1df, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1df, 4) | inferred |
| 316 | 0x43b7ec | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1df, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1df, 4) | inferred |
| 317 | 0x43b7ec | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1df, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1df, 4) | inferred |
| 318 | 0x43b7ec | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1df, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1df, 4) | inferred |
| 319 | 0x43b7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x43b7f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 321 | 0x43b7f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 322 | 0x43b7f8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1e5, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1e5, 4) | inferred |
| 323 | 0x43b7f8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1e5, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1e5, 4) | inferred |
| 324 | 0x43b7f8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1e5, 4) | inferred |
| 325 | 0x43b7f8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1e5, 4) | inferred |
| 326 | 0x43b7f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 327 | 0x43b7fc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 328 | 0x43b800 | if ((register, 0x108, 1)) goto (ram, 0x43b858, 1) |  | (ram, 0x43b858, 1), (register, 0x108, 1) | inferred |
| 329 | 0x43b808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 330 | 0x43b808 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff48, 8), (unique, 0x10000882, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff48, 8), (unique, 0x10000882, 8), (const, 0x... | inferred |
| 331 | 0x43b808 | (unique, 0x10000882, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000882, 8) | (register, 0x4040, 8) | inferred |
| 332 | 0x43b80c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 333 | 0x43b80c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1f9, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1f9, 4) | inferred |
| 334 | 0x43b80c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1f9, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1f9, 4) | inferred |
| 335 | 0x43b80c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1f9, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1f9, 4) | inferred |
| 336 | 0x43b80c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1f9, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1f9, 4) | inferred |
| 337 | 0x43b80c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 338 | 0x43b810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x43b810 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 340 | 0x43b814 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 341 | 0x43b818 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 342 | 0x43b818 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x206, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x206, 4) | inferred |
| 343 | 0x43b818 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x206, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x206, 4) | inferred |
| 344 | 0x43b818 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x206, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x206, 4) | inferred |
| 345 | 0x43b818 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x206, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x206, 4) | inferred |
| 346 | 0x43b818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 347 | 0x43b81c | branch((ram, 0x43b85c, 1)) |  | (ram, 0x43b85c, 1) | inferred |
| 348 | 0x43b820 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x69, 1) | inferred |
| 349 | 0x43b824 | if ((register, 0x108, 1)) goto (ram, 0x43b850, 1) |  | (ram, 0x43b850, 1), (register, 0x108, 1) | inferred |
| 350 | 0x43b828 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 351 | 0x43b828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 352 | 0x43b82c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 353 | 0x43b830 | if ((register, 0x108, 1)) goto (ram, 0x43b850, 1) |  | (ram, 0x43b850, 1), (register, 0x108, 1) | inferred |
| 354 | 0x43b834 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 355 | 0x43b834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x43b838 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 357 | 0x43b83c | if ((register, 0x108, 1)) goto (ram, 0x43b850, 1) |  | (ram, 0x43b850, 1), (register, 0x108, 1) | inferred |
| 358 | 0x43b840 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 359 | 0x43b840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x43b844 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 361 | 0x43b84c | branch((ram, 0x43b920, 1)) |  | (ram, 0x43b920, 1) | inferred |
| 362 | 0x43b850 | (unique, 0x100001de, 1) = copy((const, 0x0, 1)) | (unique, 0x100001de, 1) | (const, 0x0, 1) | inferred |
| 363 | 0x43b854 | branch((ram, 0x43b920, 1)) |  | (ram, 0x43b920, 1) | inferred |
| 364 | 0x43b858 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 365 | 0x43b858 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2af, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2af, 4) | inferred |
| 366 | 0x43b858 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x2af, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x2af, 4) | inferred |
| 367 | 0x43b858 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x2af, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x2af, 4) | inferred |
| 368 | 0x43b858 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x2af, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x2af, 4) | inferred |
| 369 | 0x43b858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 370 | 0x43b85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000568, 8) | exact |
| 371 | 0x43b85c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 372 | 0x43b85c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 373 | 0x43b85c | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 374 | 0x43b85c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 375 | 0x43b85c | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x43b85c | (unique, 0x10000568, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 377 | 0x43b864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x43b864 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 379 | 0x43b868 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x43b868 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x20f, 4) | inferred |
| 381 | 0x43b868 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x20f, 4) | inferred |
| 382 | 0x43b868 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x20f, 4) | inferred |
| 383 | 0x43b868 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x20f, 4) | inferred |
| 384 | 0x43b868 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x20f, 4) | inferred |
| 385 | 0x43b868 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x20f, 4) | inferred |
| 386 | 0x43b868 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x20f, 4) | inferred |
| 387 | 0x43b868 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x20f, 4) | inferred |
| 388 | 0x43b868 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20f, 4) | inferred |
| 389 | 0x43b868 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20f, 4) | inferred |
| 390 | 0x43b868 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x20f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x20f, 4) | inferred |
| 391 | 0x43b868 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x20f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x20f, 4) | inferred |
| 392 | 0x43b868 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x20f, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x20f, 4) | inferred |
| 393 | 0x43b868 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x20f, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x20f, 4) | inferred |
| 394 | 0x43b878 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x43b878 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 396 | 0x43b87c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 397 | 0x43b87c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 398 | 0x43b880 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000088a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000088a, 1), (const, 0x0, 1) | inferred |
| 399 | 0x43b880 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b894, 1) |  | (ram, 0x43b894, 1), (unique, 0x30c00, 1) | inferred |
| 400 | 0x43b880 | (unique, 0x1000088a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000088a, 1) | (unique, 0x4b700, 1) | inferred |
| 401 | 0x43b884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 402 | 0x43b884 | (unique, 0x100002ef, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 403 | 0x43b88c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x34, 8) | inferred |
| 404 | 0x43b890 | branch((ram, 0x43b898, 1)) |  | (ram, 0x43b898, 1) | inferred |
| 405 | 0x43b894 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x43b898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 407 | 0x43b898 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 408 | 0x43b898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 409 | 0x43b89c | (unique, 0x24300, 1) = int_and((unique, 0x1000088b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000088b, 1), (const, 0x7, 1) | inferred |
| 410 | 0x43b89c | (unique, 0x1000088b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000088b, 1) | (unique, 0x4a100, 1) | inferred |
| 411 | 0x43b8a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x5, 1) | inferred |
| 412 | 0x43b8a4 | if ((register, 0x108, 1)) goto (ram, 0x43b8e8, 1) |  | (ram, 0x43b8e8, 1), (register, 0x108, 1) | inferred |
| 413 | 0x43b8a8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 414 | 0x43b8ac | if ((register, 0x108, 1)) goto (ram, 0x43b91c, 1) |  | (ram, 0x43b91c, 1), (register, 0x108, 1) | inferred |
| 415 | 0x43b8b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100008bc, 8) | exact |
| 416 | 0x43b8b4 | (unique, 0x10000578, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 417 | 0x43b8b4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000578, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000578, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 418 | 0x43b8b4 | (unique, 0x100008bc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008bc, 8) | (unique, 0xbe00, 8) | inferred |
| 419 | 0x43b8b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 420 | 0x43b8b8 | (unique, 0x100002ff, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (ram, 0xcc3bc8, 8), (const, 0x0, 8) | inferred |
| 421 | 0x43b8bc | (register, 0x4048, 8) = (unique, 0x100008c4, 8) - (unique, 0x100008cc, 8) | (register, 0x4048, 8) | (unique, 0x100008c4, 8), (unique, 0x100008cc, 8) | exact |
| 422 | 0x43b8bc | (unique, 0x100008c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8) | inferred |
| 423 | 0x43b8bc | (unique, 0x100008cc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008cc, 8) | (register, 0x4048, 8) | inferred |
| 424 | 0x43b8c0 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 425 | 0x43b8c4 | (register, 0x4048, 4) = int_mult((unique, 0x100001aa, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x100001aa, 4), (const, 0xaaaaaaab, 4) | inferred |
| 426 | 0x43b8c8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 427 | 0x43b8c8 | (unique, 0x100001aa, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100001aa, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 428 | 0x43b8cc | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 429 | 0x43b8cc | if ((unique, 0x2200, 1)) goto (ram, 0x43b8d4, 1) |  | (ram, 0x43b8d4, 1), (unique, 0x2200, 1) | inferred |
| 430 | 0x43b8cc | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 431 | 0x43b8d0 | *((unique, 0x100008d4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100008d4, 8), (unique, 0x74a00, 2) | exact |
| 432 | 0x43b8d0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x25a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x25a, 4) | inferred |
| 433 | 0x43b8d0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x25a, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x25a, 4) | inferred |
| 434 | 0x43b8d0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x25a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x25a, 4) | inferred |
| 435 | 0x43b8d0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x25a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x25a, 4) | inferred |
| 436 | 0x43b8d0 | (unique, 0x10000588, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 437 | 0x43b8d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000588, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000588, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 438 | 0x43b8d0 | (unique, 0x100008d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008d4, 8) | (unique, 0xbe00, 8) | inferred |
| 439 | 0x43b8d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100008dc, 8) | exact |
| 440 | 0x43b8d4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 441 | 0x43b8d4 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 442 | 0x43b8d4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 443 | 0x43b8d4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 444 | 0x43b8d4 | (unique, 0x10000598, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 445 | 0x43b8d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000598, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000598, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 446 | 0x43b8d4 | (unique, 0x100008dc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008dc, 8) | (unique, 0xbe00, 8) | inferred |
| 447 | 0x43b8d8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 448 | 0x43b8dc | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 449 | 0x43b8dc | if ((unique, 0x2b00, 1)) goto (ram, 0x43b91c, 1) |  | (ram, 0x43b91c, 1), (unique, 0x2b00, 1) | inferred |
| 450 | 0x43b8e0 | *((unique, 0x100008e4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100008e4, 8), (unique, 0x74a00, 2) | exact |
| 451 | 0x43b8e0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x26c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x26c, 4) | inferred |
| 452 | 0x43b8e0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x26c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x26c, 4) | inferred |
| 453 | 0x43b8e0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x26c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x26c, 4) | inferred |
| 454 | 0x43b8e0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x26c, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x26c, 4) | inferred |
| 455 | 0x43b8e0 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 456 | 0x43b8e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005a8, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a8, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 457 | 0x43b8e0 | (unique, 0x100008e4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008e4, 8) | (unique, 0xbe00, 8) | inferred |
| 458 | 0x43b8e4 | branch((ram, 0x43b91c, 1)) |  | (ram, 0x43b91c, 1) | inferred |
| 459 | 0x43b8ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000088c, 8) | exact |
| 460 | 0x43b8ec | (unique, 0x100005b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x43b8ec | (unique, 0xbe00, 8) = ptradd((unique, 0x100005b8, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005b8, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 462 | 0x43b8ec | (unique, 0x1000088c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000088c, 8) | (unique, 0xbe00, 8) | inferred |
| 463 | 0x43b8f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 464 | 0x43b8f0 | (unique, 0x10000307, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 465 | 0x43b8f4 | (register, 0x4048, 8) = (unique, 0x10000894, 8) - (unique, 0x1000089c, 8) | (register, 0x4048, 8) | (unique, 0x10000894, 8), (unique, 0x1000089c, 8) | exact |
| 466 | 0x43b8f4 | (unique, 0x10000894, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000894, 8) | (register, 0x4000, 8) | inferred |
| 467 | 0x43b8f4 | (unique, 0x1000089c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000089c, 8) | (register, 0x4048, 8) | inferred |
| 468 | 0x43b8f8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 469 | 0x43b8fc | (register, 0x4048, 4) = int_mult((unique, 0x100001b2, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x100001b2, 4), (const, 0xaaaaaaab, 4) | inferred |
| 470 | 0x43b900 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 471 | 0x43b900 | (unique, 0x100001b2, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100001b2, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 472 | 0x43b904 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 473 | 0x43b904 | if ((unique, 0x2200, 1)) goto (ram, 0x43b90c, 1) |  | (ram, 0x43b90c, 1), (unique, 0x2200, 1) | inferred |
| 474 | 0x43b904 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 475 | 0x43b908 | *((unique, 0x100008a4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100008a4, 8), (unique, 0x74a00, 2) | exact |
| 476 | 0x43b908 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x299, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x299, 4) | inferred |
| 477 | 0x43b908 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x299, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x299, 4) | inferred |
| 478 | 0x43b908 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x299, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x299, 4) | inferred |
| 479 | 0x43b908 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x299, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x299, 4) | inferred |
| 480 | 0x43b908 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 481 | 0x43b908 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005c8, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c8, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 482 | 0x43b908 | (unique, 0x100008a4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008a4, 8) | (unique, 0xbe00, 8) | inferred |
| 483 | 0x43b90c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100008ac, 8) | exact |
| 484 | 0x43b90c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 485 | 0x43b90c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 486 | 0x43b90c | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 487 | 0x43b90c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 488 | 0x43b90c | (unique, 0x100005d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 489 | 0x43b90c | (unique, 0xbe00, 8) = ptradd((unique, 0x100005d8, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005d8, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 490 | 0x43b90c | (unique, 0x100008ac, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008ac, 8) | (unique, 0xbe00, 8) | inferred |
| 491 | 0x43b910 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 492 | 0x43b914 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 493 | 0x43b914 | if ((unique, 0x2b00, 1)) goto (ram, 0x43b91c, 1) |  | (ram, 0x43b91c, 1), (unique, 0x2b00, 1) | inferred |
| 494 | 0x43b918 | *((unique, 0x100008b4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100008b4, 8), (unique, 0x74a00, 2) | exact |
| 495 | 0x43b918 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2ab, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2ab, 4) | inferred |
| 496 | 0x43b918 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x2ab, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x2ab, 4) | inferred |
| 497 | 0x43b918 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x2ab, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x2ab, 4) | inferred |
| 498 | 0x43b918 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x2ab, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x2ab, 4) | inferred |
| 499 | 0x43b918 | (unique, 0x100005e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x43b5f4\n0x43b648"]
    BB1["Block 1\n0x43b65c\n0x43b65c"]
    BB2["Block 2\n0x43b64c\n0x43b658"]
    BB3["Block 3\n0x43b660\n0x43b66c"]
    BB4["Block 4\n0x43b670\n0x43b67c"]
    BB5["Block 5\n0x43b744\n0x43b74c"]
    BB6["Block 6\n0x43b764\n0x43b764"]
    BB7["Block 7\n0x43b750\n0x43b760"]
    BB8["Block 8\n0x43b768\n0x43b77c"]
    BB9["Block 9\n0x43b934\n0x43b9ac"]
    BB10["Block 10\n0x43b9b0\n0x43b9c4"]
    BB11["Block 11\n0x43b9c8\n0x43b9e4"]
    BB12["Block 12\n0x43ba04\n0x43ba04"]
    BB13["Block 13\n0x43b9e8\n0x43ba00"]
    BB14["Block 14\n0x43ba08\n0x43ba2c"]
    BB15["Block 15\n0x43ba40\n0x43ba40"]
    BB16["Block 16\n0x43ba30\n0x43ba3c"]
    BB17["Block 17\n0x43ba44\n0x43ba50"]
    BB18["Block 18\n0x43ba9c\n0x43bac0"]
    BB19["Block 19\n0x43bac4\n0x43bac4"]
    BB20["Block 20\n0x43bac8\n0x43bad0"]
    BB21["Block 21\n0x43bad4\n0x43bad4"]
    BB22["Block 22\n0x43ba54\n0x43ba58"]
    BB23["Block 23\n0x43ba5c\n0x43ba80"]
    BB24["Block 24\n0x43ba84\n0x43ba84"]
    BB25["Block 25\n0x43ba88\n0x43ba90"]
    BB26["Block 26\n0x43ba94\n0x43ba98"]
    BB27["Block 27\n0x43bad8\n0x43bae4"]
    BB28["Block 28\n0x43bae8\n0x43baf0"]
    BB29["Block 29\n0x43baf4\n0x43bb04"]
    BB30["Block 30\n0x43bb08\n0x43bb20"]
    BB31["Block 31\n0x43bb24\n0x43bb2c"]
    BB32["Block 32\n0x43b780\n0x43b78c"]
    BB33["Block 33\n0x43b790\n0x43b7ac"]
    BB34["Block 34\n0x43b7b0\n0x43b7b4"]
    BB35["Block 35\n0x43b7b8\n0x43b7bc"]
    BB36["Block 36\n0x43b7c0\n0x43b7c0"]
    BB37["Block 37\n0x43b820\n0x43b824"]
    BB38["Block 38\n0x43b828\n0x43b830"]
    BB39["Block 39\n0x43b834\n0x43b83c"]
    BB40["Block 40\n0x43b840\n0x43b84c"]
    BB41["Block 41\n0x43b7c4\n0x43b7c8"]
    BB42["Block 42\n0x43b7cc\n0x43b7d4"]
    BB43["Block 43\n0x43b7d8\n0x43b7e0"]
    BB44["Block 44\n0x43b7e4\n0x43b7e8"]
    BB45["Block 45\n0x43b7ec\n0x43b800"]
    BB46["Block 46\n0x43b858\n0x43b858"]
    BB47["Block 47\n0x43b804\n0x43b81c"]
    BB48["Block 48\n0x43b85c\n0x43b880"]
    BB49["Block 49\n0x43b894\n0x43b894"]
    BB50["Block 50\n0x43b884\n0x43b890"]
    BB51["Block 51\n0x43b898\n0x43b8a4"]
    BB52["Block 52\n0x43b8e8\n0x43b904"]
    BB53["Block 53\n0x43b908\n0x43b908"]
    BB54["Block 54\n0x43b90c\n0x43b914"]
    BB55["Block 55\n0x43b918\n0x43b918"]
    BB56["Block 56\n0x43b8a8\n0x43b8ac"]
    BB57["Block 57\n0x43b8b0\n0x43b8cc"]
    BB58["Block 58\n0x43b8d0\n0x43b8d0"]
    BB59["Block 59\n0x43b8d4\n0x43b8dc"]
    BB60["Block 60\n0x43b8e0\n0x43b8e4"]
    BB61["Block 61\n0x43b91c\n0x43b91c"]
    BB62["Block 62\n0x43b850\n0x43b854"]
    BB63["Block 63\n0x43b920\n0x43b92c"]
    BB64["Block 64\n0x43b680\n0x43b704"]
    BB65["Block 65\n0x43b708\n0x43b71c"]
    BB66["Block 66\n0x43bb30\n0x43bb30"]
    BB67["Block 67\n0x43b720\n0x43b740"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB64
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB64
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB11
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB65
    BB32 -->|"branch false"| BB65
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB63
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB63
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB62
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB62
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB62
    BB40 -->|"fallthrough"| BB63
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB62
    BB44 -->|"branch false"| BB63
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB34
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b5f4 | 0x43b648 | 0 | 2 |
| 1 | 0x43b65c | 0x43b65c | 1 | 1 |
| 2 | 0x43b64c | 0x43b658 | 1 | 1 |
| 3 | 0x43b660 | 0x43b66c | 2 | 2 |
| 4 | 0x43b670 | 0x43b67c | 1 | 2 |
| 5 | 0x43b744 | 0x43b74c | 1 | 2 |
| 6 | 0x43b764 | 0x43b764 | 1 | 1 |
| 7 | 0x43b750 | 0x43b760 | 1 | 1 |
| 8 | 0x43b768 | 0x43b77c | 2 | 2 |
| 9 | 0x43b934 | 0x43b9ac | 1 | 2 |
| 10 | 0x43b9b0 | 0x43b9c4 | 1 | 1 |
| 11 | 0x43b9c8 | 0x43b9e4 | 2 | 2 |
| 12 | 0x43ba04 | 0x43ba04 | 1 | 1 |
| 13 | 0x43b9e8 | 0x43ba00 | 1 | 1 |
| 14 | 0x43ba08 | 0x43ba2c | 2 | 2 |
| 15 | 0x43ba40 | 0x43ba40 | 1 | 1 |
| 16 | 0x43ba30 | 0x43ba3c | 1 | 1 |
| 17 | 0x43ba44 | 0x43ba50 | 2 | 2 |
| 18 | 0x43ba9c | 0x43bac0 | 1 | 2 |
| 19 | 0x43bac4 | 0x43bac4 | 1 | 1 |
| 20 | 0x43bac8 | 0x43bad0 | 2 | 2 |
| 21 | 0x43bad4 | 0x43bad4 | 1 | 1 |
| 22 | 0x43ba54 | 0x43ba58 | 1 | 2 |
| 23 | 0x43ba5c | 0x43ba80 | 1 | 2 |
| 24 | 0x43ba84 | 0x43ba84 | 1 | 1 |
| 25 | 0x43ba88 | 0x43ba90 | 2 | 2 |
| 26 | 0x43ba94 | 0x43ba98 | 1 | 1 |
| 27 | 0x43bad8 | 0x43bae4 | 5 | 2 |
| 28 | 0x43bae8 | 0x43baf0 | 2 | 2 |
| 29 | 0x43baf4 | 0x43bb04 | 1 | 1 |
| 30 | 0x43bb08 | 0x43bb20 | 2 | 2 |
| 31 | 0x43bb24 | 0x43bb2c | 2 | 1 |
| 32 | 0x43b780 | 0x43b78c | 1 | 2 |
| 33 | 0x43b790 | 0x43b7ac | 1 | 1 |
| 34 | 0x43b7b0 | 0x43b7b4 | 2 | 2 |
| 35 | 0x43b7b8 | 0x43b7bc | 1 | 2 |
| 36 | 0x43b7c0 | 0x43b7c0 | 1 | 2 |
| 37 | 0x43b820 | 0x43b824 | 1 | 2 |
| 38 | 0x43b828 | 0x43b830 | 1 | 2 |
| 39 | 0x43b834 | 0x43b83c | 1 | 2 |
| 40 | 0x43b840 | 0x43b84c | 1 | 1 |
| 41 | 0x43b7c4 | 0x43b7c8 | 1 | 2 |
| 42 | 0x43b7cc | 0x43b7d4 | 1 | 2 |
| 43 | 0x43b7d8 | 0x43b7e0 | 1 | 2 |
| 44 | 0x43b7e4 | 0x43b7e8 | 3 | 2 |
| 45 | 0x43b7ec | 0x43b800 | 1 | 2 |
| 46 | 0x43b858 | 0x43b858 | 1 | 1 |
| 47 | 0x43b804 | 0x43b81c | 1 | 1 |
| 48 | 0x43b85c | 0x43b880 | 2 | 2 |
| 49 | 0x43b894 | 0x43b894 | 1 | 1 |
| 50 | 0x43b884 | 0x43b890 | 1 | 1 |
| 51 | 0x43b898 | 0x43b8a4 | 2 | 2 |
| 52 | 0x43b8e8 | 0x43b904 | 1 | 2 |
| 53 | 0x43b908 | 0x43b908 | 1 | 1 |
| 54 | 0x43b90c | 0x43b914 | 2 | 2 |
| 55 | 0x43b918 | 0x43b918 | 1 | 1 |
| 56 | 0x43b8a8 | 0x43b8ac | 1 | 2 |
| 57 | 0x43b8b0 | 0x43b8cc | 1 | 2 |
| 58 | 0x43b8d0 | 0x43b8d0 | 1 | 1 |
| 59 | 0x43b8d4 | 0x43b8dc | 2 | 2 |
| 60 | 0x43b8e0 | 0x43b8e4 | 1 | 1 |
| 61 | 0x43b91c | 0x43b91c | 5 | 1 |
| 62 | 0x43b850 | 0x43b854 | 4 | 1 |
| 63 | 0x43b920 | 0x43b92c | 6 | 2 |
| 64 | 0x43b680 | 0x43b704 | 2 | 1 |
| 65 | 0x43b708 | 0x43b71c | 4 | 2 |
| 66 | 0x43bb30 | 0x43bb30 | 1 | 0 |
| 67 | 0x43b720 | 0x43b740 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x43b5f4\n0x43b64b"]
    BB1["Block 1\n0x43b64c\n0x43b65b"]
    BB2["Block 2\n0x43b65c\n0x43b65f"]
    BB3["Block 3\n0x43b660\n0x43b66f"]
    BB4["Block 4\n0x43b670\n0x43b67f"]
    BB5["Block 5\n0x43b680\n0x43b707"]
    BB6["Block 6\n0x43b708\n0x43b71f"]
    BB7["Block 7\n0x43b720\n0x43b743"]
    BB8["Block 8\n0x43b744\n0x43b74f"]
    BB9["Block 9\n0x43b750\n0x43b763"]
    BB10["Block 10\n0x43b764\n0x43b767"]
    BB11["Block 11\n0x43b768\n0x43b77f"]
    BB12["Block 12\n0x43b780\n0x43b78f"]
    BB13["Block 13\n0x43b790\n0x43b7af"]
    BB14["Block 14\n0x43b7b0\n0x43b7b7"]
    BB15["Block 15\n0x43b7b8\n0x43b7bf"]
    BB16["Block 16\n0x43b7c0\n0x43b7c3"]
    BB17["Block 17\n0x43b7c4\n0x43b7cb"]
    BB18["Block 18\n0x43b7cc\n0x43b7d7"]
    BB19["Block 19\n0x43b7d8\n0x43b7e3"]
    BB20["Block 20\n0x43b7e4\n0x43b7eb"]
    BB21["Block 21\n0x43b7ec\n0x43b803"]
    BB22["Block 22\n0x43b804\n0x43b81f"]
    BB23["Block 23\n0x43b820\n0x43b827"]
    BB24["Block 24\n0x43b828\n0x43b833"]
    BB25["Block 25\n0x43b834\n0x43b83f"]
    BB26["Block 26\n0x43b840\n0x43b84f"]
    BB27["Block 27\n0x43b850\n0x43b857"]
    BB28["Block 28\n0x43b858\n0x43b85b"]
    BB29["Block 29\n0x43b85c\n0x43b883"]
    BB30["Block 30\n0x43b884\n0x43b893"]
    BB31["Block 31\n0x43b894\n0x43b897"]
    BB32["Block 32\n0x43b898\n0x43b8a7"]
    BB33["Block 33\n0x43b8a8\n0x43b8af"]
    BB34["Block 34\n0x43b8b0\n0x43b8cf"]
    BB35["Block 35\n0x43b8d0\n0x43b8d3"]
    BB36["Block 36\n0x43b8d4\n0x43b8df"]
    BB37["Block 37\n0x43b8e0\n0x43b8e7"]
    BB38["Block 38\n0x43b8e8\n0x43b907"]
    BB39["Block 39\n0x43b908\n0x43b90b"]
    BB40["Block 40\n0x43b90c\n0x43b917"]
    BB41["Block 41\n0x43b918\n0x43b91b"]
    BB42["Block 42\n0x43b91c\n0x43b91f"]
    BB43["Block 43\n0x43b920\n0x43b92f"]
    BB44["Block 44\n0x43b930\n0x43b933"]
    BB45["Block 45\n0x43b934\n0x43b9af"]
    BB46["Block 46\n0x43b9b0\n0x43b9c7"]
    BB47["Block 47\n0x43b9c8\n0x43b9e7"]
    BB48["Block 48\n0x43b9e8\n0x43ba03"]
    BB49["Block 49\n0x43ba04\n0x43ba07"]
    BB50["Block 50\n0x43ba08\n0x43ba2f"]
    BB51["Block 51\n0x43ba30\n0x43ba3f"]
    BB52["Block 52\n0x43ba40\n0x43ba43"]
    BB53["Block 53\n0x43ba44\n0x43ba53"]
    BB54["Block 54\n0x43ba54\n0x43ba5b"]
    BB55["Block 55\n0x43ba5c\n0x43ba83"]
    BB56["Block 56\n0x43ba84\n0x43ba87"]
    BB57["Block 57\n0x43ba88\n0x43ba93"]
    BB58["Block 58\n0x43ba94\n0x43ba9b"]
    BB59["Block 59\n0x43ba9c\n0x43bac3"]
    BB60["Block 60\n0x43bac4\n0x43bac7"]
    BB61["Block 61\n0x43bac8\n0x43bad3"]
    BB62["Block 62\n0x43bad4\n0x43bad7"]
    BB63["Block 63\n0x43bad8\n0x43bae7"]
    BB64["Block 64\n0x43bae8\n0x43baf3"]
    BB65["Block 65\n0x43baf4\n0x43bb07"]
    BB66["Block 66\n0x43bb08\n0x43bb23"]
    BB67["Block 67\n0x43bb24\n0x43bb2f"]
    BB68["Block 68\n0x43bb30\n0x43bb33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB68
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB45
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB43
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB43
    BB27 -->|"UNCONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB14
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB6
    BB45 -->|"CONDITIONAL JUMP"| BB64
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB63
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB47
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43b5f4 | 0x43b64b | 22 |
| 1 | 0x43b64c | 0x43b65b | 4 |
| 2 | 0x43b65c | 0x43b65f | 1 |
| 3 | 0x43b660 | 0x43b66f | 4 |
| 4 | 0x43b670 | 0x43b67f | 4 |
| 5 | 0x43b680 | 0x43b707 | 34 |
| 6 | 0x43b708 | 0x43b71f | 6 |
| 7 | 0x43b720 | 0x43b743 | 9 |
| 8 | 0x43b744 | 0x43b74f | 3 |
| 9 | 0x43b750 | 0x43b763 | 5 |
| 10 | 0x43b764 | 0x43b767 | 1 |
| 11 | 0x43b768 | 0x43b77f | 6 |
| 12 | 0x43b780 | 0x43b78f | 4 |
| 13 | 0x43b790 | 0x43b7af | 8 |
| 14 | 0x43b7b0 | 0x43b7b7 | 2 |
| 15 | 0x43b7b8 | 0x43b7bf | 2 |
| 16 | 0x43b7c0 | 0x43b7c3 | 1 |
| 17 | 0x43b7c4 | 0x43b7cb | 2 |
| 18 | 0x43b7cc | 0x43b7d7 | 3 |
| 19 | 0x43b7d8 | 0x43b7e3 | 3 |
| 20 | 0x43b7e4 | 0x43b7eb | 2 |
| 21 | 0x43b7ec | 0x43b803 | 6 |
| 22 | 0x43b804 | 0x43b81f | 7 |
| 23 | 0x43b820 | 0x43b827 | 2 |
| 24 | 0x43b828 | 0x43b833 | 3 |
| 25 | 0x43b834 | 0x43b83f | 3 |
| 26 | 0x43b840 | 0x43b84f | 4 |
| 27 | 0x43b850 | 0x43b857 | 2 |
| 28 | 0x43b858 | 0x43b85b | 1 |
| 29 | 0x43b85c | 0x43b883 | 10 |
| 30 | 0x43b884 | 0x43b893 | 4 |
| 31 | 0x43b894 | 0x43b897 | 1 |
| 32 | 0x43b898 | 0x43b8a7 | 4 |
| 33 | 0x43b8a8 | 0x43b8af | 2 |
| 34 | 0x43b8b0 | 0x43b8cf | 8 |
| 35 | 0x43b8d0 | 0x43b8d3 | 1 |
| 36 | 0x43b8d4 | 0x43b8df | 3 |
| 37 | 0x43b8e0 | 0x43b8e7 | 2 |
| 38 | 0x43b8e8 | 0x43b907 | 8 |
| 39 | 0x43b908 | 0x43b90b | 1 |
| 40 | 0x43b90c | 0x43b917 | 3 |
| 41 | 0x43b918 | 0x43b91b | 1 |
| 42 | 0x43b91c | 0x43b91f | 1 |
| 43 | 0x43b920 | 0x43b92f | 4 |
| 44 | 0x43b930 | 0x43b933 | 1 |
| 45 | 0x43b934 | 0x43b9af | 31 |
| 46 | 0x43b9b0 | 0x43b9c7 | 6 |
| 47 | 0x43b9c8 | 0x43b9e7 | 8 |
| 48 | 0x43b9e8 | 0x43ba03 | 7 |
| 49 | 0x43ba04 | 0x43ba07 | 1 |
| 50 | 0x43ba08 | 0x43ba2f | 10 |
| 51 | 0x43ba30 | 0x43ba3f | 4 |
| 52 | 0x43ba40 | 0x43ba43 | 1 |
| 53 | 0x43ba44 | 0x43ba53 | 4 |
| 54 | 0x43ba54 | 0x43ba5b | 2 |
| 55 | 0x43ba5c | 0x43ba83 | 10 |
| 56 | 0x43ba84 | 0x43ba87 | 1 |
| 57 | 0x43ba88 | 0x43ba93 | 3 |
| 58 | 0x43ba94 | 0x43ba9b | 2 |
| 59 | 0x43ba9c | 0x43bac3 | 10 |
| 60 | 0x43bac4 | 0x43bac7 | 1 |
| 61 | 0x43bac8 | 0x43bad3 | 3 |
| 62 | 0x43bad4 | 0x43bad7 | 1 |
| 63 | 0x43bad8 | 0x43bae7 | 4 |
| 64 | 0x43bae8 | 0x43baf3 | 3 |
| 65 | 0x43baf4 | 0x43bb07 | 5 |
| 66 | 0x43bb08 | 0x43bb23 | 7 |
| 67 | 0x43bb24 | 0x43bb2f | 3 |
| 68 | 0x43bb30 | 0x43bb33 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 17 | 27 |
| 9 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 8 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 36 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 51 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 51 | 61 |
| 36 | 62 |
| 34 | 63 |
| 3 | 64 |
| 3 | 65 |
| 65 | 66 |
| 65 | 67 |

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
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x43bb34, 8) |
| global_write | addr: (unique, 0x10000954, 8) |
| global_write | addr: (unique, 0x1000095c, 8) |
| global_write | addr: (unique, 0x10000964, 8) |
| global_write | addr: (unique, 0x1000096c, 8) |
| call_arg | callee: (ram, 0x32ceb0, 8) |
| call_arg | callee: (ram, 0x321bd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3263f0, 8) |
| call_arg | callee: (ram, 0x330fd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100008d4, 8) |
| global_write | addr: (unique, 0x100008e4, 8) |
| global_write | addr: (unique, 0x100008a4, 8) |
| global_write | addr: (unique, 0x100008b4, 8) |
| call_arg | callee: (ram, 0x3263f0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| global_write | addr: (unique, 0x10000740, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0x10000758, 8) |
| global_write | addr: (unique, 0x10000768, 8) |
| global_write | addr: (unique, 0x10000770, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadIpl["LoadIpl"]
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> LoadIpl
    None_callee[""]
    LoadIpl -->|"call"| None_callee
    LoadIplBoundingBox_callee["LoadIplBoundingBox"]
    LoadIpl -->|"call"| LoadIplBoundingBox_callee
    setIplDef_callee["setIplDef"]
    LoadIpl -->|"call"| setIplDef_callee
    AddItem_callee["AddItem"]
    LoadIpl -->|"call"| AddItem_callee
    strncmp_callee["strncmp"]
    LoadIpl -->|"call"| strncmp_callee
    LoadLine_callee["LoadLine"]
    LoadIpl -->|"call"| LoadLine_callee
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadIpl -->|"call"| LoadObjectInstance_callee
    None_callee[""]
    LoadIpl --->|"indirect"| None_callee
    LoadLine_callee["LoadLine"]
    LoadIpl -->|"call"| LoadLine_callee
    malloc_callee["malloc"]
    LoadIpl -->|"call"| malloc_callee
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadIpl -->|"call"| LoadObjectInstance_callee
    None_callee[""]
    LoadIpl --->|"indirect"| None_callee
    LoadCarGenerator_callee["LoadCarGenerator"]
    LoadIpl -->|"call"| LoadCarGenerator_callee
    free_callee["free"]
    LoadIpl -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadIpl -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIpl` | `CIplStore` | `0x31a170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43b614` | No | No |  |
| `LoadIplBoundingBox` | `CIplStore` | `0x43bb34` | `0x43b688` | No | No |  |
| `setIplDef` | `CColAccel` | `0x32ceb0` | `0x43b6ec` | No | Yes | setIplDef |
| `AddItem` | `CQuadTreeNode` | `0x321bd0` | `0x43b704` | No | Yes | AddItem |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x43b778` | No | Yes | strncmp |
| `LoadLine` | `CFileLoader` | `0x3263f0` | `0x43b788` | No | Yes | LoadLine |
| `LoadObjectInstance` | `CFileLoader` | `0x330fd0` | `0x43b7ec` | No | Yes | LoadObjectInstance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43b868` | Yes | No |  |
| `LoadLine` | `CFileLoader` | `0x3263f0` | `0x43b928` | No | Yes | LoadLine |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43b938` | No | Yes | malloc |
| `LoadObjectInstance` | `CFileLoader` | `0x331950` | `0x43b9d0` | No | Yes | LoadObjectInstance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43ba14` | Yes | No |  |
| `LoadCarGenerator` | `CFileLoader` | `0x321c40` | `0x43bb10` | No | Yes | LoadCarGenerator |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43bb28` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x43bb30` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e168` | — | — | DATA | No | Yes |
| `0x31a17c` | CIplStore::LoadIpl | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e160` | — | — | INDIRECTION | No | Yes |
| `0x8a5738` | — | — | DATA | No | Yes |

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

