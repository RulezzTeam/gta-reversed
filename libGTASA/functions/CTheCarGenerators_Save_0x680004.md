# Function: `Save`

> **Qualified Name:** `CTheCarGenerators::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680004` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x680004` .. `0x68016b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3631
DWARF DIE: cf61a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680004
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: int32 * | int32
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: undefined2 * | undefined2
 */

/* savegame_overlay.cpp:3631
   DWARF DIE: cf61a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTheCarGenerators::Save(void)

{
  int *pData;
  undefined2 *pData_00;
  undefined8 *puVar1;
  int32 *pData_01;
  uint8 *puVar2;
  long lVar3;
  int iVar4;
  CCarGenerator *pCVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: int32 count@[???] */
  iVar4 = 0;
  lVar3 = 500;
  puVar2 = &CarGeneratorArray[0].m_used;
  do {
    if ((puVar2[-1] == '\0') && (*puVar2 != '\0')) {
      iVar4 = iVar4 + 1;
    }
    lVar3 = lVar3 + -1;
    puVar2 = puVar2 + 0x20;
  } while (lVar3 != 0);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar4;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&ProcessCounter,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&GenerateEvenIfPlayerIsCloseCounter,1);
  pCVar5 = CarGeneratorArray;
  lVar3 = 0;
  do {
    if ((pCVar5->m_level == '\0') && (pCVar5->m_used != '\0')) {
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
      pData_00 = malloc(2);
      *pData_00 = (short)lVar3;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,2);
      free(pData_00);
                    /* Begin: inline bool SaveDataToWorkBuffer<CCarGenerator>(CCarGenerator * pData,
                       int32 size) */
      puVar1 = malloc(0x20);
      uVar8 = *(undefined8 *)pCVar5;
      uVar7 = *(undefined8 *)&pCVar5->LatestCarID;
      uVar6 = *(undefined8 *)&pCVar5->MaxDelay;
      puVar1[1] = *(undefined8 *)&pCVar5->nZ;
      *puVar1 = uVar8;
      puVar1[3] = uVar7;
      puVar1[2] = uVar6;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar1,0x20);
      free(puVar1);
    }
    lVar3 = lVar3 + 1;
    pCVar5 = pCVar5 + 1;
  } while (lVar3 != 500);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData_01 = malloc(4);
  *pData_01 = m_SpecialPlateHandler.m_nSpecialPlates;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
  free(pData_01);
  lVar3 = 0;
  do {
                    /* Begin: inline bool SaveDataToWorkBuffer<TSpecialPlate>(TSpecialPlate * pData,
                       int32 size) */
    puVar1 = malloc(0x10);
    uVar6 = *(undefined8 *)(m_SpecialPlateHandler.m_aSpecialPlates[0].szNumPlate + lVar3 + -4);
    puVar1[1] = *(undefined8 *)(m_SpecialPlateHandler.m_aSpecialPlates[0].szNumPlate + lVar3 + 4);
    *puVar1 = uVar6;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar1,0x10);
    free(puVar1);
    lVar3 = lVar3 + 0x10;
  } while (lVar3 != 0xf0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68001c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x680020` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1f4, 8)` | Direct copy/assignment of a value |
| 2 | `0x680024` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x680024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e9, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x680028` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x680028` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x680028` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x680028` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x680028` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x68002c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x68002c` | **CBRANCH** | `` | `(ram, 0x68003c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x680030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x680034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x680038` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x680038` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x68003c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 16 | `0x68003c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x680040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x680044` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x680044` | **CBRANCH** | `` | `(ram, 0x680028, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x68004c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 21 | `0x68004c` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x680058` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 23 | `0x680058` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68005c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 25 | `0x68005c` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x680064` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x680064` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x680074` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100000f1, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x680074` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x680074` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xda6634, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x680084` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100000f9, 8), (const, 0x1, 4)` | Direct function call |
| 32 | `0x680084` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x680084` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xda6635, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68008c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x680090` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x680094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x680094` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x680094` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x680094` | **MULTIEQUAL** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (ram, 0xda6728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x680094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x680098` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x680098` | **CBRANCH** | `` | `(ram, 0x6800e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x68009c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x68009c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6800a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x6800a0` | **CBRANCH** | `` | `(ram, 0x6800e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6800a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 48 | `0x6800a8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6800b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 50 | `0x6800b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x6800b4` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6800b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 53 | `0x6800b8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6800c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x6800c0` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6800c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 57 | `0x6800c8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6800cc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 59 | `0x6800cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 60 | `0x6800cc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 61 | `0x6800cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 62 | `0x6800cc` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6800cc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6800cc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6800cc` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 66 | `0x6800cc` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 67 | `0x6800cc` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 68 | `0x6800cc` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 69 | `0x6800d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 70 | `0x6800d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x6800d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (register, 0x5028, 8)` | Store value to memory address |
| 72 | `0x6800d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8)` | Store value to memory address |
| 73 | `0x6800d8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6800d8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6800d8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6800d8` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6800d8` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6800d8` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6800d8` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6800dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 81 | `0x6800dc` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6800e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6800e4` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6800e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x6800e8` | **MULTIEQUAL** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (ram, 0xda6728, 4), (ram, 0xda6728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6800ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f4, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6800f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6800f4` | **CBRANCH** | `` | `(ram, 0x680094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6800fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 90 | `0x6800fc` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x680114` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xda6728, 4)` | Store value to memory address |
| 92 | `0x680114` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x680118` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 94 | `0x680118` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x680120` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x680120` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x680124` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x680128` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x680128` | **MULTIEQUAL** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (ram, 0xda6728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x68012c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 101 | `0x68012c` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x680130` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 103 | `0x680130` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 104 | `0x680130` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x680130` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x680130` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x680130` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x680130` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 109 | `0x680130` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x680130` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(unique, 0x100001c1, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x680130` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 112 | `0x680130` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x680130` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x100001d9, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x680130` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 115 | `0x680130` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 116 | `0x68013c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 117 | `0x68013c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 118 | `0x68013c` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68013c` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x68013c` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x680140` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 122 | `0x680140` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x680148` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x680148` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68014c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 126 | `0x680150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x680154` | **CBRANCH** | `` | `(ram, 0x680128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x680168` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x680168` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 130 | `0x680168` | **COPY** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x23700, 8) | ? | — | 635 | 1007 | 372 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 63 | 635 | 572 |
| puVar2 | (register, 0x4040, 8) | ? | — | 35 | 635 | 600 |
| pData_01 | (register, 0x4000, 8) | ? | — | 170 | 185 | 15 |
| iVar4 | (unique, 0x34700, 4) | ? | — | 57 | 860 | 803 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 57 | 860 | 803 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 858 | 859 | 1 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 75 | 860 | 785 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 145 | 690 | 545 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 207 | 693 | 486 |
| lVar3 | (register, 0x4048, 8) | ? | — | 59 | 656 | 597 |
| lVar3 | (register, 0x4048, 8) | ? | — | 27 | 656 | 629 |
| lVar3 | (register, 0x4048, 8) | ? | — | 59 | 656 | 597 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 145 | 690 | 545 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 96 | 690 | 594 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 207 | 1030 | 823 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 186 | 693 | 507 |
| uVar6 | (register, 0x5000, 8) | ? | — | 283 | 289 | 6 |
| uVar6 | (register, 0x5000, 8) | ? | — | 286 | 292 | 6 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 694 | 1026 | 332 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 694 | 1034 | 340 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 95 | 694 | 599 |
| uVar8 | (register, 0x5020, 8) | ? | — | 295 | 298 | 3 |
| uVar7 | (register, 0x5008, 8) | ? | — | 282 | 288 | 6 |
| pData | (register, 0x4000, 8) | ? | — | 71 | 80 | 9 |
| puVar1 | (register, 0x4000, 8) | ? | — | 122 | 1013 | 891 |
| puVar1 | (register, 0x4000, 8) | ? | — | 189 | 1018 | 829 |
| pData_00 | (register, 0x4000, 8) | ? | — | 109 | 119 | 10 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x680028 | PTRADD@0x680028, LOAD@0x680030, PTRADD@0x680040 |
| iVar4 | (register, 0x40a0, 4) | 0x680028 | INT_ADD@0x680038, MULTIEQUAL@0x68003c, MULTIEQUAL@0x68003c |
| iVar4 | (register, 0x40a0, 4) | 0x68003c | MULTIEQUAL@0x680028, STORE@0x680058 |
| lVar3 | (register, 0x4048, 8) | 0x680028 | INT_ADD@0x68003c |
| lVar3 | (register, 0x40a0, 8) | 0x680094 | SUBPIECE@0x6800b4, INT_ADD@0x6800e8 |
| lVar3 | (register, 0x40a8, 8) | 0x680128 | INT_ADD@0x680130, INT_ADD@0x680130, INT_ADD@0x68014c |
| pCVar5 | (register, 0x40a8, 8) | 0x680094 | PTRSUB@0x680094, PTRSUB@0x68009c, PTRSUB@0x6800cc, CAST@0x6800cc, PTRSUB@0x6800cc, PTRS... |

