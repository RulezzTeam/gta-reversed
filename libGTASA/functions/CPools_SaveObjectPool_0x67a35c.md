# Function: `SaveObjectPool`

> **Qualified Name:** `CPools::SaveObjectPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a35c` |
| **Signature** | `bool SaveObjectPool(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x67a35c` .. `0x67a64f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1514
DWARF DIE: cea2c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67a35c
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool SaveObjectPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetObjectRef @ 0x3298f0 | CPools
 * CALLEE: Construct @ 0x676540 | CObjectSaveStructure
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 * TYPE: /DWARF/Object.h/CObjectSaveStructure
pack(disabled)
Structure CObjectSaveStructure {
   0   CCompres | /DWARF/Object.h/CObjectSaveStructure
pack(disabled)
Structure CObjectSaveStructure {
   0   CCompressedMatrix   24   m_CompressedMatrix   ""
   24   UInt8   1   m_ObjMessage   ""
   26   UInt16   2   m_ObjMessageAmount   ""
   28   uint32   4   m_nEndOfLifeTime   ""
   32   CFlags   8   m_nEntityFlags   ""
   40   uint8   1   m_pad   ""
   42   CObjectFlags   4   m_nObjectFlags   ""
   46   UInt8   1   m_ObjectCreatedBy   ""
   47   uint8   1   m_CollisionDamageEffect   ""
   48   UInt8   1   m_StoredCollisionDamageEffect   ""
   49   UInt8   1   m_FlagsNeededByScripts   ""
   50   Int16   2   StreamedScriptBrainToLoad   ""
}
Length: 52 Alignment: 1
 * TYPE: undefined8 * | undefined8
 * TYPE: undefined4 * | undefined4
 * TYPE: int32 * | int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:1514
   DWARF DIE: cea2c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::SaveObjectPool(void)

{
  CObject *pObject;
  uint uVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int32 iVar5;
  short *psVar6;
  int *piVar7;
  int32 *pData;
  undefined4 *pData_00;
  undefined8 *pData_01;
  uint8 *puVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  StorageType *pauVar12;
  CObjectSaveStructure local_98;
  
                    /* Unresolved local var: int NumObjects@[???]
                       Unresolved local var: UInt32 NoOfSlots@[???]
                       Unresolved local var: int SlotNo@[???]
                       Unresolved local var: int32 ModelIndex@[???]
                       Unresolved local var: int32 PoolIndex@[???]
                       Unresolved local var: CObject * pObject@[???] */
  bVar4 = UseDataFence;
  uVar1 = ms_pObjectPool->m_nSize;
  if (uVar1 == 0) {
    iVar11 = 0;
  }
  else {
    puVar8 = ms_pObjectPool->m_aFlags;
    iVar11 = 0;
    lVar9 = 0x1a0;
    uVar10 = (ulong)uVar1;
    do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (((-1 < (char)*puVar8) && (*ms_pObjectPool->m_aStorage + lVar9 != (uint8 *)0x1a0)) &&
         ((*ms_pObjectPool->m_aStorage)[lVar9] == '\x02')) {
        iVar11 = iVar11 + 1;
      }
      puVar8 = puVar8 + 1;
      uVar10 = uVar10 - 1;
      lVar9 = lVar9 + 0x220;
    } while (uVar10 != 0);
  }
  if (UseDataFence) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar2 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar6 = malloc(2);
    *psVar6 = sVar2;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
    free(psVar6);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar4;
  piVar7 = malloc(4);
  *piVar7 = iVar11;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar7,4);
  free(piVar7);
  if (iVar11 == 0) {
                    /* Begin: inline void SetStorageFailed(bool failed) */
    bVar4 = false;
    CGenericGameStorage::ms_bFailed = true;
  }
  else {
    if (uVar1 != 0) {
      lVar9 = 0;
      uVar10 = 0;
      do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (-1 < (char)ms_pObjectPool->m_aFlags[uVar10]) {
          pauVar12 = ms_pObjectPool->m_aStorage;
          pObject = (CObject *)(*pauVar12 + lVar9);
          if ((pObject != (CObject *)0x0) && (pObject->ObjectCreatedBy == '\x02')) {
            iVar5 = GetObjectRef(pObject);
            bVar4 = UseDataFence;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
            sVar2 = *(short *)(*pauVar12 + lVar9 + 0x32);
            if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
              UseDataFence = false;
              sVar3 = (short)currentSaveFenceCount + DataFence;
              currentSaveFenceCount = currentSaveFenceCount + 1;
              psVar6 = malloc(2);
              *psVar6 = sVar3;
              CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
              free(psVar6);
            }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            UseDataFence = bVar4;
            pData = malloc(4);
            *pData = iVar5;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
            free(pData);
            bVar4 = UseDataFence;
            if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
              UseDataFence = false;
              sVar3 = (short)currentSaveFenceCount + DataFence;
              currentSaveFenceCount = currentSaveFenceCount + 1;
              psVar6 = malloc(2);
              *psVar6 = sVar3;
              CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
              free(psVar6);
            }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            UseDataFence = bVar4;
            piVar7 = malloc(4);
            *piVar7 = (int)sVar2;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar7,4);
            free(piVar7);
                    /* Begin: inline bool Save(CObject * this)
                       Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CObjectSaveStructure ObjectSaveStructure@[???] */
            CObjectSaveStructure::Construct(&local_98,pObject);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            pData_00 = malloc(4);
            *pData_00 = 0x34;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
            free(pData_00);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CObjectSaveStructure>(CObjectSaveStructure * pData,
                       int32 size) */
            pData_01 = malloc(0x34);
            *(undefined4 *)(pData_01 + 6) = local_98._48_4_;
            pData_01[3] = local_98._24_8_;
            pData_01[2] = local_98.m_CompressedMatrix._16_8_;
            pData_01[5] = local_98._40_8_;
            *(CFlags *)(pData_01 + 4) = local_98.m_nEntityFlags;
            pData_01[1] = local_98.m_CompressedMatrix.super_CCompressedMatrixNotAligned._8_8_;
            *pData_01 = local_98.m_CompressedMatrix.super_CCompressedMatrixNotAligned._0_8_;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,0x34);
            free(pData_01);
          }
        }
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x220;
      } while (uVar1 != uVar10);
    }
    bVar4 = true;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a35c` | **COPY** | `(unique, 0x10000210, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x67a388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x67a388` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x67a388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67a38c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x67a38c` | **CBRANCH** | `` | `(ram, 0x67a3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x67a390` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x67a390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67a394` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x67a398` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1a0, 8)` | Direct copy/assignment of a value |
| 10 | `0x67a39c` | **COPY** | `(unique, 0x10000213, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 11 | `0x67a3a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x67a3a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x67a3a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x67a3a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000213, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x67a3a0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67a3a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000022a, 1)` | Signed integer less-than (<) |
| 17 | `0x67a3a4` | **CBRANCH** | `` | `(ram, 0x67a3c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x67a3a4` | **CAST** | `(unique, 0x1000022a, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 19 | `0x67a3a8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 20 | `0x67a3a8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x67a3ac` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67a3ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x67a3b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x1a0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x67a3b4` | **CBRANCH** | `` | `(ram, 0x67a3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x67a3b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x67a3b8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67a3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x67a3bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 29 | `0x67a3c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x67a3c0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x67a3c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x67a3c4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x67a3c8` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 34 | `0x67a3cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x220, 8)` | Integer addition |
| 35 | `0x67a3d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x67a3d0` | **CBRANCH** | `` | `(ram, 0x67a3a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x67a3d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x67a3dc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x67a3e8` | **CBRANCH** | `` | `(ram, 0x67a438, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 40 | `0x67a404` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x67a408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x67a414` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000014a, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 43 | `0x67a418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 44 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67a418` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67a418` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67a418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67a418` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67a418` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000021e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67a418` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67a418` | **COPY** | `(unique, 0x1000021e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 57 | `0x67a424` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 58 | `0x67a424` | **SUBPIECE** | `(unique, 0x1000014a, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x67a424` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67a424` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67a424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67a424` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67a424` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67a428` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67a428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67a428` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67a428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67a428` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67a428` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67a428` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67a430` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67a430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67a430` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67a430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67a430` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67a430` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67a430` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x67a438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x67a438` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x67a438` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x67a438` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67a438` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x67a43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 102 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67a43c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67a43c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67a43c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67a43c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000021b, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67a43c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67a43c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67a43c` | **COPY** | `(unique, 0x1000021b, 1)` | `(unique, 0x10000210, 1)` | Direct copy/assignment of a value |
| 115 | `0x67a448` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 116 | `0x67a448` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67a448` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67a448` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67a448` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67a448` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67a44c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 122 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67a44c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67a44c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67a44c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67a44c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67a44c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67a44c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67a454` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67a454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67a454` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67a454` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67a454` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67a454` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67a454` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67a458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x67a458` | **CBRANCH** | `` | `(ram, 0x67a61c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x67a45c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x67a45c` | **CBRANCH** | `` | `(ram, 0x67a614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x67a460` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x67a464` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x67a468` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x67a468` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x67a468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x67a468` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x67a468` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x67a468` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x67a468` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x67a468` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x67a46c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x67a46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x67a470` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x67a470` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x67a474` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000022b, 1)` | Signed integer less-than (<) |
| 172 | `0x67a474` | **CBRANCH** | `` | `(ram, 0x67a604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x67a474` | **CAST** | `(unique, 0x1000022b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 174 | `0x67a478` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 175 | `0x67a478` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x67a47c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x67a47c` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001e8, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x67a47c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 179 | `0x67a480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x67a480` | **CBRANCH** | `` | `(ram, 0x67a604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x67a484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x67a484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x67a488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 184 | `0x67a48c` | **CBRANCH** | `` | `(ram, 0x67a604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x67a494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 186 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67a494` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67a494` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67a494` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67a494` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67a494` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67a494` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67a494` | **COPY** | `(unique, 0x10000211, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 199 | `0x67a4a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 200 | `0x67a4a0` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(register, 0x40c8, 8), (const, 0x32, 8)` | Integer addition |
| 201 | `0x67a4a0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x67a4a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000200, 8), (unique, 0x100001f8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x67a4a0` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 204 | `0x67a4a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x67a4a8` | **CBRANCH** | `` | `(ram, 0x67a4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x67a4c8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x67a4cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x67a4d8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000014e, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 209 | `0x67a4dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 210 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67a4dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67a4dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67a4dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67a4dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000222, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67a4dc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67a4dc` | **COPY** | `(unique, 0x10000222, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 223 | `0x67a4e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 224 | `0x67a4e8` | **SUBPIECE** | `(unique, 0x1000014e, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x67a4e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67a4e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67a4e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67a4e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67a4e8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67a4ec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 231 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67a4ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67a4ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67a4ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67a4ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67a4ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67a4ec` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67a4f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 244 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67a4f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67a4f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67a4f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67a4f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67a4f4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x67a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x67a4fc` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x67a4fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x67a4fc` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x67a4fc` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x67a500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 268 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67a500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67a500` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67a500` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67a500` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000021c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67a500` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67a500` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67a500` | **COPY** | `(unique, 0x1000021c, 1)` | `(unique, 0x10000211, 1)` | Direct copy/assignment of a value |
| 281 | `0x67a50c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 282 | `0x67a50c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67a50c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67a50c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67a50c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67a50c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67a510` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 288 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67a510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67a510` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67a510` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67a510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67a510` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67a510` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67a518` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 301 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67a518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67a518` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67a518` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67a518` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67a518` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67a518` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67a518` | **COPY** | `(unique, 0x10000212, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 314 | `0x67a520` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 315 | `0x67a520` | **CBRANCH** | `` | `(ram, 0x67a574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x67a540` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 317 | `0x67a544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 318 | `0x67a550` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000152, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 319 | `0x67a554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 320 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67a554` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67a554` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67a554` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67a554` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67a554` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000226, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67a554` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67a554` | **COPY** | `(unique, 0x10000226, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 333 | `0x67a560` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 334 | `0x67a560` | **SUBPIECE** | `(unique, 0x10000152, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x67a560` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67a560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67a560` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67a560` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67a560` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67a564` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 341 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67a564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67a564` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67a564` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67a564` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67a564` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67a564` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67a56c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 354 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67a56c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67a56c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x67a56c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x67a56c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x67a56c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67a56c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x67a574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x67a574` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x67a574` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x67a574` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x67a574` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x67a578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 378 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x67a578` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x67a578` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x67a578` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x67a578` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000021d, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x67a578` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67a578` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67a578` | **COPY** | `(unique, 0x1000021d, 1)` | `(unique, 0x10000212, 1)` | Direct copy/assignment of a value |
| 391 | `0x67a584` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 392 | `0x67a584` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 393 | `0x67a584` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67a584` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67a584` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67a584` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67a584` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x67a588` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 399 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67a588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67a588` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67a588` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67a588` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x67a588` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x67a588` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x67a590` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 412 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x67a590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x67a590` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x67a590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x67a590` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x67a590` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x67a590` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x67a594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x67a59c` | **CALL** | `` | `(ram, 0x676540, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 426 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67a59c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67a59c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67a59c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67a59c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67a59c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x67a59c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x67a5a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 439 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x67a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x67a5a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x67a5a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x67a5a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67a5a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67a5a4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67a5b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x34, 4)` | Store value to memory address |
| 452 | `0x67a5b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67a5b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67a5b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67a5b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67a5b4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67a5b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 458 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67a5b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67a5b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67a5b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67a5b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67a5b8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67a5c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 471 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67a5c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67a5c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x67a5c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67a5c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67a5c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67a5c0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67a5c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x34, 8)` | Direct function call |
| 484 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67a5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67a5c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x67a5c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x67a5c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x67a5c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x67a5c8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x67a5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 497 | `0x67a5e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x67a5e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x67a5e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x67a5e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x67a5e4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x67a5e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x67a5e4` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 504 | `0x67a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 505 | `0x67a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (stack, 0xffffffffffffff88, 8)` | Store value to memory address |
| 506 | `0x67a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 507 | `0x67a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff78, 8)` | Store value to memory address |
| 508 | `0x67a5e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x67a5e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x67a5e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x67a5e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x67a5e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x67a5e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67a5e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67a5e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67a5e8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67a5e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x67a5e8` | **PTRADD** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x67a5e8` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x67a5e8` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x67a5e8` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 533 | `0x67a5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 534 | `0x67a5ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffff68, 8)` | Store value to memory address |
| 535 | `0x67a5ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x67a5ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x67a5ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x67a5ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x67a5ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x67a5ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67a5ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x67a5ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x67a5ec` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x67a5ec` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67a5ec` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x67a5f0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 547 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67a5f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67a5f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67a5f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67a5f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67a5f0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67a5f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 560 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67a5f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67a5f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67a5f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67a5f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67a5f8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67a604` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 573 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x67a604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x67a604` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x67a604` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x67a604` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x67a604` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x67a604` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x67a608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 586 | `0x67a60c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x220, 8)` | Integer addition |
| 587 | `0x67a610` | **CBRANCH** | `` | `(ram, 0x67a468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 588 | `0x67a614` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 589 | `0x67a614` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x67a614` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x67a614` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x67a614` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x67a614` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x67a618` | **BRANCH** | `` | `(ram, 0x67a630, 1)` | Unconditional jump to target address |
| 595 | `0x67a628` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 596 | `0x67a62c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 597 | `0x67a630` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x67a630` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x67a630` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x67a630` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x67a630` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x67a630` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x67a64c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 604 | `0x67a64c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 605 | `0x67a64c` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 606 | `0x67a64c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 607 | `0x67a64c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 608 | `0x67a64c` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 609 | `0x67a64c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar12 | (register, 0x40a0, 8) | ? | — | 217 | 2936 | 2719 |
| iVar11 | (unique, 0x34700, 4) | ? | — | 107 | 1997 | 1890 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 189 | 1998 | 1809 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 1998 | 1999 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 107 | 1997 | 1890 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 1995 | 1996 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 1996 | 1998 | 2 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 450 | 1584 | 1134 |
| uVar10 | (unique, 0x10000213, 8) | ? | — | 1456 | 2941 | 1485 |
| uVar10 | (register, 0x4058, 8) | ? | — | 116 | 1456 | 1340 |
| uVar10 | (register, 0x4058, 8) | ? | — | 116 | 1456 | 1340 |
| uVar10 | (register, 0x40d0, 8) | ? | — | 208 | 1584 | 1376 |
| uVar10 | (register, 0x40d0, 8) | ? | — | 200 | 1584 | 1384 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 120 | 1420 | 1300 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 466 | 1580 | 1114 |
| lVar9 | (register, 0x4050, 8) | ? | — | 120 | 2932 | 2812 |
| lVar9 | (register, 0x4050, 8) | ? | — | 58 | 1420 | 1362 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 466 | 2935 | 2469 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 199 | 1580 | 1381 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 291 | 301 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 357 | 367 | 10 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 256 | 1586 | 1330 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 164 | 174 | 10 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 197 | 147 |
| pObject | (unique, 0x24100, 8) | ? | — | 225 | 2950 | 2725 |
| piVar7 | (register, 0x4000, 8) | ? | — | 185 | 194 | 9 |
| piVar7 | (register, 0x4000, 8) | ? | — | 378 | 387 | 9 |
| psVar6 | (register, 0x4000, 8) | ? | — | 169 | 179 | 10 |
| psVar6 | (register, 0x4000, 8) | ? | — | 296 | 306 | 10 |
| psVar6 | (register, 0x4000, 8) | ? | — | 362 | 372 | 10 |
| iVar5 | (register, 0x4000, 4) | ? | — | 244 | 316 | 72 |
| bVar4 | (unique, 0x10000210, 1) | ? | — | 2938 | 2942 | 4 |
| bVar4 | (unique, 0x10000211, 1) | ? | — | 2939 | 2943 | 4 |
| bVar4 | (unique, 0x10000212, 1) | ? | — | 2940 | 2944 | 4 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1195 | 2675 | 1480 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2673 | 2675 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2674 | 2675 | 1 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 112 | 1382 | 1270 |
| puVar8 | (register, 0x4048, 8) | ? | — | 61 | 1382 | 1321 |
| puVar8 | (register, 0x4048, 8) | ? | — | 55 | 1382 | 1327 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2036 | 2068 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2036 | 2037 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2037 | 2038 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2038 | 2068 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2039 | 2068 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2039 | 2040 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2040 | 2041 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2041 | 2066 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2042 | 2066 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2042 | 2064 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2043 | 2044 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2044 | 2045 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2045 | 2064 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2046 | 2064 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2046 | 2047 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2047 | 2048 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2048 | 2063 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2049 | 2050 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2050 | 2051 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2051 | 2063 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2052 | 2063 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2052 | 2053 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2053 | 2054 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2054 | 2055 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2055 | 2056 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2056 | 2057 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2057 | 2058 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2058 | 2059 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 601 | 2060 | 1459 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2060 | 2061 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2061 | 2062 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2062 | 2066 | 4 |
| pData_01 | (register, 0x4000, 8) | ? | — | 413 | 2928 | 2515 |
| pData_00 | (register, 0x4000, 8) | ? | — | 400 | 410 | 10 |
| pData | (register, 0x4000, 8) | ? | — | 312 | 321 | 9 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x40a0, 4) | 0x67a3dc | STORE@0x67a448, INT_EQUAL@0x67a458 |
| iVar11 | (register, 0x40a0, 4) | 0x67a3a0 | INT_ADD@0x67a3c0, MULTIEQUAL@0x67a3c4, MULTIEQUAL@0x67a3c4, MULTIEQUAL@0x67a3c4 |
| iVar11 | (register, 0x40a0, 4) | 0x67a3c4 | MULTIEQUAL@0x67a3a0, MULTIEQUAL@0x67a3dc |
| uVar10 | (register, 0x4058, 8) | 0x67a3a0 | INT_SUB@0x67a3c8 |
| uVar10 | (register, 0x40d0, 8) | 0x67a468 | PTRADD@0x67a470, INT_ADD@0x67a604 |
| lVar9 | (register, 0x4050, 8) | 0x67a3a0 | PTRADD@0x67a3ac, PTRADD@0x67a3b8, INT_ADD@0x67a3cc |
| lVar9 | (register, 0x40c8, 8) | 0x67a468 | PTRADD@0x67a47c, INT_ADD@0x67a4a0, INT_ADD@0x67a60c |
| bVar4 | (register, 0x4000, 1) | 0x67a630 | COPY@0x67a64c |
| puVar8 | (register, 0x4048, 8) | 0x67a3a0 | LOAD@0x67a3a0, PTRADD@0x67a3c4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67a438 | INDIRECT@0x67a43c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67a468 | INDIRECT@0x67a494, MULTIEQUAL@0x67a604, MULTIEQUAL@0x67a604, MULTIEQUAL@0x67a604 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67a4fc | INDIRECT@0x67a500 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67a574 | INDIRECT@0x67a578 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67a604 | MULTIEQUAL@0x67a468 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 197

## Decompiler AST

Nodes: 1246 | Edges: 1245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67a35c | — |
| block_1 | BlockNode | B1 | 0x67a3d8 | — |
| block_2 | BlockNode | B2 | 0x67a390 | — |
| block_3 | BlockNode | B3 | 0x67a3a0 | — |
| block_4 | BlockNode | B4 | 0x67a3a8 | — |
| block_5 | BlockNode | B5 | 0x67a3b8 | — |
| block_6 | BlockNode | B6 | 0x67a3c0 | — |
| block_7 | BlockNode | B7 | 0x67a3c4 | — |
| block_8 | BlockNode | B8 | 0x67a3dc | — |
| block_9 | BlockNode | B9 | 0x67a3ec | — |
| block_10 | BlockNode | B10 | 0x67a438 | — |
| block_11 | BlockNode | B11 | 0x67a61c | — |
| block_12 | BlockNode | B12 | 0x67a45c | — |
| block_13 | BlockNode | B13 | 0x67a460 | — |
| block_14 | BlockNode | B14 | 0x67a468 | — |
| block_15 | BlockNode | B15 | 0x67a478 | — |
| block_16 | BlockNode | B16 | 0x67a484 | — |
| block_17 | BlockNode | B17 | 0x67a490 | — |
| block_18 | BlockNode | B18 | 0x67a4ac | — |
| block_19 | BlockNode | B19 | 0x67a4fc | — |
| block_20 | BlockNode | B20 | 0x67a524 | — |
| block_21 | BlockNode | B21 | 0x67a574 | — |
| block_22 | BlockNode | B22 | 0x67a604 | — |
| block_23 | BlockNode | B23 | 0x67a614 | — |
| block_24 | BlockNode | B24 | 0x67a630 | — |
| stmt_0 | StmtNode | assignment | 0x67a35c | 0 |
| expr_1 | ExprNode | (unique, 0x10000210, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | load | 0x67a388 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67a388 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67a388 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67a38c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x67a38c | 5 |
| expr_11 | ExprNode | None (ram, 0x67a3d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x67a390 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67a390 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67a394 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67a398 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67a39c | 10 |
| expr_21 | ExprNode | (unique, 0x10000213, 8) (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x67a3a0 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67a3a0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67a3a0 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67a3a0 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x10000213, 8), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67a3a0 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67a3a4 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000022a, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x67a3a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x67a3c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x67a3a4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000022a, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x67a3a8 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67a3a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000170, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67a3ac | 21 |
| expr_43 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67a3ac | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c8, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x67a3b0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x1a0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x67a3b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x67a3c4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x67a3b8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67a3b8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67a3b8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d8, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x67a3bc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x67a3c0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x67a3c0 | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67a3c4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67a3c4 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x67a3c8 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67a3cc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x220, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67a3d0 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x67a3d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x67a3a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x67a3d8 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67a3dc | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x67a3e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x67a438, 1), (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x67a404 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x67a408 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67a414 | 42 |
| expr_85 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000014a, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_86 | StmtNode | call | 0x67a418 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x67a418 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67a418 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67a418 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67a418 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67a418 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67a418 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67a418 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67a418 | 51 |
| expr_103 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67a418 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67a418 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67a418 | 54 |
| expr_109 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000021e, 4), (const, 0xa9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67a418 | 55 |
| expr_111 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xa9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67a418 | 56 |
| expr_113 | ExprNode | (unique, 0x1000021e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | store | 0x67a424 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x67a424 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014a, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67a424 | 59 |
| expr_119 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67a424 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xae, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67a424 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67a424 | 62 |
| expr_125 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67a424 | 63 |
| expr_127 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xae, 4) | — | — |
| stmt_128 | StmtNode | call | 0x67a428 | 64 |
| expr_129 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67a428 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67a428 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67a428 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67a428 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67a428 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67a428 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67a428 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67a428 | 72 |
| expr_145 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67a428 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67a428 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67a428 | 75 |
| expr_151 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67a428 | 76 |
| expr_153 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xb0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x67a430 | 77 |
| expr_155 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x67a430 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67a430 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67a430 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67a430 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67a430 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67a430 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67a430 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67a430 | 85 |
| expr_171 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67a430 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67a430 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67a430 | 88 |
| expr_177 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67a430 | 89 |
| expr_179 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xb3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67a438 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x67a438 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x67a438 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x67a438 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x67a438 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x67a438 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x67a438 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x67a438 | 97 |
| expr_195 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x67a438 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x67a438 | 99 |
| expr_199 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67a438 | 100 |
| expr_201 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_202 | StmtNode | call | 0x67a43c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67a43c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67a43c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67a43c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67a43c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67a43c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67a43c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67a43c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67a43c | 109 |
| expr_219 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67a43c | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67a43c | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000021b, 1), (const, 0xb9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67a43c | 112 |
| expr_225 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67a43c | 113 |
| expr_227 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xb9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67a43c | 114 |
| expr_229 | ExprNode | (unique, 0x1000021b, 1) (unique, 0x10000210, 1) | — | — |
| stmt_230 | StmtNode | store | 0x67a448 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67a448 | 116 |
| expr_233 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xbd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67a448 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67a448 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67a448 | 119 |
| expr_239 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67a448 | 120 |
| expr_241 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | call | 0x67a44c | 121 |
| expr_243 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67a44c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xbf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67a44c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67a44c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67a44c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67a44c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67a44c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67a44c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67a44c | 129 |
| expr_259 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xbf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67a44c | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67a44c | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67a44c | 132 |
| expr_265 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xbf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67a44c | 133 |
| expr_267 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xbf, 4) | — | — |
| stmt_268 | StmtNode | call | 0x67a454 | 134 |
| expr_269 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x67a454 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67a454 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67a454 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67a454 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67a454 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67a454 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67a454 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67a454 | 142 |
| expr_285 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67a454 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67a454 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67a454 | 145 |
| expr_291 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67a454 | 146 |
| expr_293 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xc2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67a458 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x67a458 | 148 |
| expr_297 | ExprNode | None (ram, 0x67a61c, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x67a45c | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x67a45c | 150 |
| expr_301 | ExprNode | None (ram, 0x67a614, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x67a460 | 151 |
| expr_303 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x67a464 | 152 |
| expr_305 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x67a468 | 153 |
| expr_307 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x67a468 | 154 |
| expr_309 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x67a468 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x67a468 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x67a468 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x67a468 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x67a468 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x67a468 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x67a468 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x67a468 | 162 |
| expr_325 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x67a468 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x67a468 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x67a468 | 165 |
| expr_331 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67a468 | 166 |
| expr_333 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_334 | StmtNode | load | 0x67a46c | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67a46c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67a470 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_340 | StmtNode | load | 0x67a470 | 170 |
| expr_341 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x67a474 | 171 |
| expr_343 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000022b, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x67a474 | 172 |
| expr_345 | ExprNode | None (ram, 0x67a604, 1), (unique, 0x30c00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x67a474 | 173 |
| expr_347 | ExprNode | (unique, 0x1000022b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_348 | StmtNode | load | 0x67a478 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x67a478 | 175 |
| expr_351 | ExprNode | (unique, 0x10000180, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x67a47c | 176 |
| expr_353 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x67a47c | 177 |
| expr_355 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001e8, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x67a47c | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x67a480 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x67a480 | 180 |
| expr_361 | ExprNode | None (ram, 0x67a604, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | load | 0x67a484 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x67a484 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1a0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x67a488 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x67a48c | 184 |
| expr_369 | ExprNode | None (ram, 0x67a604, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | call | 0x67a494 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x3298f0, 8), (unique, 0x24100, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x67a494 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xf4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67a494 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67a494 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67a494 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67a494 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67a494 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67a494 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67a494 | 193 |
| expr_387 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xf4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67a494 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67a494 | 195 |
| expr_391 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67a494 | 196 |
| expr_393 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xf4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67a494 | 197 |
| expr_395 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xf4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67a494 | 198 |
| expr_397 | ExprNode | (unique, 0x10000211, 1) (ram, 0xd88608, 1) | — | — |
| stmt_398 | StmtNode | load | 0x67a4a0 | 199 |
| expr_399 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x67a4a0 | 200 |
| expr_401 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40c8, 8), (const, 0x32, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x67a4a0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000200, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x67a4a0 | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000200, 8), (unique, 0x100001f8, 8), (const,... | — | — |
| stmt_406 | StmtNode | assignment | 0x67a4a0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000234, 8) (unique, 0xbe00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x67a4a8 | 204 |
| expr_409 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x67a4a8 | 205 |
| expr_411 | ExprNode | None (ram, 0x67a4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x67a4c8 | 206 |
| expr_413 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x67a4cc | 207 |
| expr_415 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67a4d8 | 208 |
| expr_417 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000014e, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_418 | StmtNode | call | 0x67a4dc | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x67a4dc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x128, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67a4dc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67a4dc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67a4dc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67a4dc | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x128, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67a4dc | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x128, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67a4dc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x128, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67a4dc | 217 |
| expr_435 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x128, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67a4dc | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x128, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67a4dc | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x128, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67a4dc | 220 |
| expr_441 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000222, 4), (const, 0x128, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67a4dc | 221 |
| expr_443 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x128, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67a4dc | 222 |
| expr_445 | ExprNode | (unique, 0x10000222, 4) (unique, 0x22f00, 4) | — | — |
| stmt_446 | StmtNode | store | 0x67a4e8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x67a4e8 | 224 |
| expr_449 | ExprNode | (unique, 0x1000014e, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67a4e8 | 225 |
| expr_451 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x12d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67a4e8 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x12d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67a4e8 | 227 |
| expr_455 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67a4e8 | 228 |
| expr_457 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x12d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67a4e8 | 229 |
| expr_459 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x12d, 4) | — | — |
| stmt_460 | StmtNode | call | 0x67a4ec | 230 |
| expr_461 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67a4ec | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x12f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67a4ec | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x12f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67a4ec | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x12f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67a4ec | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x12f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67a4ec | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x12f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67a4ec | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67a35c | (unique, 0x10000210, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000210, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x67a388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x67a388 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x67a388 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x67a38c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x67a38c | if ((unique, 0x31500, 1)) goto (ram, 0x67a3d8, 1) |  | (ram, 0x67a3d8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x67a390 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x67a390 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 8 | 0x67a394 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x67a398 | (register, 0x4050, 8) = copy((const, 0x1a0, 8)) | (register, 0x4050, 8) | (const, 0x1a0, 8) | inferred |
| 10 | 0x67a39c | (unique, 0x10000213, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000213, 8) | (register, 0x40b8, 8) | inferred |
| 11 | 0x67a3a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x67a3a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x67a3a0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x67a3a0 | (register, 0x4058, 8) = phi((unique, 0x10000213, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000213, 8), (register, 0x4058, 8) | inferred |
| 15 | 0x67a3a0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 16 | 0x67a3a4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000022a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000022a, 1) | inferred |
| 17 | 0x67a3a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x67a3c4, 1) |  | (ram, 0x67a3c4, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x67a3a4 | (unique, 0x1000022a, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000022a, 1) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x67a3a8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 20 | 0x67a3a8 | (unique, 0x10000170, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x67a3ac | (unique, 0x100001c8, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x67a3ac | (unique, 0x24100, 8) = ptradd((unique, 0x100001c8, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c8, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 23 | 0x67a3b0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x1a0, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x1a0, 8) | inferred |
| 24 | 0x67a3b4 | if ((register, 0x108, 1)) goto (ram, 0x67a3c4, 1) |  | (ram, 0x67a3c4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x67a3b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x67a3b8 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 27 | 0x67a3b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d8, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 28 | 0x67a3bc | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | inferred |
| 29 | 0x67a3c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x67a3c0 | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 31 | 0x67a3c4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 32 | 0x67a3c4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 33 | 0x67a3c8 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 34 | 0x67a3cc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x220, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x220, 8) | exact |
| 35 | 0x67a3d0 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 36 | 0x67a3d0 | if ((unique, 0x31400, 1)) goto (ram, 0x67a3a0, 1) |  | (ram, 0x67a3a0, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x67a3d8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x67a3dc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 39 | 0x67a3e8 | if ((ram, 0xd88608, 1)) goto (ram, 0x67a438, 1) |  | (ram, 0x67a438, 1), (ram, 0xd88608, 1) | inferred |
| 40 | 0x67a404 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x67a408 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 42 | 0x67a414 | (unique, 0x74a00, 2) = (unique, 0x1000014a, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000014a, 2), (ram, 0x98bdbe, 2) | exact |
| 43 | 0x67a418 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 44 | 0x67a418 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa9, 4) | inferred |
| 45 | 0x67a418 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa9, 4) | inferred |
| 46 | 0x67a418 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa9, 4) | inferred |
| 47 | 0x67a418 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | inferred |
| 48 | 0x67a418 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | inferred |
| 49 | 0x67a418 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa9, 4) | inferred |
| 50 | 0x67a418 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | inferred |
| 51 | 0x67a418 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa9, 4) | inferred |
| 52 | 0x67a418 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa9, 4) | inferred |
| 53 | 0x67a418 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 54 | 0x67a418 | (ram, 0xd88610, 4) = indirect((unique, 0x1000021e, 4), (const, 0xa9, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000021e, 4), (const, 0xa9, 4) | inferred |
| 55 | 0x67a418 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xa9, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xa9, 4) | inferred |
| 56 | 0x67a418 | (unique, 0x1000021e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000021e, 4) | (unique, 0x22f00, 4) | inferred |
| 57 | 0x67a424 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 58 | 0x67a424 | (unique, 0x1000014a, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000014a, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 59 | 0x67a424 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xae, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xae, 4) | inferred |
| 60 | 0x67a424 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xae, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xae, 4) | inferred |
| 61 | 0x67a424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 62 | 0x67a424 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xae, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xae, 4) | inferred |
| 63 | 0x67a424 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xae, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xae, 4) | inferred |
| 64 | 0x67a428 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 65 | 0x67a428 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb0, 4) | inferred |
| 66 | 0x67a428 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb0, 4) | inferred |
| 67 | 0x67a428 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb0, 4) | inferred |
| 68 | 0x67a428 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb0, 4) | inferred |
| 69 | 0x67a428 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb0, 4) | inferred |
| 70 | 0x67a428 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb0, 4) | inferred |
| 71 | 0x67a428 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb0, 4) | inferred |
| 72 | 0x67a428 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb0, 4) | inferred |
| 73 | 0x67a428 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb0, 4) | inferred |
| 74 | 0x67a428 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 75 | 0x67a428 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb0, 4) | inferred |
| 76 | 0x67a428 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xb0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xb0, 4) | inferred |
| 77 | 0x67a430 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x67a430 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb3, 4) | inferred |
| 79 | 0x67a430 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb3, 4) | inferred |
| 80 | 0x67a430 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb3, 4) | inferred |
| 81 | 0x67a430 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb3, 4) | inferred |
| 82 | 0x67a430 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb3, 4) | inferred |
| 83 | 0x67a430 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb3, 4) | inferred |
| 84 | 0x67a430 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 85 | 0x67a430 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb3, 4) | inferred |
| 86 | 0x67a430 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | inferred |
| 87 | 0x67a430 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 88 | 0x67a430 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb3, 4) | inferred |
| 89 | 0x67a430 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xb3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xb3, 4) | inferred |
| 90 | 0x67a438 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 91 | 0x67a438 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 92 | 0x67a438 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 93 | 0x67a438 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 94 | 0x67a438 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 95 | 0x67a438 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 96 | 0x67a438 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 97 | 0x67a438 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 98 | 0x67a438 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 99 | 0x67a438 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 100 | 0x67a438 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 101 | 0x67a43c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 102 | 0x67a43c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb9, 4) | inferred |
| 103 | 0x67a43c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb9, 4) | inferred |
| 104 | 0x67a43c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb9, 4) | inferred |
| 105 | 0x67a43c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb9, 4) | inferred |
| 106 | 0x67a43c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb9, 4) | inferred |
| 107 | 0x67a43c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | inferred |
| 108 | 0x67a43c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | inferred |
| 109 | 0x67a43c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb9, 4) | inferred |
| 110 | 0x67a43c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb9, 4) | inferred |
| 111 | 0x67a43c | (ram, 0xd88608, 1) = indirect((unique, 0x1000021b, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000021b, 1), (const, 0xb9, 4) | inferred |
| 112 | 0x67a43c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb9, 4) | inferred |
| 113 | 0x67a43c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xb9, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xb9, 4) | inferred |
| 114 | 0x67a43c | (unique, 0x1000021b, 1) = copy((unique, 0x10000210, 1)) | (unique, 0x1000021b, 1) | (unique, 0x10000210, 1) | inferred |
| 115 | 0x67a448 | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 116 | 0x67a448 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xbd, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xbd, 4) | inferred |
| 117 | 0x67a448 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbd, 4) | inferred |
| 118 | 0x67a448 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 119 | 0x67a448 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xbd, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xbd, 4) | inferred |
| 120 | 0x67a448 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xbd, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xbd, 4) | inferred |
| 121 | 0x67a44c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 122 | 0x67a44c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xbf, 4) | inferred |
| 123 | 0x67a44c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbf, 4) | inferred |
| 124 | 0x67a44c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbf, 4) | inferred |
| 125 | 0x67a44c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbf, 4) | inferred |
| 126 | 0x67a44c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbf, 4) | inferred |
| 127 | 0x67a44c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | inferred |
| 128 | 0x67a44c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | inferred |
| 129 | 0x67a44c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xbf, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xbf, 4) | inferred |
| 130 | 0x67a44c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbf, 4) | inferred |
| 131 | 0x67a44c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 132 | 0x67a44c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xbf, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xbf, 4) | inferred |
| 133 | 0x67a44c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xbf, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xbf, 4) | inferred |
| 134 | 0x67a454 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x67a454 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc2, 4) | inferred |
| 136 | 0x67a454 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc2, 4) | inferred |
| 137 | 0x67a454 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | inferred |
| 138 | 0x67a454 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc2, 4) | inferred |
| 139 | 0x67a454 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc2, 4) | inferred |
| 140 | 0x67a454 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc2, 4) | inferred |
| 141 | 0x67a454 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc2, 4) | inferred |
| 142 | 0x67a454 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc2, 4) | inferred |
| 143 | 0x67a454 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc2, 4) | inferred |
| 144 | 0x67a454 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 145 | 0x67a454 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc2, 4) | inferred |
| 146 | 0x67a454 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xc2, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xc2, 4) | inferred |
| 147 | 0x67a458 | (unique, 0x31500, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 148 | 0x67a458 | if ((unique, 0x31500, 1)) goto (ram, 0x67a61c, 1) |  | (ram, 0x67a61c, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x67a45c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x67a45c | if ((unique, 0x31500, 1)) goto (ram, 0x67a614, 1) |  | (ram, 0x67a614, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x67a460 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x67a464 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x67a468 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x67a468 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x67a468 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 156 | 0x67a468 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 157 | 0x67a468 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 158 | 0x67a468 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 159 | 0x67a468 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 160 | 0x67a468 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 161 | 0x67a468 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 162 | 0x67a468 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 163 | 0x67a468 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 164 | 0x67a468 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 165 | 0x67a468 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 166 | 0x67a468 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 167 | 0x67a46c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x67a46c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 169 | 0x67a470 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 170 | 0x67a470 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x67a474 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000022b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000022b, 1) | inferred |
| 172 | 0x67a474 | if ((unique, 0x30c00, 1)) goto (ram, 0x67a604, 1) |  | (ram, 0x67a604, 1), (unique, 0x30c00, 1) | inferred |
| 173 | 0x67a474 | (unique, 0x1000022b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000022b, 1) | (unique, 0x4b700, 1) | inferred |
| 174 | 0x67a478 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 175 | 0x67a478 | (unique, 0x10000180, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 176 | 0x67a47c | (unique, 0x100001e8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 177 | 0x67a47c | (unique, 0x1000022c, 8) = ptradd((unique, 0x100001e8, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001e8, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 178 | 0x67a47c | (unique, 0x24100, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022c, 8) | inferred |
| 179 | 0x67a480 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 180 | 0x67a480 | if ((unique, 0x31600, 1)) goto (ram, 0x67a604, 1) |  | (ram, 0x67a604, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x67a484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x67a484 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1a0, 8) | inferred |
| 183 | 0x67a488 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 184 | 0x67a48c | if ((register, 0x108, 1)) goto (ram, 0x67a604, 1) |  | (ram, 0x67a604, 1), (register, 0x108, 1) | inferred |
| 185 | 0x67a494 | (register, 0x4000, 4) = (ram, 0x3298f0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x3298f0, 8), (unique, 0x24100, 8) | inferred |
| 186 | 0x67a494 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xf4, 4) | inferred |
| 187 | 0x67a494 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf4, 4) | inferred |
| 188 | 0x67a494 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf4, 4) | inferred |
| 189 | 0x67a494 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf4, 4) | inferred |
| 190 | 0x67a494 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf4, 4) | inferred |
| 191 | 0x67a494 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | inferred |
| 192 | 0x67a494 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf4, 4) | inferred |
| 193 | 0x67a494 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xf4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xf4, 4) | inferred |
| 194 | 0x67a494 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf4, 4) | inferred |
| 195 | 0x67a494 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 196 | 0x67a494 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xf4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xf4, 4) | inferred |
| 197 | 0x67a494 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xf4, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xf4, 4) | inferred |
| 198 | 0x67a494 | (unique, 0x10000211, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000211, 1) | (ram, 0xd88608, 1) | inferred |
| 199 | 0x67a4a0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 200 | 0x67a4a0 | (unique, 0x100001f8, 8) = (register, 0x40c8, 8) + (const, 0x32, 8) | (unique, 0x100001f8, 8) | (register, 0x40c8, 8), (const, 0x32, 8) | exact |
| 201 | 0x67a4a0 | (unique, 0x10000200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 202 | 0x67a4a0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000200, 8), (unique, 0x100001f8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000200, 8), (unique, 0x100001f8, 8), (const, 0x1, 8) | inferred |
| 203 | 0x67a4a0 | (unique, 0x10000234, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000234, 8) | (unique, 0xbe00, 8) | inferred |
| 204 | 0x67a4a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 205 | 0x67a4a8 | if ((unique, 0x31500, 1)) goto (ram, 0x67a4fc, 1) |  | (ram, 0x67a4fc, 1), (unique, 0x31500, 1) | inferred |
| 206 | 0x67a4c8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x67a4cc | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 208 | 0x67a4d8 | (unique, 0x74a00, 2) = (unique, 0x1000014e, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000014e, 2), (ram, 0x98bdbe, 2) | exact |
| 209 | 0x67a4dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 210 | 0x67a4dc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x128, 4) | inferred |
| 211 | 0x67a4dc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | inferred |
| 212 | 0x67a4dc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | inferred |
| 213 | 0x67a4dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | inferred |
| 214 | 0x67a4dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x128, 4) | inferred |
| 215 | 0x67a4dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x128, 4) | inferred |
| 216 | 0x67a4dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x128, 4) | inferred |
| 217 | 0x67a4dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x128, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x128, 4) | inferred |
| 218 | 0x67a4dc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x128, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x128, 4) | inferred |
| 219 | 0x67a4dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x128, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x128, 4) | inferred |
| 220 | 0x67a4dc | (ram, 0xd88610, 4) = indirect((unique, 0x10000222, 4), (const, 0x128, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000222, 4), (const, 0x128, 4) | inferred |
| 221 | 0x67a4dc | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x128, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x128, 4) | inferred |
| 222 | 0x67a4dc | (unique, 0x10000222, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000222, 4) | (unique, 0x22f00, 4) | inferred |
| 223 | 0x67a4e8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 224 | 0x67a4e8 | (unique, 0x1000014e, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000014e, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 225 | 0x67a4e8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12d, 4) | inferred |
| 226 | 0x67a4e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x12d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x12d, 4) | inferred |
| 227 | 0x67a4e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12d, 4) | inferred |
| 228 | 0x67a4e8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12d, 4) | inferred |
| 229 | 0x67a4e8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x12d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x12d, 4) | inferred |
| 230 | 0x67a4ec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 231 | 0x67a4ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x12f, 4) | inferred |
| 232 | 0x67a4ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12f, 4) | inferred |
| 233 | 0x67a4ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x12f, 4) | inferred |
| 234 | 0x67a4ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12f, 4) | inferred |
| 235 | 0x67a4ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x12f, 4) | inferred |
| 236 | 0x67a4ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | inferred |
| 237 | 0x67a4ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12f, 4) | inferred |
| 238 | 0x67a4ec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12f, 4) | inferred |
| 239 | 0x67a4ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x12f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x12f, 4) | inferred |
| 240 | 0x67a4ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12f, 4) | inferred |
| 241 | 0x67a4ec | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12f, 4) | inferred |
| 242 | 0x67a4ec | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x12f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x12f, 4) | inferred |
| 243 | 0x67a4f4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x67a4f4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x132, 4) | inferred |
| 245 | 0x67a4f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x132, 4) | inferred |
| 246 | 0x67a4f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x132, 4) | inferred |
| 247 | 0x67a4f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x132, 4) | inferred |
| 248 | 0x67a4f4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x132, 4) | inferred |
| 249 | 0x67a4f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x132, 4) | inferred |
| 250 | 0x67a4f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | inferred |
| 251 | 0x67a4f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x132, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x132, 4) | inferred |
| 252 | 0x67a4f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x132, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x132, 4) | inferred |
| 253 | 0x67a4f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x132, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x132, 4) | inferred |
| 254 | 0x67a4f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x132, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x132, 4) | inferred |
| 255 | 0x67a4f4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x132, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x132, 4) | inferred |
| 256 | 0x67a4fc | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 257 | 0x67a4fc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 258 | 0x67a4fc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 259 | 0x67a4fc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 260 | 0x67a4fc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 261 | 0x67a4fc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 262 | 0x67a4fc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 263 | 0x67a4fc | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 264 | 0x67a4fc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 265 | 0x67a4fc | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 266 | 0x67a4fc | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 267 | 0x67a500 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 268 | 0x67a500 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x138, 4) | inferred |
| 269 | 0x67a500 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x138, 4) | inferred |
| 270 | 0x67a500 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x138, 4) | inferred |
| 271 | 0x67a500 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x138, 4) | inferred |
| 272 | 0x67a500 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x138, 4) | inferred |
| 273 | 0x67a500 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x138, 4) | inferred |
| 274 | 0x67a500 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | inferred |
| 275 | 0x67a500 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x138, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x138, 4) | inferred |
| 276 | 0x67a500 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x138, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x138, 4) | inferred |
| 277 | 0x67a500 | (ram, 0xd88608, 1) = indirect((unique, 0x1000021c, 1), (const, 0x138, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000021c, 1), (const, 0x138, 4) | inferred |
| 278 | 0x67a500 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x138, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x138, 4) | inferred |
| 279 | 0x67a500 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x138, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x138, 4) | inferred |
| 280 | 0x67a500 | (unique, 0x1000021c, 1) = copy((unique, 0x10000211, 1)) | (unique, 0x1000021c, 1) | (unique, 0x10000211, 1) | inferred |
| 281 | 0x67a50c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 282 | 0x67a50c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x13c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x13c, 4) | inferred |
| 283 | 0x67a50c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | inferred |
| 284 | 0x67a50c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13c, 4) | inferred |
| 285 | 0x67a50c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x13c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x13c, 4) | inferred |
| 286 | 0x67a50c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x13c, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x13c, 4) | inferred |
| 287 | 0x67a510 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 288 | 0x67a510 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x13e, 4) | inferred |
| 289 | 0x67a510 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13e, 4) | inferred |
| 290 | 0x67a510 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13e, 4) | inferred |
| 291 | 0x67a510 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13e, 4) | inferred |
| 292 | 0x67a510 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x13e, 4) | inferred |
| 293 | 0x67a510 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13e, 4) | inferred |
| 294 | 0x67a510 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13e, 4) | inferred |
| 295 | 0x67a510 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x13e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x13e, 4) | inferred |
| 296 | 0x67a510 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13e, 4) | inferred |
| 297 | 0x67a510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13e, 4) | inferred |
| 298 | 0x67a510 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x13e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x13e, 4) | inferred |
| 299 | 0x67a510 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x13e, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x13e, 4) | inferred |
| 300 | 0x67a518 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x67a518 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x141, 4) | inferred |
| 302 | 0x67a518 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x141, 4) | inferred |
| 303 | 0x67a518 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x141, 4) | inferred |
| 304 | 0x67a518 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | inferred |
| 305 | 0x67a518 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x141, 4) | inferred |
| 306 | 0x67a518 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x141, 4) | inferred |
| 307 | 0x67a518 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x141, 4) | inferred |
| 308 | 0x67a518 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x141, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x141, 4) | inferred |
| 309 | 0x67a518 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x141, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x141, 4) | inferred |
| 310 | 0x67a518 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x141, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x141, 4) | inferred |
| 311 | 0x67a518 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x141, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x141, 4) | inferred |
| 312 | 0x67a518 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x141, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x141, 4) | inferred |
| 313 | 0x67a518 | (unique, 0x10000212, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000212, 1) | (ram, 0xd88608, 1) | inferred |
| 314 | 0x67a520 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 315 | 0x67a520 | if ((unique, 0x31500, 1)) goto (ram, 0x67a574, 1) |  | (ram, 0x67a574, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x67a540 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 317 | 0x67a544 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 318 | 0x67a550 | (unique, 0x74a00, 2) = (unique, 0x10000152, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000152, 2), (ram, 0x98bdbe, 2) | exact |
| 319 | 0x67a554 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 320 | 0x67a554 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x16a, 4) | inferred |
| 321 | 0x67a554 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x16a, 4) | inferred |
| 322 | 0x67a554 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16a, 4) | inferred |
| 323 | 0x67a554 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16a, 4) | inferred |
| 324 | 0x67a554 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16a, 4) | inferred |
| 325 | 0x67a554 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16a, 4) | inferred |
| 326 | 0x67a554 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16a, 4) | inferred |
| 327 | 0x67a554 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x16a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x16a, 4) | inferred |
| 328 | 0x67a554 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16a, 4) | inferred |
| 329 | 0x67a554 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16a, 4) | inferred |
| 330 | 0x67a554 | (ram, 0xd88610, 4) = indirect((unique, 0x10000226, 4), (const, 0x16a, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000226, 4), (const, 0x16a, 4) | inferred |
| 331 | 0x67a554 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x16a, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x16a, 4) | inferred |
| 332 | 0x67a554 | (unique, 0x10000226, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000226, 4) | (unique, 0x22f00, 4) | inferred |
| 333 | 0x67a560 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 334 | 0x67a560 | (unique, 0x10000152, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000152, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 335 | 0x67a560 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x16f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x16f, 4) | inferred |
| 336 | 0x67a560 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16f, 4) | inferred |
| 337 | 0x67a560 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16f, 4) | inferred |
| 338 | 0x67a560 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x16f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x16f, 4) | inferred |
| 339 | 0x67a560 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x16f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x16f, 4) | inferred |
| 340 | 0x67a564 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 341 | 0x67a564 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x171, 4) | inferred |
| 342 | 0x67a564 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x171, 4) | inferred |
| 343 | 0x67a564 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x171, 4) | inferred |
| 344 | 0x67a564 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x171, 4) | inferred |
| 345 | 0x67a564 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x171, 4) | inferred |
| 346 | 0x67a564 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x171, 4) | inferred |
| 347 | 0x67a564 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x171, 4) | inferred |
| 348 | 0x67a564 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x171, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x171, 4) | inferred |
| 349 | 0x67a564 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x171, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x171, 4) | inferred |
| 350 | 0x67a564 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x171, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x171, 4) | inferred |
| 351 | 0x67a564 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x171, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x171, 4) | inferred |
| 352 | 0x67a564 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x171, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x171, 4) | inferred |
| 353 | 0x67a56c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 354 | 0x67a56c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x174, 4) | inferred |
| 355 | 0x67a56c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x174, 4) | inferred |
| 356 | 0x67a56c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | inferred |
| 357 | 0x67a56c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x174, 4) | inferred |
| 358 | 0x67a56c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x174, 4) | inferred |
| 359 | 0x67a56c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x174, 4) | inferred |
| 360 | 0x67a56c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x174, 4) | inferred |
| 361 | 0x67a56c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x174, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x174, 4) | inferred |
| 362 | 0x67a56c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x174, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x174, 4) | inferred |
| 363 | 0x67a56c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x174, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x174, 4) | inferred |
| 364 | 0x67a56c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x174, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x174, 4) | inferred |
| 365 | 0x67a56c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x174, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x174, 4) | inferred |
| 366 | 0x67a574 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 367 | 0x67a574 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 368 | 0x67a574 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 369 | 0x67a574 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 370 | 0x67a574 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 371 | 0x67a574 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 372 | 0x67a574 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 373 | 0x67a574 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 374 | 0x67a574 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 375 | 0x67a574 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 376 | 0x67a574 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 377 | 0x67a578 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 378 | 0x67a578 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x17a, 4) | inferred |
| 379 | 0x67a578 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x17a, 4) | inferred |
| 380 | 0x67a578 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17a, 4) | inferred |
| 381 | 0x67a578 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17a, 4) | inferred |
| 382 | 0x67a578 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17a, 4) | inferred |
| 383 | 0x67a578 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17a, 4) | inferred |
| 384 | 0x67a578 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17a, 4) | inferred |
| 385 | 0x67a578 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17a, 4) | inferred |
| 386 | 0x67a578 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17a, 4) | inferred |
| 387 | 0x67a578 | (ram, 0xd88608, 1) = indirect((unique, 0x1000021d, 1), (const, 0x17a, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000021d, 1), (const, 0x17a, 4) | inferred |
| 388 | 0x67a578 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17a, 4) | inferred |
| 389 | 0x67a578 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x17a, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x17a, 4) | inferred |
| 390 | 0x67a578 | (unique, 0x1000021d, 1) = copy((unique, 0x10000212, 1)) | (unique, 0x1000021d, 1) | (unique, 0x10000212, 1) | inferred |
| 391 | 0x67a584 | *((register, 0x4000, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40e0, 4) | exact |
| 392 | 0x67a584 | (register, 0x40e0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40e0, 4) | (unique, 0x4bb00, 2) | inferred |
| 393 | 0x67a584 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17e, 4) | inferred |
| 394 | 0x67a584 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17e, 4) | inferred |
| 395 | 0x67a584 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17e, 4) | inferred |
| 396 | 0x67a584 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17e, 4) | inferred |
| 397 | 0x67a584 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x17e, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x17e, 4) | inferred |
| 398 | 0x67a588 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 399 | 0x67a588 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x180, 4) | inferred |
| 400 | 0x67a588 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x180, 4) | inferred |
| 401 | 0x67a588 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x180, 4) | inferred |
| 402 | 0x67a588 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x180, 4) | inferred |
| 403 | 0x67a588 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x180, 4) | inferred |
| 404 | 0x67a588 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x180, 4) | inferred |
| 405 | 0x67a588 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x180, 4) | inferred |
| 406 | 0x67a588 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x180, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x180, 4) | inferred |
| 407 | 0x67a588 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x180, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x180, 4) | inferred |
| 408 | 0x67a588 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x180, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x180, 4) | inferred |
| 409 | 0x67a588 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x180, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x180, 4) | inferred |
| 410 | 0x67a588 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x180, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x180, 4) | inferred |
| 411 | 0x67a590 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x67a590 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x183, 4) | inferred |
| 413 | 0x67a590 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x183, 4) | inferred |
| 414 | 0x67a590 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x183, 4) | inferred |
| 415 | 0x67a590 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x183, 4) | inferred |
| 416 | 0x67a590 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x183, 4) | inferred |
| 417 | 0x67a590 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x183, 4) | inferred |
| 418 | 0x67a590 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x183, 4) | inferred |
| 419 | 0x67a590 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x183, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x183, 4) | inferred |
| 420 | 0x67a590 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x183, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x183, 4) | inferred |
| 421 | 0x67a590 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x183, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x183, 4) | inferred |
| 422 | 0x67a590 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x183, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x183, 4) | inferred |
| 423 | 0x67a590 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x183, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x183, 4) | inferred |
| 424 | 0x67a594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 425 | 0x67a59c | (ram, 0x676540, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x676540, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 426 | 0x67a59c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x18d, 4) | inferred |
| 427 | 0x67a59c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18d, 4) | inferred |
| 428 | 0x67a59c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18d, 4) | inferred |
| 429 | 0x67a59c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18d, 4) | inferred |
| 430 | 0x67a59c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18d, 4) | inferred |
| 431 | 0x67a59c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18d, 4) | inferred |
| 432 | 0x67a59c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18d, 4) | inferred |
| 433 | 0x67a59c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x18d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x18d, 4) | inferred |
| 434 | 0x67a59c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x18d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x18d, 4) | inferred |
| 435 | 0x67a59c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x18d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x18d, 4) | inferred |
| 436 | 0x67a59c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x18d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x18d, 4) | inferred |
| 437 | 0x67a59c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x18d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x18d, 4) | inferred |
| 438 | 0x67a5a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 439 | 0x67a5a4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x190, 4) | inferred |
| 440 | 0x67a5a4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x190, 4) | inferred |
| 441 | 0x67a5a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x190, 4) | inferred |
| 442 | 0x67a5a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x190, 4) | inferred |
| 443 | 0x67a5a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x190, 4) | inferred |
| 444 | 0x67a5a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x190, 4) | inferred |
| 445 | 0x67a5a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x190, 4) | inferred |
| 446 | 0x67a5a4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x190, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x190, 4) | inferred |
| 447 | 0x67a5a4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x190, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x190, 4) | inferred |
| 448 | 0x67a5a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x190, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x190, 4) | inferred |
| 449 | 0x67a5a4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x190, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x190, 4) | inferred |
| 450 | 0x67a5a4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x190, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x190, 4) | inferred |
| 451 | 0x67a5b4 | *((register, 0x4000, 8)) = (const, 0x34, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x34, 4) | exact |
| 452 | 0x67a5b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x195, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x195, 4) | inferred |
| 453 | 0x67a5b4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x195, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x195, 4) | inferred |
| 454 | 0x67a5b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x195, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x195, 4) | inferred |
| 455 | 0x67a5b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x195, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x195, 4) | inferred |
| 456 | 0x67a5b4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x195, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x195, 4) | inferred |
| 457 | 0x67a5b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 458 | 0x67a5b8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x197, 4) | inferred |
| 459 | 0x67a5b8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x197, 4) | inferred |
| 460 | 0x67a5b8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x197, 4) | inferred |
| 461 | 0x67a5b8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x197, 4) | inferred |
| 462 | 0x67a5b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x197, 4) | inferred |
| 463 | 0x67a5b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x197, 4) | inferred |
| 464 | 0x67a5b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x197, 4) | inferred |
| 465 | 0x67a5b8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x197, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x197, 4) | inferred |
| 466 | 0x67a5b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x197, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x197, 4) | inferred |
| 467 | 0x67a5b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x197, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x197, 4) | inferred |
| 468 | 0x67a5b8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x197, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x197, 4) | inferred |
| 469 | 0x67a5b8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x197, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x197, 4) | inferred |
| 470 | 0x67a5c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x67a5c0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x19a, 4) | inferred |
| 472 | 0x67a5c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19a, 4) | inferred |
| 473 | 0x67a5c0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19a, 4) | inferred |
| 474 | 0x67a5c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19a, 4) | inferred |
| 475 | 0x67a5c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19a, 4) | inferred |
| 476 | 0x67a5c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19a, 4) | inferred |
| 477 | 0x67a5c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x19a, 4) | inferred |
| 478 | 0x67a5c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x19a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x19a, 4) | inferred |
| 479 | 0x67a5c0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19a, 4) | inferred |
| 480 | 0x67a5c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19a, 4) | inferred |
| 481 | 0x67a5c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x19a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x19a, 4) | inferred |
| 482 | 0x67a5c0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x19a, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x19a, 4) | inferred |
| 483 | 0x67a5c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x34, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x34, 8) | inferred |
| 484 | 0x67a5c8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x19d, 4) | inferred |
| 485 | 0x67a5c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19d, 4) | inferred |
| 486 | 0x67a5c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19d, 4) | inferred |
| 487 | 0x67a5c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19d, 4) | inferred |
| 488 | 0x67a5c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19d, 4) | inferred |
| 489 | 0x67a5c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19d, 4) | inferred |
| 490 | 0x67a5c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x19d, 4) | inferred |
| 491 | 0x67a5c8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x19d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x19d, 4) | inferred |
| 492 | 0x67a5c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19d, 4) | inferred |
| 493 | 0x67a5c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19d, 4) | inferred |
| 494 | 0x67a5c8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x19d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x19d, 4) | inferred |
| 495 | 0x67a5c8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x19d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x19d, 4) | inferred |
| 496 | 0x67a5e4 | *((unique, 0x1000023c, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (stack, 0xfffffffffffff... | exact |
| 497 | 0x67a5e4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b0, 4) | inferred |
| 498 | 0x67a5e4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b0, 4) | inferred |
| 499 | 0x67a5e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x67a35c\n0x67a38c"]
    BB1["Block 1\n0x67a3d8\n0x67a3d8"]
    BB2["Block 2\n0x67a390\n0x67a39c"]
    BB3["Block 3\n0x67a3a0\n0x67a3a4"]
    BB4["Block 4\n0x67a3a8\n0x67a3b4"]
    BB5["Block 5\n0x67a3b8\n0x67a3c0"]
    BB6["Block 6\n0x67a3c0\n0x67a3c0"]
    BB7["Block 7\n0x67a3c4\n0x67a3d0"]
    BB8["Block 8\n0x67a3dc\n0x67a3e8"]
    BB9["Block 9\n0x67a3ec\n0x67a434"]
    BB10["Block 10\n0x67a438\n0x67a458"]
    BB11["Block 11\n0x67a61c\n0x67a62c"]
    BB12["Block 12\n0x67a45c\n0x67a45c"]
    BB13["Block 13\n0x67a460\n0x67a464"]
    BB14["Block 14\n0x67a468\n0x67a474"]
    BB15["Block 15\n0x67a478\n0x67a480"]
    BB16["Block 16\n0x67a484\n0x67a48c"]
    BB17["Block 17\n0x67a490\n0x67a4a8"]
    BB18["Block 18\n0x67a4ac\n0x67a4f8"]
    BB19["Block 19\n0x67a4fc\n0x67a520"]
    BB20["Block 20\n0x67a524\n0x67a570"]
    BB21["Block 21\n0x67a574\n0x67a600"]
    BB22["Block 22\n0x67a604\n0x67a610"]
    BB23["Block 23\n0x67a614\n0x67a618"]
    BB24["Block 24\n0x67a630\n0x67a64c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB14
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a35c | 0x67a38c | 0 | 2 |
| 1 | 0x67a3d8 | 0x67a3d8 | 1 | 1 |
| 2 | 0x67a390 | 0x67a39c | 1 | 1 |
| 3 | 0x67a3a0 | 0x67a3a4 | 2 | 2 |
| 4 | 0x67a3a8 | 0x67a3b4 | 1 | 2 |
| 5 | 0x67a3b8 | 0x67a3c0 | 1 | 2 |
| 6 | 0x67a3c0 | 0x67a3c0 | 1 | 1 |
| 7 | 0x67a3c4 | 0x67a3d0 | 4 | 2 |
| 8 | 0x67a3dc | 0x67a3e8 | 2 | 2 |
| 9 | 0x67a3ec | 0x67a434 | 1 | 1 |
| 10 | 0x67a438 | 0x67a458 | 2 | 2 |
| 11 | 0x67a61c | 0x67a62c | 1 | 1 |
| 12 | 0x67a45c | 0x67a45c | 1 | 2 |
| 13 | 0x67a460 | 0x67a464 | 1 | 1 |
| 14 | 0x67a468 | 0x67a474 | 2 | 2 |
| 15 | 0x67a478 | 0x67a480 | 1 | 2 |
| 16 | 0x67a484 | 0x67a48c | 1 | 2 |
| 17 | 0x67a490 | 0x67a4a8 | 1 | 2 |
| 18 | 0x67a4ac | 0x67a4f8 | 1 | 1 |
| 19 | 0x67a4fc | 0x67a520 | 2 | 2 |
| 20 | 0x67a524 | 0x67a570 | 1 | 1 |
| 21 | 0x67a574 | 0x67a600 | 2 | 1 |
| 22 | 0x67a604 | 0x67a610 | 4 | 2 |
| 23 | 0x67a614 | 0x67a618 | 2 | 1 |
| 24 | 0x67a630 | 0x67a64c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x67a35c\n0x67a38f"]
    BB1["Block 1\n0x67a390\n0x67a39f"]
    BB2["Block 2\n0x67a3a0\n0x67a3a7"]
    BB3["Block 3\n0x67a3a8\n0x67a3b7"]
    BB4["Block 4\n0x67a3b8\n0x67a3c3"]
    BB5["Block 5\n0x67a3c4\n0x67a3d3"]
    BB6["Block 6\n0x67a3d4\n0x67a3d7"]
    BB7["Block 7\n0x67a3d8\n0x67a3db"]
    BB8["Block 8\n0x67a3dc\n0x67a3eb"]
    BB9["Block 9\n0x67a3ec\n0x67a437"]
    BB10["Block 10\n0x67a438\n0x67a45b"]
    BB11["Block 11\n0x67a45c\n0x67a45f"]
    BB12["Block 12\n0x67a460\n0x67a467"]
    BB13["Block 13\n0x67a468\n0x67a477"]
    BB14["Block 14\n0x67a478\n0x67a483"]
    BB15["Block 15\n0x67a484\n0x67a48f"]
    BB16["Block 16\n0x67a490\n0x67a4ab"]
    BB17["Block 17\n0x67a4ac\n0x67a4fb"]
    BB18["Block 18\n0x67a4fc\n0x67a523"]
    BB19["Block 19\n0x67a524\n0x67a573"]
    BB20["Block 20\n0x67a574\n0x67a603"]
    BB21["Block 21\n0x67a604\n0x67a613"]
    BB22["Block 22\n0x67a614\n0x67a61b"]
    BB23["Block 23\n0x67a61c\n0x67a62f"]
    BB24["Block 24\n0x67a630\n0x67a64f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67a35c | 0x67a38f | 13 |
| 1 | 0x67a390 | 0x67a39f | 4 |
| 2 | 0x67a3a0 | 0x67a3a7 | 2 |
| 3 | 0x67a3a8 | 0x67a3b7 | 4 |
| 4 | 0x67a3b8 | 0x67a3c3 | 3 |
| 5 | 0x67a3c4 | 0x67a3d3 | 4 |
| 6 | 0x67a3d4 | 0x67a3d7 | 1 |
| 7 | 0x67a3d8 | 0x67a3db | 1 |
| 8 | 0x67a3dc | 0x67a3eb | 4 |
| 9 | 0x67a3ec | 0x67a437 | 19 |
| 10 | 0x67a438 | 0x67a45b | 9 |
| 11 | 0x67a45c | 0x67a45f | 1 |
| 12 | 0x67a460 | 0x67a467 | 2 |
| 13 | 0x67a468 | 0x67a477 | 4 |
| 14 | 0x67a478 | 0x67a483 | 3 |
| 15 | 0x67a484 | 0x67a48f | 3 |
| 16 | 0x67a490 | 0x67a4ab | 7 |
| 17 | 0x67a4ac | 0x67a4fb | 20 |
| 18 | 0x67a4fc | 0x67a523 | 10 |
| 19 | 0x67a524 | 0x67a573 | 20 |
| 20 | 0x67a574 | 0x67a603 | 36 |
| 21 | 0x67a604 | 0x67a613 | 4 |
| 22 | 0x67a614 | 0x67a61b | 2 |
| 23 | 0x67a61c | 0x67a62f | 5 |
| 24 | 0x67a630 | 0x67a64f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 14 | 22 |
| 12 | 23 |
| 10 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3298f0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x676540, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    SaveObjectPool["SaveObjectPool"]
    Save_caller["Save"]
    Save_caller --> SaveObjectPool
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    GetObjectRef_callee["GetObjectRef"]
    SaveObjectPool -->|"call"| GetObjectRef_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    Construct_callee["Construct"]
    SaveObjectPool -->|"call"| Construct_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveObjectPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveObjectPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveObjectPool -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a418` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a428` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a430` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a43c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a44c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a454` | No | Yes | free |
| `GetObjectRef` | `CPools` | `0x3298f0` | `0x67a494` | No | Yes | GetObjectRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a4dc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a4ec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a4f4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a500` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a510` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a518` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a554` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a564` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a56c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a578` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a588` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a590` | No | Yes | free |
| `Construct` | `CObjectSaveStructure` | `0x676540` | `0x67a59c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a5a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a5b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a5c0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a5c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a5f0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a5f8` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c060` | — | — | INDIRECTION | No | Yes |
| `0x8df3a8` | — | — | DATA | No | Yes |
| `0x67ab88` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

