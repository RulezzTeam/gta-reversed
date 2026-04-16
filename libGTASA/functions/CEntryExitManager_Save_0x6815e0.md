# Function: `Save`

> **Qualified Name:** `CEntryExitManager::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6815e0` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x6815e0` .. `0x6817a3` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4198
DWARF DIE: cf88eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6815e0
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: int32 * | int32
 * TYPE: undefined2 * | undefined2
 */

/* savegame_overlay.cpp:4198
   DWARF DIE: cf88eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CEntryExitManager::Save(void)

{
  int iVar1;
  int32 *pData;
  undefined2 *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  StorageType *pauVar7;
  undefined2 uVar8;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: int16 index@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = ms_entryExitStackPosn;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  if (0 < ms_entryExitStackPosn) {
    lVar6 = 0;
    do {
      iVar1 = *(int *)(ms_entryExitStack + lVar6);
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT) */
      iVar4 = *(int *)&mp_poolEntryExits->m_aStorage;
      puVar2 = malloc(2);
      *puVar2 = (short)((uint)(iVar1 - iVar4) >> 6);
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,2);
      free(puVar2);
      lVar6 = lVar6 + 1;
    } while (lVar6 < ms_entryExitStackPosn);
  }
  lVar5 = 0;
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    if (-1 < (char)mp_poolEntryExits->m_aFlags[lVar6]) {
      pauVar7 = mp_poolEntryExits->m_aStorage;
      if (*pauVar7 + lVar5 != (uint8 *)0x0) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int16 linkIndex@[???] */
        lVar3 = *(long *)(*pauVar7 + lVar5 + 0x38);
                    /* Begin: inline bool IsValidPtr(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pPtr)
                       Unresolved local var: int32 index@[???] */
        if ((((lVar3 == 0) || (iVar4 = (int)((ulong)(lVar3 - (long)pauVar7) >> 6), iVar4 < 0)) ||
            (mp_poolEntryExits->m_nSize <= iVar4)) ||
           ((char)mp_poolEntryExits->m_aFlags[iVar4] < '\0')) {
          uVar8 = 0xffff;
        }
        else {
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT) */
          uVar8 = (undefined2)((ulong)(lVar3 - (long)mp_poolEntryExits->m_aStorage) >> 6);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        puVar2 = malloc(2);
        *puVar2 = (short)lVar6;
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,2);
        free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
        puVar2 = malloc(2);
        *puVar2 = *(undefined2 *)(*pauVar7 + lVar5 + 0x30);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,2);
        free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        puVar2 = malloc(2);
        *puVar2 = uVar8;
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,2);
        free(puVar2);
      }
    }
    lVar6 = lVar6 + 1;
    lVar5 = lVar5 + 0x40;
  } while (lVar6 != 0x1c7);
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
  puVar2 = malloc(2);
  *puVar2 = 0xffff;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,2);
  free(puVar2);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6815f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x6815f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6815f8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x681610` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa820b8, 4)` | Store value to memory address |
| 4 | `0x681610` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x681610` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x681614` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 7 | `0x681614` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x681614` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68161c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x68161c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68161c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x681628` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa820b8, 4)` | Signed integer less-than (<) |
| 13 | `0x681628` | **CBRANCH** | `` | `(ram, 0x681688, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x68163c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x681640` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x681640` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x681640` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x681648` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 19 | `0x681648` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x681648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x681648` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 22 | `0x681650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 23 | `0x681650` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x681650` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 25 | `0x681654` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 26 | `0x681658` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000014d, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x681658` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 28 | `0x68165c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 29 | `0x68165c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x68165c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x681668` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 32 | `0x681668` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x681668` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x681668` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68166c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 36 | `0x68166c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68166c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x681674` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x681674` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x681674` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x681678` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa820b8, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x68167c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x681684` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 44 | `0x681684` | **CBRANCH** | `` | `(ram, 0x681640, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x681688` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x681688` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x681690` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x681694` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x681698` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x681698` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x681698` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x681698` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x68169c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x68169c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6816a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6816a0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x6816a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000151, 1)` | Signed integer less-than (<) |
| 58 | `0x6816a4` | **CBRANCH** | `` | `(ram, 0x681758, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6816a4` | **CAST** | `(unique, 0x10000151, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 60 | `0x6816a8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 61 | `0x6816a8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6816ac` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6816ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000115, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6816b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6816b0` | **CBRANCH** | `` | `(ram, 0x681758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6816b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6816b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 68 | `0x6816b4` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 69 | `0x6816b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x6816b8` | **CBRANCH** | `` | `(ram, 0x6816ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6816bc` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (unique, 0x1000015a, 8)` | Integer subtraction |
| 72 | `0x6816bc` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 73 | `0x6816c0` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(unique, 0x10000162, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 74 | `0x6816c0` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 75 | `0x6816c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 76 | `0x6816c4` | **CBRANCH** | `` | `(ram, 0x6816ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6816c4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x6816c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x6816c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6816d0` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Signed integer less-than-or-equal (<=) |
| 81 | `0x6816d0` | **CBRANCH** | `` | `(ram, 0x6816ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6816d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6816d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6816d4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x6816d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 86 | `0x6816d8` | **CBRANCH** | `` | `(ram, 0x6816ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6816d8` | **CAST** | `(unique, 0x1000016a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 88 | `0x6816dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 89 | `0x6816dc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6816e0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x1000016b, 8)` | Integer subtraction |
| 91 | `0x6816e0` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 92 | `0x6816e4` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(unique, 0x10000173, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 93 | `0x6816e4` | **SUBPIECE** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x6816e4` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x6816e8` | **BRANCH** | `` | `(ram, 0x6816f0, 1)` | Unconditional jump to target address |
| 96 | `0x6816ec` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 97 | `0x6816f0` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6816f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 99 | `0x6816f4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6816f4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x681700` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 102 | `0x681700` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x681700` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x681700` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x681704` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 106 | `0x681704` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x681704` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x68170c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x68170c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x68170c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x681714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 112 | `0x681714` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x681714` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x68171c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 115 | `0x68171c` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Integer addition |
| 116 | `0x68171c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x68171c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012d, 8), (unique, 0x10000125, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x68171c` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 119 | `0x681728` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 120 | `0x681728` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x681728` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x68172c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 123 | `0x68172c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68172c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x681734` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x681734` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x681734` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x68173c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 129 | `0x68173c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x68173c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x681748` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 2)` | Store value to memory address |
| 132 | `0x681748` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x681748` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x68174c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 135 | `0x68174c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68174c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x681754` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x681754` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x681754` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x681758` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 141 | `0x681758` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x681758` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x68175c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1c7, 8)` | Integer inequality comparison (!=) |
| 144 | `0x681760` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Integer addition |
| 145 | `0x681764` | **CBRANCH** | `` | `(ram, 0x681698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x68176c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 147 | `0x68176c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68176c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68177c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffff, 2)` | Store value to memory address |
| 150 | `0x68177c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68177c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x681780` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 153 | `0x681780` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x681780` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x681788` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x681788` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x681788` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6817a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 159 | `0x6817a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x6817a0` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 161 | `0x6817a0` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 263 | 897 | 634 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 263 | 1194 | 931 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 124 | 897 | 773 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 82 | 84 | 2 |
| iVar4 | (register, 0x4058, 4) | ? | — | 160 | 837 | 677 |
| pauVar7 | (register, 0x40b8, 8) | ? | — | 142 | 1202 | 1060 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 106 | 901 | 795 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 246 | 899 | 653 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 106 | 1186 | 1080 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 70 | 901 | 831 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 133 | 899 | 766 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 125 | 899 | 774 |
| pData | (register, 0x4000, 8) | ? | — | 33 | 48 | 15 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 78 | 84 | 6 |
| lVar3 | (register, 0x4050, 8) | ? | — | 153 | 191 | 38 |
| puVar2 | (register, 0x4000, 8) | ? | — | 89 | 99 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 196 | 206 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 209 | 229 | 20 |
| puVar2 | (register, 0x4000, 8) | ? | — | 232 | 242 | 10 |
| puVar2 | (register, 0x4000, 8) | ? | — | 271 | 284 | 13 |
| uVar8 | (register, 0x40c0, 2) | ? | — | 237 | 1126 | 889 |
| uVar8 | (register, 0x40c0, 2) | ? | — | 1124 | 1126 | 2 |
| uVar8 | (register, 0x40c0, 2) | ? | — | 1125 | 1126 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a0, 8) | 0x681698 | PTRADD@0x6816ac, INT_ADD@0x68171c, INT_ADD@0x681760 |
| lVar6 | (register, 0x40a8, 8) | 0x681640 | PTRADD@0x681648, INT_ADD@0x68167c |
| lVar6 | (register, 0x40a8, 8) | 0x681698 | PTRADD@0x6816a0, SUBPIECE@0x681700, INT_ADD@0x681758 |
| uVar8 | (register, 0x40c0, 2) | 0x6816f0 | STORE@0x681748 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 71

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6815e0 | — |
| block_1 | BlockNode | B1 | 0x68162c | — |
| block_2 | BlockNode | B2 | 0x681640 | — |
| block_3 | BlockNode | B3 | 0x681688 | — |
| block_4 | BlockNode | B4 | 0x681698 | — |
| block_5 | BlockNode | B5 | 0x6816a8 | — |
| block_6 | BlockNode | B6 | 0x6816b4 | — |
| block_7 | BlockNode | B7 | 0x6816bc | — |
| block_8 | BlockNode | B8 | 0x6816c8 | — |
| block_9 | BlockNode | B9 | 0x6816d4 | — |
| block_10 | BlockNode | B10 | 0x6816ec | — |
| block_11 | BlockNode | B11 | 0x6816dc | — |
| block_12 | BlockNode | B12 | 0x6816f0 | — |
| block_13 | BlockNode | B13 | 0x681758 | — |
| block_14 | BlockNode | B14 | 0x681768 | — |
| stmt_0 | StmtNode | call | 0x6815f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6815f8 | 1 |
| expr_3 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6815f8 | 2 |
| expr_5 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | store | 0x681610 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa820b8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x681610 | 4 |
| expr_9 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x681610 | 5 |
| expr_11 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | call | 0x681614 | 6 |
| expr_13 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x681614 | 7 |
| expr_15 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x681614 | 8 |
| expr_17 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | call | 0x68161c | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68161c | 10 |
| expr_21 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68161c | 11 |
| expr_23 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x681628 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x681628 | 13 |
| expr_27 | ExprNode | None (ram, 0x681688, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x68163c | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x681640 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x681640 | 16 |
| expr_33 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x681640 | 17 |
| expr_35 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_36 | StmtNode | load | 0x681648 | 18 |
| expr_37 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x681648 | 19 |
| expr_39 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x681648 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x681648 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | load | 0x681650 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x681650 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ed, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x681650 | 24 |
| expr_49 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x681654 | 25 |
| expr_51 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x681658 | 26 |
| expr_53 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000014d, 4), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x681658 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x68165c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68165c | 29 |
| expr_59 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68165c | 30 |
| expr_61 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | store | 0x681668 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x681668 | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x681668 | 33 |
| expr_67 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x681668 | 34 |
| expr_69 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | call | 0x68166c | 35 |
| expr_71 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68166c | 36 |
| expr_73 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68166c | 37 |
| expr_75 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | call | 0x681674 | 38 |
| expr_77 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x681674 | 39 |
| expr_79 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x681674 | 40 |
| expr_81 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x681678 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (ram, 0xa820b8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68167c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x681684 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x681684 | 44 |
| expr_89 | ExprNode | None (ram, 0x681640, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x681688 | 45 |
| expr_91 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x681688 | 46 |
| expr_93 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x681690 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x681694 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x681698 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x681698 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x681698 | 51 |
| expr_103 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x681698 | 52 |
| expr_105 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_106 | StmtNode | load | 0x68169c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68169c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6816a0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | load | 0x6816a0 | 56 |
| expr_113 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6816a4 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000151, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6816a4 | 58 |
| expr_117 | ExprNode | None (ram, 0x681758, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6816a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 1) (unique, 0x4b700, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6816a8 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6816a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fd, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6816ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000115, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6816ac | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000115, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x6816b0 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6816b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x681758, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6816b4 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6816b4 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6816b4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000152, 8) (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6816b8 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6816b8 | 70 |
| expr_141 | ExprNode | None (ram, 0x6816ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6816bc | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6816bc | 72 |
| expr_145 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40b8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6816c0 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (unique, 0x10000162, 8), (const, 0x6, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6816c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000162, 8) (register, 0x4058, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6816c4 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6816c4 | 76 |
| expr_153 | ExprNode | None (ram, 0x6816ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6816c4 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x6816c8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6816c8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6816d0 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6816d0 | 81 |
| expr_163 | ExprNode | None (ram, 0x6816ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6816d4 | 82 |
| expr_165 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6816d4 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6816d4 | 84 |
| expr_169 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6816d8 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016a, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6816d8 | 86 |
| expr_173 | ExprNode | None (ram, 0x6816ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6816d8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000016a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6816dc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6816dc | 89 |
| expr_179 | ExprNode | (unique, 0x1000010d, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6816e0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6816e0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6816e4 | 92 |
| expr_185 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000173, 8), (const, 0x6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6816e4 | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6816e4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6816e8 | 95 |
| expr_191 | ExprNode | None (ram, 0x6816f0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6816ec | 96 |
| expr_193 | ExprNode | (register, 0x40c0, 2) (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x6816f0 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (register, 0x40c0, 2) | — | — |
| stmt_196 | StmtNode | call | 0x6816f4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6816f4 | 99 |
| expr_199 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xc4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6816f4 | 100 |
| expr_201 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xc4, 4) | — | — |
| stmt_202 | StmtNode | store | 0x681700 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x681700 | 102 |
| expr_205 | ExprNode | (unique, 0x74a00, 2) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x681700 | 103 |
| expr_207 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xc9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x681700 | 104 |
| expr_209 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xc9, 4) | — | — |
| stmt_210 | StmtNode | call | 0x681704 | 105 |
| expr_211 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x681704 | 106 |
| expr_213 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xcb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x681704 | 107 |
| expr_215 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xcb, 4) | — | — |
| stmt_216 | StmtNode | call | 0x68170c | 108 |
| expr_217 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x68170c | 109 |
| expr_219 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xce, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x68170c | 110 |
| expr_221 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xce, 4) | — | — |
| stmt_222 | StmtNode | call | 0x681714 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x681714 | 112 |
| expr_225 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xd1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x681714 | 113 |
| expr_227 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xd1, 4) | — | — |
| stmt_228 | StmtNode | load | 0x68171c | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x68171c | 115 |
| expr_231 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68171c | 116 |
| expr_233 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x68171c | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012d, 8), (unique, 0x10000125, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x68171c | 118 |
| expr_237 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | store | 0x681728 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x681728 | 120 |
| expr_241 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x681728 | 121 |
| expr_243 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xe0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x68172c | 122 |
| expr_245 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68172c | 123 |
| expr_247 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68172c | 124 |
| expr_249 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xe2, 4) | — | — |
| stmt_250 | StmtNode | call | 0x681734 | 125 |
| expr_251 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x681734 | 126 |
| expr_253 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x681734 | 127 |
| expr_255 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xe5, 4) | — | — |
| stmt_256 | StmtNode | call | 0x68173c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x68173c | 129 |
| expr_259 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x68173c | 130 |
| expr_261 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xe8, 4) | — | — |
| stmt_262 | StmtNode | store | 0x681748 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x681748 | 132 |
| expr_265 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xed, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x681748 | 133 |
| expr_267 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xed, 4) | — | — |
| stmt_268 | StmtNode | call | 0x68174c | 134 |
| expr_269 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x68174c | 135 |
| expr_271 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xef, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68174c | 136 |
| expr_273 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xef, 4) | — | — |
| stmt_274 | StmtNode | call | 0x681754 | 137 |
| expr_275 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x681754 | 138 |
| expr_277 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x681754 | 139 |
| expr_279 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xf2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x681758 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x681758 | 141 |
| expr_283 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x681758 | 142 |
| expr_285 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68175c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1c7, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x681760 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x681764 | 145 |
| expr_291 | ExprNode | None (ram, 0x681698, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x68176c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x68176c | 147 |
| expr_295 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x10f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68176c | 148 |
| expr_297 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x10f, 4) | — | — |
| stmt_298 | StmtNode | store | 0x68177c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffff, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x68177c | 150 |
| expr_301 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x117, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68177c | 151 |
| expr_303 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x117, 4) | — | — |
| stmt_304 | StmtNode | call | 0x681780 | 152 |
| expr_305 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x681780 | 153 |
| expr_307 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x119, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x681780 | 154 |
| expr_309 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x119, 4) | — | — |
| stmt_310 | StmtNode | call | 0x681788 | 155 |
| expr_311 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x681788 | 156 |
| expr_313 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x11c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x681788 | 157 |
| expr_315 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x11c, 4) | — | — |
| stmt_316 | StmtNode | return | 0x6817a0 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6817a0 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6817a0 | 160 |
| expr_321 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6817a0 | 161 |
| expr_323 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6815f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x6815f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x21, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x21, 4) | inferred |
| 2 | 0x6815f8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x21, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x21, 4) | inferred |
| 3 | 0x681610 | *((register, 0x4000, 8)) = (ram, 0xa820b8, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa820b8, 4) | exact |
| 4 | 0x681610 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2b, 4) | inferred |
| 5 | 0x681610 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x2b, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x681614 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 7 | 0x681614 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x681614 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x2d, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x68161c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x68161c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x30, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x30, 4) | inferred |
| 11 | 0x68161c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x30, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x30, 4) | inferred |
| 12 | 0x681628 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa820b8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa820b8, 4) | inferred |
| 13 | 0x681628 | if ((unique, 0x2400, 1)) goto (ram, 0x681688, 1) |  | (ram, 0x681688, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x68163c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x681640 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x681640 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 17 | 0x681640 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 18 | 0x681648 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 19 | 0x681648 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 20 | 0x681648 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x681648 | (unique, 0x1000013d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000013d, 8) | (unique, 0xe300, 8) | inferred |
| 22 | 0x681650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 23 | 0x681650 | (unique, 0x100000ed, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 24 | 0x681650 | (unique, 0x10000145, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000ed, 8) | inferred |
| 25 | 0x681654 | (unique, 0x79a00, 4) = (unique, 0x49a00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | exact |
| 26 | 0x681658 | (unique, 0x50c00, 4) = int_right((unique, 0x1000014d, 4), (const, 0x6, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000014d, 4), (const, 0x6, 4) | inferred |
| 27 | 0x681658 | (unique, 0x1000014d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000014d, 4) | (unique, 0x79a00, 4) | inferred |
| 28 | 0x68165c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 29 | 0x68165c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x59, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x59, 4) | inferred |
| 30 | 0x68165c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x59, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x59, 4) | inferred |
| 31 | 0x681668 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 32 | 0x681668 | (unique, 0x74a00, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x681668 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5e, 4) | inferred |
| 34 | 0x681668 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x5e, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x68166c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 36 | 0x68166c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x60, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x60, 4) | inferred |
| 37 | 0x68166c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x60, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x60, 4) | inferred |
| 38 | 0x681674 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x681674 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x63, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x63, 4) | inferred |
| 40 | 0x681674 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x63, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x63, 4) | inferred |
| 41 | 0x681678 | (register, 0x4040, 8) = int_sext((ram, 0xa820b8, 4)) | (register, 0x4040, 8) | (ram, 0xa820b8, 4) | inferred |
| 42 | 0x68167c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 43 | 0x681684 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x681684 | if ((unique, 0x2400, 1)) goto (ram, 0x681640, 1) |  | (ram, 0x681640, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x681688 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 46 | 0x681688 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 47 | 0x681690 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x681694 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x681698 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x681698 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x681698 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 52 | 0x681698 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 53 | 0x68169c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x68169c | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6816a0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 56 | 0x6816a0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x6816a4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000151, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000151, 1) | inferred |
| 58 | 0x6816a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x681758, 1) |  | (ram, 0x681758, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x6816a4 | (unique, 0x10000151, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000151, 1) | (unique, 0x4b700, 1) | inferred |
| 60 | 0x6816a8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 61 | 0x6816a8 | (unique, 0x100000fd, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6816ac | (unique, 0x10000115, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6816ac | (unique, 0x24100, 8) = ptradd((unique, 0x10000115, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000115, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 64 | 0x6816b0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6816b0 | if ((unique, 0x31600, 1)) goto (ram, 0x681758, 1) |  | (ram, 0x681758, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6816b4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6816b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 68 | 0x6816b4 | (unique, 0x10000152, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000152, 8) | (unique, 0xc200, 8) | inferred |
| 69 | 0x6816b8 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6816b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6816ec, 1) |  | (ram, 0x6816ec, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6816bc | (register, 0x4058, 8) = (register, 0x4050, 8) - (unique, 0x1000015a, 8) | (register, 0x4058, 8) | (register, 0x4050, 8), (unique, 0x1000015a, 8) | exact |
| 72 | 0x6816bc | (unique, 0x1000015a, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000015a, 8) | (register, 0x40b8, 8) | inferred |
| 73 | 0x6816c0 | (register, 0x4058, 8) = int_right((unique, 0x10000162, 8), (const, 0x6, 8)) | (register, 0x4058, 8) | (unique, 0x10000162, 8), (const, 0x6, 8) | inferred |
| 74 | 0x6816c0 | (unique, 0x10000162, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000162, 8) | (register, 0x4058, 8) | inferred |
| 75 | 0x6816c4 | (unique, 0x30c00, 1) = int_sless((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 76 | 0x6816c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6816ec, 1) |  | (ram, 0x6816ec, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x6816c4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 78 | 0x6816c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x6816c8 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 80 | 0x6816d0 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4058, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 81 | 0x6816d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6816ec, 1) |  | (ram, 0x6816ec, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x6816d4 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 83 | 0x6816d4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 84 | 0x6816d4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x6816d8 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000016a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016a, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6816d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6816ec, 1) |  | (ram, 0x6816ec, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x6816d8 | (unique, 0x1000016a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000016a, 1) | (unique, 0x4b700, 1) | inferred |
| 88 | 0x6816dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 89 | 0x6816dc | (unique, 0x1000010d, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6816e0 | (register, 0x4040, 8) = (register, 0x4050, 8) - (unique, 0x1000016b, 8) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x1000016b, 8) | exact |
| 91 | 0x6816e0 | (unique, 0x1000016b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016b, 8) | (register, 0x4040, 8) | inferred |
| 92 | 0x6816e4 | (register, 0x40c0, 8) = int_right((unique, 0x10000173, 8), (const, 0x6, 8)) | (register, 0x40c0, 8) | (unique, 0x10000173, 8), (const, 0x6, 8) | inferred |
| 93 | 0x6816e4 | (register, 0x40c0, 2) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 2) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6816e4 | (unique, 0x10000173, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000173, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x6816e8 | branch((ram, 0x6816f0, 1)) |  | (ram, 0x6816f0, 1) | inferred |
| 96 | 0x6816ec | (register, 0x40c0, 2) = copy((const, 0xffff, 2)) | (register, 0x40c0, 2) | (const, 0xffff, 2) | inferred |
| 97 | 0x6816f0 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (register, 0x40c0, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (register, 0x40c0, 2) | inferred |
| 98 | 0x6816f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 99 | 0x6816f4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xc4, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xc4, 4) | inferred |
| 100 | 0x6816f4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xc4, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xc4, 4) | inferred |
| 101 | 0x681700 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 102 | 0x681700 | (unique, 0x74a00, 2) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 103 | 0x681700 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xc9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xc9, 4) | inferred |
| 104 | 0x681700 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xc9, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xc9, 4) | inferred |
| 105 | 0x681704 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 106 | 0x681704 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xcb, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xcb, 4) | inferred |
| 107 | 0x681704 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xcb, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xcb, 4) | inferred |
| 108 | 0x68170c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x68170c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xce, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xce, 4) | inferred |
| 110 | 0x68170c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xce, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xce, 4) | inferred |
| 111 | 0x681714 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 112 | 0x681714 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd1, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd1, 4) | inferred |
| 113 | 0x681714 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xd1, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xd1, 4) | inferred |
| 114 | 0x68171c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 115 | 0x68171c | (unique, 0x10000125, 8) = (register, 0x40a0, 8) + (const, 0x30, 8) | (unique, 0x10000125, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | exact |
| 116 | 0x68171c | (unique, 0x1000012d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x68171c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000012d, 8), (unique, 0x10000125, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012d, 8), (unique, 0x10000125, 8), (const, 0x1, 8) | inferred |
| 118 | 0x68171c | (unique, 0x1000017b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017b, 8) | (unique, 0xbe00, 8) | inferred |
| 119 | 0x681728 | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 120 | 0x681728 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe0, 4) | inferred |
| 121 | 0x681728 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xe0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xe0, 4) | inferred |
| 122 | 0x68172c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 123 | 0x68172c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe2, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe2, 4) | inferred |
| 124 | 0x68172c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xe2, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xe2, 4) | inferred |
| 125 | 0x681734 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x681734 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe5, 4) | inferred |
| 127 | 0x681734 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xe5, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xe5, 4) | inferred |
| 128 | 0x68173c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 129 | 0x68173c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe8, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe8, 4) | inferred |
| 130 | 0x68173c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xe8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xe8, 4) | inferred |
| 131 | 0x681748 | *((register, 0x4000, 8)) = (register, 0x40c0, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 2) | exact |
| 132 | 0x681748 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xed, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xed, 4) | inferred |
| 133 | 0x681748 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xed, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xed, 4) | inferred |
| 134 | 0x68174c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 135 | 0x68174c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xef, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xef, 4) | inferred |
| 136 | 0x68174c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xef, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xef, 4) | inferred |
| 137 | 0x681754 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x681754 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf2, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf2, 4) | inferred |
| 139 | 0x681754 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xf2, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xf2, 4) | inferred |
| 140 | 0x681758 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 141 | 0x681758 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 142 | 0x681758 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 143 | 0x68175c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1c7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1c7, 8) | inferred |
| 144 | 0x681760 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | exact |
| 145 | 0x681764 | if ((register, 0x108, 1)) goto (ram, 0x681698, 1) |  | (ram, 0x681698, 1), (register, 0x108, 1) | inferred |
| 146 | 0x68176c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 147 | 0x68176c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x10f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x10f, 4) | inferred |
| 148 | 0x68176c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x10f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x10f, 4) | inferred |
| 149 | 0x68177c | *((register, 0x4000, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffff, 2) | exact |
| 150 | 0x68177c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x117, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x117, 4) | inferred |
| 151 | 0x68177c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x117, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x117, 4) | inferred |
| 152 | 0x681780 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 153 | 0x681780 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x119, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x119, 4) | inferred |
| 154 | 0x681780 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x119, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x119, 4) | inferred |
| 155 | 0x681788 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x681788 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x11c, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x11c, 4) | inferred |
| 157 | 0x681788 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x11c, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x11c, 4) | inferred |
| 158 | 0x6817a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 159 | 0x6817a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x6817a0 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 161 | 0x6817a0 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6815e0\n0x681628"]
    BB1["Block 1\n0x68162c\n0x68163c"]
    BB2["Block 2\n0x681640\n0x681684"]
    BB3["Block 3\n0x681688\n0x681694"]
    BB4["Block 4\n0x681698\n0x6816a4"]
    BB5["Block 5\n0x6816a8\n0x6816b0"]
    BB6["Block 6\n0x6816b4\n0x6816b8"]
    BB7["Block 7\n0x6816bc\n0x6816c4"]
    BB8["Block 8\n0x6816c8\n0x6816d0"]
    BB9["Block 9\n0x6816d4\n0x6816d8"]
    BB10["Block 10\n0x6816ec\n0x6816ec"]
    BB11["Block 11\n0x6816dc\n0x6816e8"]
    BB12["Block 12\n0x6816f0\n0x681754"]
    BB13["Block 13\n0x681758\n0x681764"]
    BB14["Block 14\n0x681768\n0x6817a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6815e0 | 0x681628 | 0 | 2 |
| 1 | 0x68162c | 0x68163c | 1 | 1 |
| 2 | 0x681640 | 0x681684 | 2 | 2 |
| 3 | 0x681688 | 0x681694 | 2 | 1 |
| 4 | 0x681698 | 0x6816a4 | 2 | 2 |
| 5 | 0x6816a8 | 0x6816b0 | 1 | 2 |
| 6 | 0x6816b4 | 0x6816b8 | 1 | 2 |
| 7 | 0x6816bc | 0x6816c4 | 1 | 2 |
| 8 | 0x6816c8 | 0x6816d0 | 1 | 2 |
| 9 | 0x6816d4 | 0x6816d8 | 1 | 2 |
| 10 | 0x6816ec | 0x6816ec | 4 | 1 |
| 11 | 0x6816dc | 0x6816e8 | 1 | 1 |
| 12 | 0x6816f0 | 0x681754 | 2 | 1 |
| 13 | 0x681758 | 0x681764 | 3 | 2 |
| 14 | 0x681768 | 0x6817a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6815e0\n0x68162b"]
    BB1["Block 1\n0x68162c\n0x68163f"]
    BB2["Block 2\n0x681640\n0x681687"]
    BB3["Block 3\n0x681688\n0x681697"]
    BB4["Block 4\n0x681698\n0x6816a7"]
    BB5["Block 5\n0x6816a8\n0x6816b3"]
    BB6["Block 6\n0x6816b4\n0x6816bb"]
    BB7["Block 7\n0x6816bc\n0x6816c7"]
    BB8["Block 8\n0x6816c8\n0x6816d3"]
    BB9["Block 9\n0x6816d4\n0x6816db"]
    BB10["Block 10\n0x6816dc\n0x6816eb"]
    BB11["Block 11\n0x6816ec\n0x6816ef"]
    BB12["Block 12\n0x6816f0\n0x681757"]
    BB13["Block 13\n0x681758\n0x681767"]
    BB14["Block 14\n0x681768\n0x6817a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6815e0 | 0x68162b | 19 |
| 1 | 0x68162c | 0x68163f | 5 |
| 2 | 0x681640 | 0x681687 | 18 |
| 3 | 0x681688 | 0x681697 | 4 |
| 4 | 0x681698 | 0x6816a7 | 4 |
| 5 | 0x6816a8 | 0x6816b3 | 3 |
| 6 | 0x6816b4 | 0x6816bb | 2 |
| 7 | 0x6816bc | 0x6816c7 | 3 |
| 8 | 0x6816c8 | 0x6816d3 | 3 |
| 9 | 0x6816d4 | 0x6816db | 2 |
| 10 | 0x6816dc | 0x6816eb | 4 |
| 11 | 0x6816ec | 0x6816ef | 1 |
| 12 | 0x6816f0 | 0x681757 | 26 |
| 13 | 0x681758 | 0x681767 | 4 |
| 14 | 0x681768 | 0x6817a3 | 15 |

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
| 6 | 10 |
| 9 | 11 |
| 6 | 12 |
| 4 | 13 |
| 13 | 14 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CEntryExitManager` | `0x327a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6815f8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681614` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68161c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68165c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68166c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681674` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6816f4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681704` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68170c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681714` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68172c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681734` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68173c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68174c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681754` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68176c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681780` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681788` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944db0` | — | — | DATA | No | Yes |
| `0x327a0c` | CEntryExitManager::Save | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x87c288` | — | — | INDIRECTION | No | Yes |
| `0x8dfdd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEntryExitManager::Save | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