### SSA Def-Use Graph

Nodes: 28 | Edges: 87

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680004 | — |
| block_1 | BlockNode | B1 | 0x680028 | — |
| block_2 | BlockNode | B2 | 0x680030 | — |
| block_3 | BlockNode | B3 | 0x680038 | — |
| block_4 | BlockNode | B4 | 0x68003c | — |
| block_5 | BlockNode | B5 | 0x680048 | — |
| block_6 | BlockNode | B6 | 0x680094 | — |
| block_7 | BlockNode | B7 | 0x68009c | — |
| block_8 | BlockNode | B8 | 0x6800a4 | — |
| block_9 | BlockNode | B9 | 0x6800e8 | — |
| block_10 | BlockNode | B10 | 0x6800f8 | — |
| block_11 | BlockNode | B11 | 0x680128 | — |
| block_12 | BlockNode | B12 | 0x680158 | — |
| stmt_0 | StmtNode | assignment | 0x68001c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x680020 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1f4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x680024 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x680024 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e9, 8), (const, 0x1d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x680028 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_10 | StmtNode | load | 0x680028 | 5 |
| expr_11 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x680028 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x680028 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x680028 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68002c | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x68002c | 10 |
| expr_21 | ExprNode | None (ram, 0x68003c, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x680030 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x680034 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x680038 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x680038 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68003c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x68003c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x680040 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x680044 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x680044 | 19 |
| expr_39 | ExprNode | None (ram, 0x680028, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x68004c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x68004c | 21 |
| expr_43 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | store | 0x680058 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x680058 | 23 |
| expr_47 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | call | 0x68005c | 24 |
| expr_49 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68005c | 25 |
| expr_51 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | call | 0x680064 | 26 |
| expr_53 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x680064 | 27 |
| expr_55 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | call | 0x680074 | 28 |
| expr_57 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100000f1, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x680074 | 29 |
| expr_59 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x680074 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xda6634, 8) | — | — |
| stmt_62 | StmtNode | call | 0x680084 | 31 |
| expr_63 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100000f9, 8), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x680084 | 32 |
| expr_65 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x680084 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xda6635, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68008c | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x680090 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x680094 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x680094 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x680094 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x680094 | 39 |
| expr_79 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (ram, 0xda6728, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680094 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x680098 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x680098 | 42 |
| expr_85 | ExprNode | None (ram, 0x6800e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x68009c | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x68009c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6800a0 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6800a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6800e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x6800a8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6800a8 | 48 |
| expr_97 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6800b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6800b4 | 50 |
| expr_101 | ExprNode | (unique, 0x74a00, 2) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6800b4 | 51 |
| expr_103 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | call | 0x6800b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6800b8 | 53 |
| expr_107 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | call | 0x6800c0 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6800c0 | 55 |
| expr_111 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6800c8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6800c8 | 57 |
| expr_115 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6800cc | 58 |
| expr_117 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6800cc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6800cc | 60 |
| expr_121 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6800cc | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6800cc | 62 |
| expr_125 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6800cc | 63 |
| expr_127 | ExprNode | (unique, 0x10000099, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6800cc | 64 |
| expr_129 | ExprNode | (unique, 0x100000b9, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6800cc | 65 |
| expr_131 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6800cc | 66 |
| expr_133 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6800cc | 67 |
| expr_135 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000099, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6800cc | 68 |
| expr_137 | ExprNode | (unique, 0x10000201, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6800d8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5008, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6800d8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6800d8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (register, 0x5028, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6800d8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6800d8 | 73 |
| expr_147 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6800d8 | 74 |
| expr_149 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x121, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6800d8 | 75 |
| expr_151 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x129, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6800d8 | 76 |
| expr_153 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x12a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6800d8 | 77 |
| expr_155 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6800d8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6800d8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6800dc | 80 |
| expr_161 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6800dc | 81 |
| expr_163 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6800e4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6800e4 | 83 |
| expr_167 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x8d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6800e8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6800e8 | 85 |
| expr_171 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (ram, 0xda6728, 4), (ram, 0xda6728, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6800ec | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1f4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6800f0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6800f4 | 88 |
| expr_177 | ExprNode | None (ram, 0x680094, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x6800fc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6800fc | 90 |
| expr_181 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | store | 0x680114 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xda6728, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x680114 | 92 |
| expr_185 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xb4, 4) | — | — |
| stmt_186 | StmtNode | call | 0x680118 | 93 |
| expr_187 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x680118 | 94 |
| expr_189 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | call | 0x680120 | 95 |
| expr_191 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x680120 | 96 |
| expr_193 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xb9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x680124 | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x680128 | 98 |
| expr_197 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x680128 | 99 |
| expr_199 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (ram, 0xda6728, 4) | — | — |
| stmt_200 | StmtNode | call | 0x68012c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x68012c | 101 |
| expr_203 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | load | 0x680130 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_206 | StmtNode | load | 0x680130 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x680130 | 104 |
| expr_209 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x680130 | 105 |
| expr_211 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x680130 | 106 |
| expr_213 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x680130 | 107 |
| expr_215 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x680130 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b9, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x680130 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x680130 | 110 |
| expr_221 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x100001c1, 8), (unique, 0x100001b9, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x680130 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x680130 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000179, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x680130 | 113 |
| expr_227 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x100001d9, 8), (unique, 0x100001d1, 8), (co... | — | — |
| stmt_228 | StmtNode | assignment | 0x680130 | 114 |
| expr_229 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x680130 | 115 |
| expr_231 | ExprNode | (unique, 0x10000211, 8) (unique, 0x1a6f00, 8) | — | — |
| stmt_232 | StmtNode | store | 0x68013c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5008, 8) | — | — |
| stmt_234 | StmtNode | store | 0x68013c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x68013c | 118 |
| expr_237 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x123, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68013c | 119 |
| expr_239 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x124, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68013c | 120 |
| expr_241 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x680140 | 121 |
| expr_243 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x680140 | 122 |
| expr_245 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xc8, 4) | — | — |
| stmt_246 | StmtNode | call | 0x680148 | 123 |
| expr_247 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x680148 | 124 |
| expr_249 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0xcb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68014c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x680150 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x680154 | 127 |
| expr_255 | ExprNode | None (ram, 0x680128, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | return | 0x680168 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x680168 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x680168 | 130 |
| expr_261 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68001c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x680020 | (register, 0x4048, 8) = copy((const, 0x1f4, 8)) | (register, 0x4048, 8) | (const, 0x1f4, 8) | inferred |
| 2 | 0x680024 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 3 | 0x680024 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x1d, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e9, 8), (const, 0x1d, 8) | inferred |
| 4 | 0x680028 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 5 | 0x680028 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x680028 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x680028 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x680028 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 9 | 0x68002c | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 10 | 0x68002c | if ((unique, 0x31300, 1)) goto (ram, 0x68003c, 1) |  | (ram, 0x68003c, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x680030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x680034 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x680038 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x680038 | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 15 | 0x68003c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 16 | 0x68003c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 17 | 0x680040 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 18 | 0x680044 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x680044 | if ((unique, 0x31400, 1)) goto (ram, 0x680028, 1) |  | (ram, 0x680028, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x68004c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 21 | 0x68004c | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x47, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x47, 4) | inferred |
| 22 | 0x680058 | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 23 | 0x680058 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x4b, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x68005c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 25 | 0x68005c | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x4d, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x680064 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x680064 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x50, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x50, 4) | inferred |
| 28 | 0x680074 | (ram, 0x32eaa0, 8)((unique, 0x100000f1, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100000f1, 8), (const, 0x1, 4) | inferred |
| 29 | 0x680074 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x56, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x56, 4) | inferred |
| 30 | 0x680074 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xda6634, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xda6634, 8) | inferred |
| 31 | 0x680084 | (ram, 0x32eaa0, 8)((unique, 0x100000f9, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100000f9, 8), (const, 0x1, 4) | inferred |
| 32 | 0x680084 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x5c, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x5c, 4) | inferred |
| 33 | 0x680084 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xda6635, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xda6635, 8) | inferred |
| 34 | 0x68008c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 35 | 0x680090 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x680094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x680094 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x680094 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x680094 | (ram, 0xda6728, 4) = phi((ram, 0xda6728, 4), (ram, 0xda6728, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (ram, 0xda6728, 4) | inferred |
| 40 | 0x680094 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x680098 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x680098 | if ((unique, 0x31300, 1)) goto (ram, 0x6800e8, 1) |  | (ram, 0x6800e8, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x68009c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x68009c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1d, 8) | inferred |
| 45 | 0x6800a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x6800a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6800e8, 1) |  | (ram, 0x6800e8, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6800a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 48 | 0x6800a8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x6d, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x6d, 4) | inferred |
| 49 | 0x6800b4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 50 | 0x6800b4 | (unique, 0x74a00, 2) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6800b4 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x72, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x72, 4) | inferred |
| 52 | 0x6800b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 53 | 0x6800b8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x74, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x74, 4) | inferred |
| 54 | 0x6800c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x6800c0 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x77, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x77, 4) | inferred |
| 56 | 0x6800c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6800c8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x7a, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x7a, 4) | inferred |
| 58 | 0x6800cc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 59 | 0x6800cc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 60 | 0x6800cc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 61 | 0x6800cc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 62 | 0x6800cc | (unique, 0x1a1f00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x1a1f00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6800cc | (unique, 0x10000099, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000099, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6800cc | (unique, 0x100000b9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6800cc | (unique, 0x100001e9, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000b9, 8) | inferred |
| 66 | 0x6800cc | (unique, 0x100001f1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001f1, 8) | (register, 0x40a8, 8) | inferred |
| 67 | 0x6800cc | (unique, 0x100001f9, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000099, 8) | inferred |
| 68 | 0x6800cc | (unique, 0x10000201, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x10000201, 8) | (unique, 0x1a1f00, 8) | inferred |
| 69 | 0x6800d8 | *((unique, 0x100000a9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5008, 8) | exact |
| 70 | 0x6800d8 | *((unique, 0x282300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | exact |
| 71 | 0x6800d8 | *((unique, 0x100000c1, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (register, 0x5028, 8) | exact |
| 72 | 0x6800d8 | *((register, 0x4000, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8) | exact |
| 73 | 0x6800d8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x120, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x120, 4) | inferred |
| 74 | 0x6800d8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x121, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x121, 4) | inferred |
| 75 | 0x6800d8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x129, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x129, 4) | inferred |
| 76 | 0x6800d8 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x12a, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x12a, 4) | inferred |
| 77 | 0x6800d8 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6800d8 | (unique, 0x100000a9, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6800d8 | (unique, 0x100000c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6800dc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x20, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 81 | 0x6800dc | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x8a, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x8a, 4) | inferred |
| 82 | 0x6800e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6800e4 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x8d, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x8d, 4) | inferred |
| 84 | 0x6800e8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 85 | 0x6800e8 | (ram, 0xda6728, 4) = phi((ram, 0xda6728, 4), (ram, 0xda6728, 4), (ram, 0xda6728, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (ram, 0xda6728, 4), (ram, 0xda6728, 4) | inferred |
| 86 | 0x6800ec | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1f4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1f4, 8) | inferred |
| 87 | 0x6800f0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6800f4 | if ((register, 0x108, 1)) goto (ram, 0x680094, 1) |  | (ram, 0x680094, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6800fc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 90 | 0x6800fc | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xaa, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xaa, 4) | inferred |
| 91 | 0x680114 | *((register, 0x4000, 8)) = (ram, 0xda6728, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xda6728, 4) | exact |
| 92 | 0x680114 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xb4, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xb4, 4) | inferred |
| 93 | 0x680118 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 94 | 0x680118 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xb6, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xb6, 4) | inferred |
| 95 | 0x680120 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x680120 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xb9, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xb9, 4) | inferred |
| 97 | 0x680124 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x680128 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x680128 | (ram, 0xda6728, 4) = phi((ram, 0xda6728, 4), (ram, 0xda6728, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (ram, 0xda6728, 4) | inferred |
| 100 | 0x68012c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 101 | 0x68012c | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xbd, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xbd, 4) | inferred |
| 102 | 0x680130 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 103 | 0x680130 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 104 | 0x680130 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 105 | 0x680130 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 106 | 0x680130 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 107 | 0x680130 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 108 | 0x680130 | (unique, 0x100001b9, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100001b9, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 109 | 0x680130 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 110 | 0x680130 | (unique, 0x1a6f00, 8) = ptradd((unique, 0x100001c1, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x100001c1, 8), (unique, 0x100001b9, 8), (const, 0x1, 8) | inferred |
| 111 | 0x680130 | (unique, 0x100001d1, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x100001d1, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 112 | 0x680130 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000179, 8), (const, 0x4, 8) | inferred |
| 113 | 0x680130 | (unique, 0x100000a1, 8) = ptradd((unique, 0x100001d9, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0x100000a1, 8) | (unique, 0x100001d9, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 114 | 0x680130 | (unique, 0x10000209, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000a1, 8) | inferred |
| 115 | 0x680130 | (unique, 0x10000211, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x10000211, 8) | (unique, 0x1a6f00, 8) | inferred |
| 116 | 0x68013c | *((unique, 0x100000b1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5008, 8) | exact |
| 117 | 0x68013c | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 118 | 0x68013c | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x123, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x123, 4) | inferred |
| 119 | 0x68013c | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x124, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x124, 4) | inferred |
| 120 | 0x68013c | (unique, 0x100000b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 121 | 0x680140 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 122 | 0x680140 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xc8, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xc8, 4) | inferred |
| 123 | 0x680148 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x680148 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0xcb, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0xcb, 4) | inferred |
| 125 | 0x68014c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 126 | 0x680150 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf0, 8) | inferred |
| 127 | 0x680154 | if ((register, 0x108, 1)) goto (ram, 0x680128, 1) |  | (ram, 0x680128, 1), (register, 0x108, 1) | inferred |
| 128 | 0x680168 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x680168 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 130 | 0x680168 | (ram, 0xda6728, 4) = copy((ram, 0xda6728, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x680004\n0x680024"]
    BB1["Block 1\n0x680028\n0x68002c"]
    BB2["Block 2\n0x680030\n0x680038"]
    BB3["Block 3\n0x680038\n0x680038"]
    BB4["Block 4\n0x68003c\n0x680044"]
    BB5["Block 5\n0x680048\n0x680090"]
    BB6["Block 6\n0x680094\n0x680098"]
    BB7["Block 7\n0x68009c\n0x6800a0"]
    BB8["Block 8\n0x6800a4\n0x6800e4"]
    BB9["Block 9\n0x6800e8\n0x6800f4"]
    BB10["Block 10\n0x6800f8\n0x680124"]
    BB11["Block 11\n0x680128\n0x680154"]
    BB12["Block 12\n0x680158\n0x680168"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680004 | 0x680024 | 0 | 1 |
| 1 | 0x680028 | 0x68002c | 2 | 2 |
| 2 | 0x680030 | 0x680038 | 1 | 2 |
| 3 | 0x680038 | 0x680038 | 1 | 1 |
| 4 | 0x68003c | 0x680044 | 3 | 2 |
| 5 | 0x680048 | 0x680090 | 1 | 1 |
| 6 | 0x680094 | 0x680098 | 2 | 2 |
| 7 | 0x68009c | 0x6800a0 | 1 | 2 |
| 8 | 0x6800a4 | 0x6800e4 | 1 | 1 |
| 9 | 0x6800e8 | 0x6800f4 | 3 | 2 |
| 10 | 0x6800f8 | 0x680124 | 1 | 1 |
| 11 | 0x680128 | 0x680154 | 2 | 2 |
| 12 | 0x680158 | 0x680168 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x680004\n0x680027"]
    BB1["Block 1\n0x680028\n0x68002f"]
    BB2["Block 2\n0x680030\n0x68003b"]
    BB3["Block 3\n0x68003c\n0x680047"]
    BB4["Block 4\n0x680048\n0x680093"]
    BB5["Block 5\n0x680094\n0x68009b"]
    BB6["Block 6\n0x68009c\n0x6800a3"]
    BB7["Block 7\n0x6800a4\n0x6800e7"]
    BB8["Block 8\n0x6800e8\n0x6800f7"]
    BB9["Block 9\n0x6800f8\n0x680127"]
    BB10["Block 10\n0x680128\n0x680157"]
    BB11["Block 11\n0x680158\n0x68016b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680004 | 0x680027 | 9 |
| 1 | 0x680028 | 0x68002f | 2 |
| 2 | 0x680030 | 0x68003b | 3 |
| 3 | 0x68003c | 0x680047 | 3 |
| 4 | 0x680048 | 0x680093 | 19 |
| 5 | 0x680094 | 0x68009b | 2 |
| 6 | 0x68009c | 0x6800a3 | 2 |
| 7 | 0x6800a4 | 0x6800e7 | 17 |
| 8 | 0x6800e8 | 0x6800f7 | 4 |
| 9 | 0x6800f8 | 0x680127 | 12 |
| 10 | 0x680128 | 0x680157 | 12 |
| 11 | 0x680158 | 0x68016b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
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
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
| `Save` | `CTheCarGenerators` | `0x31a7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68004c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68005c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680064` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680074` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680084` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6800a8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6800b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6800c0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6800c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6800dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6800e4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6800fc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680118` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680120` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68012c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680140` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680148` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e498` | — | — | DATA | No | Yes |
| `0x31a7dc` | CTheCarGenerators::Save | CTheCarGenerators | COMPUTED_CALL | Yes | Yes |
| `0x87c1d8` | — | — | INDIRECTION | No | Yes |
| `0x8dfad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheCarGenerators::Save | CTheCarGenerators | WRITE | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

