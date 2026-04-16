# Function: `Save`

> **Qualified Name:** `CPickups::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f314` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x67f314` .. `0x67f407` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3245
DWARF DIE: cf4bac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f314
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: float * | float
 * TYPE: UInt16 * | UInt16
 * TYPE: CObject * | CObject
 * TYPE: Int32 * | Int32
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:3245
   DWARF DIE: cf4bac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPickups::Save(void)

{
  float fVar1;
  float *pData;
  UInt16 *pData_00;
  undefined4 *pData_01;
  undefined8 uVar2;
  Int32 *pIVar3;
  long lVar4;
  CObject *pCVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
                    /* Unresolved local var: Int32 Pickup@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CObject * pObject2@[???] */
  lVar4 = 0x26c;
  pIVar3 = &aPickUps[0].MonetaryValue;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPickupSerialize pickupSerialize@[???] */
    fVar1 = ((CPickup *)(pIVar3 + -3))->CurrentValue;
    pCVar5 = *(CObject **)(pIVar3 + -2);
                    /* Begin: inline bool SaveDataToWorkBuffer<CPickupSerialize>(CPickupSerialize *
                       pData, int32 size) */
    pData = malloc(0x20);
    uVar2 = *(undefined8 *)(pIVar3 + 4);
    uVar7 = *(undefined8 *)(pIVar3 + 2);
    uVar6 = *(undefined8 *)pIVar3;
    *pData = fVar1;
    pData[1] = SUB84(pCVar5,0);
    *(undefined8 *)(pData + 6) = uVar2;
    *(undefined8 *)(pData + 4) = uVar7;
    *(undefined8 *)(pData + 2) = uVar6;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x20);
    free(pData);
    lVar4 = lVar4 + -1;
    pIVar3 = pIVar3 + 9;
  } while (lVar4 != 0);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pData_00 = malloc(2);
  *pData_00 = CollectedPickUpIndex;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,2);
  free(pData_00);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&DisplayHelpMessage,1);
  lVar4 = 0;
  do {
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData_01 = malloc(4);
    *pData_01 = *(undefined4 *)((long)aPickUpsCollected + lVar4);
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
    free(pData_01);
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x50);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f330` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 1 | `0x67f334` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67f334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67f334` | **COPY** | `(unique, 0x10000102, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4 | `0x67f338` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 5 | `0x67f338` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000102, 8), (unique, 0x1000010a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x67f338` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x67f338` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x67f338` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x67f338` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67f338` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 11 | `0x67f33c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 12 | `0x67f33c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x67f33c` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x67f344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 15 | `0x67f344` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67f348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 17 | `0x67f348` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x67f348` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 19 | `0x67f34c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 20 | `0x67f34c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 21 | `0x67f34c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x67f34c` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x67f34c` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 24 | `0x67f34c` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x67f358` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 26 | `0x67f358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 27 | `0x67f358` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x67f358` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67f358` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67f358` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x67f35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x67f35c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67f35c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x67f35c` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x67f360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x67f360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 37 | `0x67f360` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67f360` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67f360` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x67f360` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x67f360` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 42 | `0x67f360` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 43 | `0x67f364` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 44 | `0x67f364` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67f36c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x67f36c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67f370` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 48 | `0x67f374` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x67f374` | **CBRANCH** | `` | `(ram, 0x67f338, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x67f374` | **COPY** | `(unique, 0x1000010a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 51 | `0x67f37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 52 | `0x67f37c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67f394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa974bc, 2)` | Store value to memory address |
| 54 | `0x67f394` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67f398` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 56 | `0x67f398` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67f3a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x67f3a0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67f3b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000007a, 8), (const, 0x1, 4)` | Direct function call |
| 60 | `0x67f3b0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67f3b0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x95f83c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x67f3bc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x67f3c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x67f3c0` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x67f3c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 66 | `0x67f3c4` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67f3c8` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (register, 0x40a0, 8)` | Integer addition |
| 68 | `0x67f3c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x67f3c8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x67f3c8` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 71 | `0x67f3c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 72 | `0x67f3d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 73 | `0x67f3d4` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67f3d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 75 | `0x67f3d8` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67f3e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x67f3e0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67f3e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x67f3e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x50, 8)` | Integer inequality comparison (!=) |
| 80 | `0x67f3ec` | **CBRANCH** | `` | `(ram, 0x67f3c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x67f404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x67f404` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x67f404` | **COPY** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData_01 | (register, 0x4000, 8) | ? | — | 105 | 120 | 15 |
| uVar2 | (register, 0x4040, 8) | ? | — | 48 | 63 | 15 |
| pData | (register, 0x4000, 8) | ? | — | 46 | 554 | 508 |
| pData_00 | (register, 0x4000, 8) | ? | — | 76 | 92 | 16 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 43 | 381 | 338 |
| uVar6 | (register, 0x5000, 8) | ? | — | 189 | 192 | 3 |
| pIVar3 | (unique, 0x10000102, 8) | ? | — | 377 | 561 | 184 |
| pIVar3 | (unique, 0x1000010a, 8) | ? | — | 377 | 562 | 185 |
| pIVar3 | (register, 0x40a0, 8) | ? | — | 377 | 567 | 190 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 124 | 376 | 252 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 109 | 376 | 267 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 102 | 376 | 274 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 71 | 378 | 307 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 31 | 378 | 347 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 71 | 378 | 307 |
| uVar7 | (register, 0x5008, 8) | ? | — | 188 | 191 | 3 |
| fVar1 | (unique, 0x49100, 4) | ? | — | 40 | 59 | 19 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar3 | (register, 0x40a0, 8) | 0x67f338 | PTRADD@0x67f338, PTRADD@0x67f33c, PTRADD@0x67f348, PTRADD@0x67f34c, PTRADD@0x67f34c, CA... |
| lVar4 | (register, 0x40a0, 8) | 0x67f3c0 | INT_ADD@0x67f3c8, INT_ADD@0x67f3e4 |
| lVar4 | (register, 0x40a8, 8) | 0x67f338 | INT_ADD@0x67f370 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 52

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f314 | — |
| block_1 | BlockNode | B1 | 0x67f338 | — |
| block_2 | BlockNode | B2 | 0x67f378 | — |
| block_3 | BlockNode | B3 | 0x67f3c0 | — |
| block_4 | BlockNode | B4 | 0x67f3f0 | — |
| stmt_0 | StmtNode | assignment | 0x67f330 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x26c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67f334 | 1 |
| expr_3 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67f334 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67f334 | 3 |
| expr_7 | ExprNode | (unique, 0x10000102, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | load | 0x67f338 | 4 |
| expr_9 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67f338 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000102, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67f338 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f338 | 7 |
| expr_15 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x67f338 | 8 |
| expr_17 | ExprNode | (unique, 0x10000112, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_18 | StmtNode | assignment | 0x67f338 | 9 |
| expr_19 | ExprNode | (unique, 0x100000da, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f338 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000112, 8) | — | — |
| stmt_22 | StmtNode | load | 0x67f33c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67f33c | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_26 | StmtNode | assignment | 0x67f33c | 13 |
| expr_27 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | call | 0x67f344 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67f344 | 15 |
| expr_31 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | load | 0x67f348 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f348 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67f348 | 18 |
| expr_37 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | load | 0x67f34c | 19 |
| expr_39 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x67f34c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f34c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67f34c | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67f34c | 23 |
| expr_47 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67f34c | 24 |
| expr_49 | ExprNode | (unique, 0x10000132, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x67f358 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4) | — | — |
| stmt_52 | StmtNode | store | 0x67f358 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67f358 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67f358 | 28 |
| expr_57 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67f358 | 29 |
| expr_59 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67f358 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x67f35c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f35c | 32 |
| expr_65 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67f35c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f35c | 34 |
| expr_69 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | store | 0x67f360 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x67f360 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (register, 0x5000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67f360 | 37 |
| expr_75 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xbf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67f360 | 38 |
| expr_77 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xc0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67f360 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67f360 | 40 |
| expr_81 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67f360 | 41 |
| expr_83 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000062, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67f360 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | call | 0x67f364 | 43 |
| expr_87 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67f364 | 44 |
| expr_89 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x43, 4) | — | — |
| stmt_90 | StmtNode | call | 0x67f36c | 45 |
| expr_91 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67f36c | 46 |
| expr_93 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67f370 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67f374 | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x67f374 | 49 |
| expr_99 | ExprNode | None (ram, 0x67f338, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x67f374 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x67f37c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67f37c | 52 |
| expr_105 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x4c, 4) | — | — |
| stmt_106 | StmtNode | store | 0x67f394 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa974bc, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x67f394 | 54 |
| expr_109 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | call | 0x67f398 | 55 |
| expr_111 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67f398 | 56 |
| expr_113 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x59, 4) | — | — |
| stmt_114 | StmtNode | call | 0x67f3a0 | 57 |
| expr_115 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67f3a0 | 58 |
| expr_117 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | call | 0x67f3b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000007a, 8), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67f3b0 | 60 |
| expr_121 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67f3b0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x95f83c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67f3bc | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67f3c0 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67f3c0 | 64 |
| expr_129 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_130 | StmtNode | call | 0x67f3c4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67f3c4 | 66 |
| expr_133 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x69, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67f3c8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (register, 0x40a0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x67f3c8 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x67f3c8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x67f3c8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67f3c8 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_144 | StmtNode | store | 0x67f3d4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67f3d4 | 73 |
| expr_147 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | call | 0x67f3d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67f3d8 | 75 |
| expr_151 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | call | 0x67f3e0 | 76 |
| expr_153 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x67f3e0 | 77 |
| expr_155 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x78, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67f3e4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67f3e8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x50, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x67f3ec | 80 |
| expr_161 | ExprNode | None (ram, 0x67f3c0, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | return | 0x67f404 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x67f404 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x67f404 | 83 |
| expr_167 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f330 | (register, 0x40a8, 8) = copy((const, 0x26c, 8)) | (register, 0x40a8, 8) | (const, 0x26c, 8) | inferred |
| 1 | 0x67f334 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x67f334 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000082, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8), (const, 0xc, 8) | inferred |
| 3 | 0x67f334 | (unique, 0x10000102, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000102, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x67f338 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 5 | 0x67f338 | (register, 0x40a0, 8) = phi((unique, 0x10000102, 8), (unique, 0x1000010a, 8)) | (register, 0x40a0, 8) | (unique, 0x10000102, 8), (unique, 0x1000010a, 8) | inferred |
| 6 | 0x67f338 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 7 | 0x67f338 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 8 | 0x67f338 | (unique, 0x10000112, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x10000112, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 9 | 0x67f338 | (unique, 0x100000da, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x67f338 | (unique, 0xcb00, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000112, 8) | inferred |
| 11 | 0x67f33c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 12 | 0x67f33c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 13 | 0x67f33c | (unique, 0x1000011a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000011a, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x67f344 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 15 | 0x67f344 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x2e, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x2e, 4) | inferred |
| 16 | 0x67f348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 17 | 0x67f348 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 18 | 0x67f348 | (unique, 0x10000122, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000122, 8) | (unique, 0xc200, 8) | inferred |
| 19 | 0x67f34c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 20 | 0x67f34c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 21 | 0x67f34c | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x9, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 22 | 0x67f34c | (unique, 0x1000005a, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000005a, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 23 | 0x67f34c | (unique, 0x1000012a, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000005a, 8) | inferred |
| 24 | 0x67f34c | (unique, 0x10000132, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000132, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x67f358 | *((register, 0x4000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4) | exact |
| 26 | 0x67f358 | *((unique, 0x73e00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | exact |
| 27 | 0x67f358 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 28 | 0x67f358 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x3b, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x3b, 4) | inferred |
| 29 | 0x67f358 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x3d, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x3d, 4) | inferred |
| 30 | 0x67f358 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x67f35c | *((unique, 0x1000013a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (register, 0x4040, 8) | exact |
| 32 | 0x67f35c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x3f, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x3f, 4) | inferred |
| 33 | 0x67f35c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 34 | 0x67f35c | (unique, 0x1000013a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x67f360 | *((unique, 0x10000142, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (register, 0x5008, 8) | exact |
| 36 | 0x67f360 | *((unique, 0x1000014a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (register, 0x5000, 8) | exact |
| 37 | 0x67f360 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xbf, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xbf, 4) | inferred |
| 38 | 0x67f360 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xc0, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xc0, 4) | inferred |
| 39 | 0x67f360 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x67f360 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 41 | 0x67f360 | (unique, 0x10000142, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000062, 8) | inferred |
| 42 | 0x67f360 | (unique, 0x1000014a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000014a, 8) | (unique, 0xcb00, 8) | inferred |
| 43 | 0x67f364 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x20, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 44 | 0x67f364 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x43, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x43, 4) | inferred |
| 45 | 0x67f36c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x67f36c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x46, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x46, 4) | inferred |
| 47 | 0x67f370 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 48 | 0x67f374 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x67f374 | if ((unique, 0x31400, 1)) goto (ram, 0x67f338, 1) |  | (ram, 0x67f338, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x67f374 | (unique, 0x1000010a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000010a, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x67f37c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 52 | 0x67f37c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x4c, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x4c, 4) | inferred |
| 53 | 0x67f394 | *((register, 0x4000, 8)) = (ram, 0xa974bc, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa974bc, 2) | exact |
| 54 | 0x67f394 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x57, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x57, 4) | inferred |
| 55 | 0x67f398 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 56 | 0x67f398 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x59, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x59, 4) | inferred |
| 57 | 0x67f3a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x67f3a0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x5c, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x5c, 4) | inferred |
| 59 | 0x67f3b0 | (ram, 0x32eaa0, 8)((unique, 0x1000007a, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000007a, 8), (const, 0x1, 4) | inferred |
| 60 | 0x67f3b0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x62, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x62, 4) | inferred |
| 61 | 0x67f3b0 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x95f83c, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x95f83c, 8) | inferred |
| 62 | 0x67f3bc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x67f3c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x67f3c0 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 65 | 0x67f3c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 66 | 0x67f3c4 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x69, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x69, 4) | inferred |
| 67 | 0x67f3c8 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (register, 0x40a0, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (register, 0x40a0, 8) | exact |
| 68 | 0x67f3c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x67f3c8 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 70 | 0x67f3c8 | (unique, 0x10000152, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000008a, 8) | inferred |
| 71 | 0x67f3c8 | (unique, 0xe300, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015a, 8) | inferred |
| 72 | 0x67f3d4 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 73 | 0x67f3d4 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x73, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x73, 4) | inferred |
| 74 | 0x67f3d8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 75 | 0x67f3d8 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x75, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x75, 4) | inferred |
| 76 | 0x67f3e0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x67f3e0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x78, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x78, 4) | inferred |
| 78 | 0x67f3e4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 79 | 0x67f3e8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x50, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x50, 8) | inferred |
| 80 | 0x67f3ec | if ((register, 0x108, 1)) goto (ram, 0x67f3c0, 1) |  | (ram, 0x67f3c0, 1), (register, 0x108, 1) | inferred |
| 81 | 0x67f404 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x67f404 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x67f404 | (ram, 0xa974bc, 2) = copy((ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x67f314\n0x67f334"]
    BB1["Block 1\n0x67f338\n0x67f374"]
    BB2["Block 2\n0x67f378\n0x67f3bc"]
    BB3["Block 3\n0x67f3c0\n0x67f3ec"]
    BB4["Block 4\n0x67f3f0\n0x67f404"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f314 | 0x67f334 | 0 | 1 |
| 1 | 0x67f338 | 0x67f374 | 2 | 2 |
| 2 | 0x67f378 | 0x67f3bc | 1 | 1 |
| 3 | 0x67f3c0 | 0x67f3ec | 2 | 2 |
| 4 | 0x67f3f0 | 0x67f404 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x67f314\n0x67f337"]
    BB1["Block 1\n0x67f338\n0x67f377"]
    BB2["Block 2\n0x67f378\n0x67f3bf"]
    BB3["Block 3\n0x67f3c0\n0x67f3ef"]
    BB4["Block 4\n0x67f3f0\n0x67f407"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f314 | 0x67f337 | 9 |
| 1 | 0x67f338 | 0x67f377 | 16 |
| 2 | 0x67f378 | 0x67f3bf | 18 |
| 3 | 0x67f3c0 | 0x67f3ef | 12 |
| 4 | 0x67f3f0 | 0x67f407 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
| `Save` | `CPickups` | `0x324a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f344` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f364` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f36c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f37c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f398` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f3a0` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f3b0` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f3c4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f3d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f3e0` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435d0` | — | — | DATA | No | Yes |
| `0x324a4c` | CPickups::Save | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x87c198` | — | — | INDIRECTION | No | Yes |
| `0x8df9a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPickups::Save | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

