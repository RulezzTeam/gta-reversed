# Function: `Load`

> **Qualified Name:** `CPickups::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f408` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x67f408` .. `0x67f5a7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3309
DWARF DIE: cf4cc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f408
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CPickup * | CPickup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:3309
   DWARF DIE: cf4cc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPickups::Load(void)

{
  undefined8 uVar1;
  CPickup *pData;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* Unresolved local var: Int32 Pickup@[???]
                       Unresolved local var: UInt16 loop@[???] */
  pData = aPickUps;
  lVar2 = 0x26c;
  do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CPickup>(CPickup * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(pData,0x20);
    uVar1._0_2_ = pData->CoorsZ;
    uVar1._2_2_ = pData->MoneyPerDay;
    uVar1._4_2_ = pData->MI;
    uVar1._6_2_ = pData->ReferenceIndex;
    uVar4._0_4_ = pData->RegenerationTime;
    uVar4._4_2_ = pData->CoorsX;
    uVar4._6_2_ = pData->CoorsY;
    uVar3 = *(undefined8 *)((long)&pData->pObject + 4);
    pData->MI = (undefined2)uVar1;
    pData->ReferenceIndex = (short)((ulong)uVar1 >> 0x10);
    pData->Type = (char)((ulong)uVar1 >> 0x20);
    *(int3 *)&pData->field_0x21 = (int3)((ulong)uVar1 >> 0x28);
    pData->CoorsX = (short)(undefined4)uVar4;
    pData->CoorsY = (short)((ulong)uVar4 >> 0x10);
    pData->CoorsZ = (short)((ulong)uVar4 >> 0x20);
    pData->MoneyPerDay = (short)((ulong)uVar4 >> 0x30);
    pData->MonetaryValue = (int)uVar3;
    pData->RegenerationTime = (int)((ulong)uVar3 >> 0x20);
    if ((pData->Type != '\0') && (pData->pObject != (CObject *)0x0)) {
      pData->pObject = (CObject *)0x0;
      pData->field_0x21 = pData->field_0x21 & 0xf7;
    }
    lVar2 = lVar2 + -1;
    pData = pData + 1;
  } while (lVar2 != 0);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  NumMessages = 0;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CollectedPickUpIndex,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&DisplayHelpMessage,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 1,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 2,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 3,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 4,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 5,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 6,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 7,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 8,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 9,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 10,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0xb,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0xc,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0xd,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0xe,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0xf,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0x10,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0x11,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0x12,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(aPickUpsCollected + 0x13,4);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f41c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x67f420` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 2 | `0x67f428` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x67f428` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x67f428` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x67f430` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x20, 4)` | Direct function call |
| 6 | `0x67f430` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67f434` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67f434` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67f434` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67f434` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x67f434` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4046, 2), (register, 0x4044, 2)` | Concatenate two values into a larger one |
| 12 | `0x67f434` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4044, 4), (register, 0x4042, 2)` | Concatenate two values into a larger one |
| 13 | `0x67f434` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4042, 6), (register, 0x4040, 2)` | Concatenate two values into a larger one |
| 14 | `0x67f434` | **LOAD** | `(register, 0x4040, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 15 | `0x67f434` | **LOAD** | `(register, 0x4042, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 16 | `0x67f434` | **LOAD** | `(register, 0x4044, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 17 | `0x67f434` | **LOAD** | `(register, 0x4046, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 18 | `0x67f438` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 19 | `0x67f438` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x67f438` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x67f438` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67f438` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x67f438` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4098, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67f438` | **PIECE** | `(register, 0x500c, 4)` | `(register, 0x500e, 2), (register, 0x500c, 2)` | Concatenate two values into a larger one |
| 25 | `0x67f438` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 26 | `0x67f438` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 27 | `0x67f438` | **LOAD** | `(register, 0x500c, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 28 | `0x67f438` | **LOAD** | `(register, 0x500e, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 29 | `0x67f438` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 30 | `0x67f438` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 31 | `0x67f43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (register, 0x4040, 2)` | Store value to memory address |
| 32 | `0x67f43c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67f43c` | **SUBPIECE** | `(register, 0x4042, 2)` | `(unique, 0x10000351, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x67f43c` | **SUBPIECE** | `(register, 0x4044, 1)` | `(unique, 0x10000359, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x67f43c` | **SUBPIECE** | `(register, 0x4045, 3)` | `(unique, 0x10000361, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x67f43c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x67f43c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x67f43c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x67f43c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x67f43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4042, 2)` | Store value to memory address |
| 41 | `0x67f43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (register, 0x4044, 1)` | Store value to memory address |
| 42 | `0x67f43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4045, 3)` | Store value to memory address |
| 43 | `0x67f43c` | **INT_RIGHT** | `(unique, 0x10000351, 8)` | `(unique, 0x10000401, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x67f43c` | **INT_RIGHT** | `(unique, 0x10000359, 8)` | `(unique, 0x10000409, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x67f43c` | **INT_RIGHT** | `(unique, 0x10000361, 8)` | `(unique, 0x10000411, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x67f43c` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x67f43c` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x67f43c` | **CAST** | `(unique, 0x10000411, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x67f43c` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 50 | `0x67f440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x67f440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x67f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (register, 0x5008, 2)` | Store value to memory address |
| 53 | `0x67f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x67f444` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67f444` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67f444` | **SUBPIECE** | `(register, 0x5008, 2)` | `(register, 0x5008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x67f444` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x10000399, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x67f444` | **SUBPIECE** | `(register, 0x500c, 2)` | `(unique, 0x100003a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x67f444` | **SUBPIECE** | `(register, 0x500e, 2)` | `(unique, 0x100003a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x67f444` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x67f444` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4098, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x67f444` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x67f444` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x67f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x500a, 2)` | Store value to memory address |
| 65 | `0x67f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (register, 0x500c, 2)` | Store value to memory address |
| 66 | `0x67f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x500e, 2)` | Store value to memory address |
| 67 | `0x67f444` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x67f444` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100003b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x67f444` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x67f444` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x67f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (register, 0x5004, 4)` | Store value to memory address |
| 72 | `0x67f444` | **INT_RIGHT** | `(unique, 0x10000399, 8)` | `(unique, 0x10000421, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x67f444` | **INT_RIGHT** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000429, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x67f444` | **INT_RIGHT** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000431, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x67f444` | **INT_RIGHT** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000439, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x67f444` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 77 | `0x67f444` | **CAST** | `(unique, 0x10000429, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 78 | `0x67f444` | **CAST** | `(unique, 0x10000431, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 79 | `0x67f444` | **CAST** | `(unique, 0x10000439, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 80 | `0x67f448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x67f448` | **CBRANCH** | `` | `(ram, 0x67f464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x67f44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x67f44c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x67f450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x67f450` | **CBRANCH** | `` | `(ram, 0x67f464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x67f454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x67f454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x67f458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x67f458` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67f458` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x67f45c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 92 | `0x67f460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 93 | `0x67f460` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67f460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x67f464` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 96 | `0x67f464` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x67f468` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x67f46c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x67f46c` | **CBRANCH** | `` | `(ram, 0x67f428, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x67f480` | **COPY** | `(ram, 0xa97468, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 101 | `0x67f488` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000229, 8), (const, 0x2, 4)` | Direct function call |
| 102 | `0x67f488` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67f488` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xa974bc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x67f498` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000e9, 8), (const, 0x1, 4)` | Direct function call |
| 105 | `0x67f498` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67f498` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x95f83c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x67f4ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000f1, 8), (const, 0x4, 4)` | Direct function call |
| 108 | `0x67f4ac` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67f4ac` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x67f4b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000101, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x67f4b8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67f4b8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x67f4b8` | **PTRADD** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x67f4c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000111, 8), (const, 0x4, 4)` | Direct function call |
| 115 | `0x67f4c4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67f4c4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x67f4c4` | **PTRADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x67f4d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000121, 8), (const, 0x4, 4)` | Direct function call |
| 119 | `0x67f4d0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67f4d0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x67f4d0` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x67f4dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000131, 8), (const, 0x4, 4)` | Direct function call |
| 123 | `0x67f4dc` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67f4dc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x67f4dc` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x67f4e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000141, 8), (const, 0x4, 4)` | Direct function call |
| 127 | `0x67f4e8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67f4e8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x67f4e8` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x67f4f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000151, 8), (const, 0x4, 4)` | Direct function call |
| 131 | `0x67f4f4` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67f4f4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x67f4f4` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x67f500` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000161, 8), (const, 0x4, 4)` | Direct function call |
| 135 | `0x67f500` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67f500` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x67f500` | **PTRADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x67f50c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000171, 8), (const, 0x4, 4)` | Direct function call |
| 139 | `0x67f50c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67f50c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x67f50c` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x67f518` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000181, 8), (const, 0x4, 4)` | Direct function call |
| 143 | `0x67f518` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67f518` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x67f518` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x67f524` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000191, 8), (const, 0x4, 4)` | Direct function call |
| 147 | `0x67f524` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67f524` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x67f524` | **PTRADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x67f530` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001a1, 8), (const, 0x4, 4)` | Direct function call |
| 151 | `0x67f530` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67f530` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x67f530` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x67f53c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001b1, 8), (const, 0x4, 4)` | Direct function call |
| 155 | `0x67f53c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67f53c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x67f53c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x67f548` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001c1, 8), (const, 0x4, 4)` | Direct function call |
| 159 | `0x67f548` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67f548` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x67f548` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x67f554` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001d1, 8), (const, 0x4, 4)` | Direct function call |
| 163 | `0x67f554` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67f554` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x67f554` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x67f560` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001e1, 8), (const, 0x4, 4)` | Direct function call |
| 167 | `0x67f560` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67f560` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x67f560` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x67f56c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001f1, 8), (const, 0x4, 4)` | Direct function call |
| 171 | `0x67f56c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67f56c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x67f56c` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x67f578` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000201, 8), (const, 0x4, 4)` | Direct function call |
| 175 | `0x67f578` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67f578` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x67f578` | **PTRADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x67f584` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000211, 8), (const, 0x4, 4)` | Direct function call |
| 179 | `0x67f584` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67f584` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x67f584` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x67f590` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000221, 8), (const, 0x4, 4)` | Direct function call |
| 183 | `0x67f590` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67f590` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x67f590` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x67f5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 187 | `0x67f5a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 188 | `0x67f5a4` | **COPY** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5008, 8) | ? | — | 1079 | 1091 | 12 |
| uVar3 | (register, 0x5000, 8) | ? | — | 377 | 1092 | 715 |
| uVar1 | (register, 0x4040, 8) | ? | — | 1070 | 1087 | 17 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 63 | 695 | 632 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 25 | 695 | 670 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 63 | 695 | 632 |
| pData | (unique, 0x23700, 8) | ? | — | 694 | 1029 | 335 |
| pData | (register, 0x4098, 8) | ? | — | 30 | 1077 | 1047 |
| pData | (register, 0x4098, 8) | ? | — | 24 | 694 | 670 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x67f428 | INT_ADD@0x67f464 |
| pData | (register, 0x4098, 8) | 0x67f428 | CALL@0x67f430, PTRSUB@0x67f434, PTRSUB@0x67f434, PTRSUB@0x67f434, PTRSUB@0x67f434, PTRS... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 48

## Decompiler AST

Nodes: 385 | Edges: 384

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f408 | — |
| block_1 | BlockNode | B1 | 0x67f428 | — |
| block_2 | BlockNode | B2 | 0x67f44c | — |
| block_3 | BlockNode | B3 | 0x67f454 | — |
| block_4 | BlockNode | B4 | 0x67f464 | — |
| block_5 | BlockNode | B5 | 0x67f470 | — |
| stmt_0 | StmtNode | assignment | 0x67f41c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67f420 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x26c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67f428 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67f428 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67f428 | 4 |
| expr_9 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_10 | StmtNode | call | 0x67f430 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67f430 | 6 |
| expr_13 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f434 | 7 |
| expr_15 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67f434 | 8 |
| expr_17 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4098, 8), (const, 0x1a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67f434 | 9 |
| expr_19 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f434 | 10 |
| expr_21 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4098, 8), (const, 0x1e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f434 | 11 |
| expr_23 | ExprNode | (register, 0x4044, 4) (register, 0x4046, 2), (register, 0x4044, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x67f434 | 12 |
| expr_25 | ExprNode | (register, 0x4042, 6) (register, 0x4044, 4), (register, 0x4042, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x67f434 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4042, 6), (register, 0x4040, 2) | — | — |
| stmt_28 | StmtNode | load | 0x67f434 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 2) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67f434 | 15 |
| expr_31 | ExprNode | (register, 0x4042, 2) (const, 0x1b1, 4), (unique, 0x100003c1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x67f434 | 16 |
| expr_33 | ExprNode | (register, 0x4044, 2) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_34 | StmtNode | load | 0x67f434 | 17 |
| expr_35 | ExprNode | (register, 0x4046, 2) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x67f438 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67f438 | 19 |
| expr_39 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67f438 | 20 |
| expr_41 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f438 | 21 |
| expr_43 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67f438 | 22 |
| expr_45 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67f438 | 23 |
| expr_47 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4098, 8), (const, 0x16, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67f438 | 24 |
| expr_49 | ExprNode | (register, 0x500c, 4) (register, 0x500e, 2), (register, 0x500c, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x67f438 | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_52 | StmtNode | load | 0x67f438 | 26 |
| expr_53 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_54 | StmtNode | load | 0x67f438 | 27 |
| expr_55 | ExprNode | (register, 0x500c, 2) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x67f438 | 28 |
| expr_57 | ExprNode | (register, 0x500e, 2) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x67f438 | 29 |
| expr_59 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67f438 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_62 | StmtNode | store | 0x67f43c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (register, 0x4040, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f43c | 32 |
| expr_65 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x27, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67f43c | 33 |
| expr_67 | ExprNode | (register, 0x4042, 2) (unique, 0x10000351, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f43c | 34 |
| expr_69 | ExprNode | (register, 0x4044, 1) (unique, 0x10000359, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67f43c | 35 |
| expr_71 | ExprNode | (register, 0x4045, 3) (unique, 0x10000361, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67f43c | 36 |
| expr_73 | ExprNode | (unique, 0x10000331, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67f43c | 37 |
| expr_75 | ExprNode | (unique, 0x10000339, 8) (register, 0x4098, 8), (const, 0x1e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x67f43c | 38 |
| expr_77 | ExprNode | (unique, 0x10000341, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x67f43c | 39 |
| expr_79 | ExprNode | (unique, 0x10000349, 8) (register, 0x4098, 8), (const, 0x21, 8) | — | — |
| stmt_80 | StmtNode | store | 0x67f43c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4042, 2) | — | — |
| stmt_82 | StmtNode | store | 0x67f43c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (register, 0x4044, 1) | — | — |
| stmt_84 | StmtNode | store | 0x67f43c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4045, 3) | — | — |
| stmt_86 | StmtNode | assignment | 0x67f43c | 43 |
| expr_87 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000401, 8), (const, 0x10, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67f43c | 44 |
| expr_89 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000409, 8), (const, 0x20, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67f43c | 45 |
| expr_91 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000411, 8), (const, 0x28, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67f43c | 46 |
| expr_93 | ExprNode | (unique, 0x10000401, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67f43c | 47 |
| expr_95 | ExprNode | (unique, 0x10000409, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67f43c | 48 |
| expr_97 | ExprNode | (unique, 0x10000411, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67f43c | 49 |
| expr_99 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000349, 8) | — | — |
| stmt_100 | StmtNode | load | 0x67f440 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67f440 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | store | 0x67f444 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (register, 0x5008, 2) | — | — |
| stmt_106 | StmtNode | store | 0x67f444 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67f444 | 54 |
| expr_109 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x17b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67f444 | 55 |
| expr_111 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x17c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67f444 | 56 |
| expr_113 | ExprNode | (register, 0x5008, 2) (register, 0x5008, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67f444 | 57 |
| expr_115 | ExprNode | (register, 0x500a, 2) (unique, 0x10000399, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67f444 | 58 |
| expr_117 | ExprNode | (register, 0x500c, 2) (unique, 0x100003a1, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67f444 | 59 |
| expr_119 | ExprNode | (register, 0x500e, 2) (unique, 0x100003a9, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67f444 | 60 |
| expr_121 | ExprNode | (unique, 0x10000369, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67f444 | 61 |
| expr_123 | ExprNode | (unique, 0x10000371, 8) (register, 0x4098, 8), (const, 0x16, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67f444 | 62 |
| expr_125 | ExprNode | (unique, 0x10000379, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67f444 | 63 |
| expr_127 | ExprNode | (unique, 0x10000381, 8) (register, 0x4098, 8), (const, 0x1a, 8) | — | — |
| stmt_128 | StmtNode | store | 0x67f444 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x500a, 2) | — | — |
| stmt_130 | StmtNode | store | 0x67f444 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (register, 0x500c, 2) | — | — |
| stmt_132 | StmtNode | store | 0x67f444 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x500e, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x67f444 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67f444 | 68 |
| expr_137 | ExprNode | (register, 0x5004, 4) (unique, 0x100003b1, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67f444 | 69 |
| expr_139 | ExprNode | (unique, 0x10000389, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x67f444 | 70 |
| expr_141 | ExprNode | (unique, 0x10000391, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | store | 0x67f444 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (register, 0x5004, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67f444 | 72 |
| expr_145 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000421, 8), (const, 0x10, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67f444 | 73 |
| expr_147 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000429, 8), (const, 0x20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67f444 | 74 |
| expr_149 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000431, 8), (const, 0x30, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67f444 | 75 |
| expr_151 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000439, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67f444 | 76 |
| expr_153 | ExprNode | (unique, 0x10000421, 8) (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x67f444 | 77 |
| expr_155 | ExprNode | (unique, 0x10000429, 8) (register, 0x5008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x67f444 | 78 |
| expr_157 | ExprNode | (unique, 0x10000431, 8) (register, 0x5008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67f444 | 79 |
| expr_159 | ExprNode | (unique, 0x10000439, 8) (register, 0x5000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67f448 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x67f448 | 81 |
| expr_163 | ExprNode | None (ram, 0x67f464, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x67f44c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67f44c | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67f450 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x67f450 | 85 |
| expr_171 | ExprNode | None (ram, 0x67f464, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x67f454 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67f454 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x21, 8) | — | — |
| stmt_176 | StmtNode | store | 0x67f458 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67f458 | 89 |
| expr_179 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x39, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67f458 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67f45c | 91 |
| expr_183 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_184 | StmtNode | store | 0x67f460 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x67f460 | 93 |
| expr_187 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x3e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67f460 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x21, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x67f464 | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x67f464 | 96 |
| expr_193 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x67f468 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x67f46c | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x67f46c | 99 |
| expr_199 | ExprNode | None (ram, 0x67f428, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x67f480 | 100 |
| expr_201 | ExprNode | (ram, 0xa97468, 2) (const, 0x0, 2) | — | — |
| stmt_202 | StmtNode | call | 0x67f488 | 101 |
| expr_203 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000229, 8), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67f488 | 102 |
| expr_205 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x55, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67f488 | 103 |
| expr_207 | ExprNode | (unique, 0x10000229, 8) (const, 0x0, 8), (const, 0xa974bc, 8) | — | — |
| stmt_208 | StmtNode | call | 0x67f498 | 104 |
| expr_209 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000e9, 8), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67f498 | 105 |
| expr_211 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x5b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67f498 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x95f83c, 8) | — | — |
| stmt_214 | StmtNode | call | 0x67f4ac | 107 |
| expr_215 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000f1, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67f4ac | 108 |
| expr_217 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x62, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67f4ac | 109 |
| expr_219 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_220 | StmtNode | call | 0x67f4b8 | 110 |
| expr_221 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000101, 8), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67f4b8 | 111 |
| expr_223 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x6c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67f4b8 | 112 |
| expr_225 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67f4b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | call | 0x67f4c4 | 114 |
| expr_229 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000111, 8), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67f4c4 | 115 |
| expr_231 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x76, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67f4c4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67f4c4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_236 | StmtNode | call | 0x67f4d0 | 118 |
| expr_237 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000121, 8), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67f4d0 | 119 |
| expr_239 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67f4d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67f4d0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_244 | StmtNode | call | 0x67f4dc | 122 |
| expr_245 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000131, 8), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67f4dc | 123 |
| expr_247 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x8a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67f4dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67f4dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_252 | StmtNode | call | 0x67f4e8 | 126 |
| expr_253 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000141, 8), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67f4e8 | 127 |
| expr_255 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x94, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67f4e8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67f4e8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | call | 0x67f4f4 | 130 |
| expr_261 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000151, 8), (const, 0x4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67f4f4 | 131 |
| expr_263 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x9e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67f4f4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67f4f4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_268 | StmtNode | call | 0x67f500 | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000161, 8), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67f500 | 135 |
| expr_271 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xa8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67f500 | 136 |
| expr_273 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67f500 | 137 |
| expr_275 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_276 | StmtNode | call | 0x67f50c | 138 |
| expr_277 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000171, 8), (const, 0x4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67f50c | 139 |
| expr_279 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xb2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67f50c | 140 |
| expr_281 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67f50c | 141 |
| expr_283 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | call | 0x67f518 | 142 |
| expr_285 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000181, 8), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67f518 | 143 |
| expr_287 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xbc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67f518 | 144 |
| expr_289 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x67f518 | 145 |
| expr_291 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | call | 0x67f524 | 146 |
| expr_293 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000191, 8), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67f524 | 147 |
| expr_295 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xc6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67f524 | 148 |
| expr_297 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x67f524 | 149 |
| expr_299 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_300 | StmtNode | call | 0x67f530 | 150 |
| expr_301 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001a1, 8), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67f530 | 151 |
| expr_303 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xd0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67f530 | 152 |
| expr_305 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x67f530 | 153 |
| expr_307 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_308 | StmtNode | call | 0x67f53c | 154 |
| expr_309 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001b1, 8), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67f53c | 155 |
| expr_311 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xda, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67f53c | 156 |
| expr_313 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x67f53c | 157 |
| expr_315 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0xc, 8), (const, 0x4... | — | — |
| stmt_316 | StmtNode | call | 0x67f548 | 158 |
| expr_317 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001c1, 8), (const, 0x4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67f548 | 159 |
| expr_319 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xe4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67f548 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x67f548 | 161 |
| expr_323 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_324 | StmtNode | call | 0x67f554 | 162 |
| expr_325 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001d1, 8), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67f554 | 163 |
| expr_327 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67f554 | 164 |
| expr_329 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x67f554 | 165 |
| expr_331 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_332 | StmtNode | call | 0x67f560 | 166 |
| expr_333 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001e1, 8), (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67f560 | 167 |
| expr_335 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0xf8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67f560 | 168 |
| expr_337 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67f560 | 169 |
| expr_339 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_340 | StmtNode | call | 0x67f56c | 170 |
| expr_341 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001f1, 8), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67f56c | 171 |
| expr_343 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x102, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67f56c | 172 |
| expr_345 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x67f56c | 173 |
| expr_347 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | call | 0x67f578 | 174 |
| expr_349 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000201, 8), (const, 0x4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67f578 | 175 |
| expr_351 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x10c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67f578 | 176 |
| expr_353 | ExprNode | (unique, 0x100001f9, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x67f578 | 177 |
| expr_355 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_356 | StmtNode | call | 0x67f584 | 178 |
| expr_357 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000211, 8), (const, 0x4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67f584 | 179 |
| expr_359 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x116, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67f584 | 180 |
| expr_361 | ExprNode | (unique, 0x10000209, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x67f584 | 181 |
| expr_363 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_364 | StmtNode | call | 0x67f590 | 182 |
| expr_365 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000221, 8), (const, 0x4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67f590 | 183 |
| expr_367 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67f590 | 184 |
| expr_369 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x67f590 | 185 |
| expr_371 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | return | 0x67f5a4 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x67f5a4 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x67f5a4 | 188 |
| expr_377 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f41c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 1 | 0x67f420 | (register, 0x40a0, 8) = copy((const, 0x26c, 8)) | (register, 0x40a0, 8) | (const, 0x26c, 8) | inferred |
| 2 | 0x67f428 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x67f428 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x67f428 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 5 | 0x67f430 | (ram, 0x3232b0, 8)((register, 0x4098, 8), (const, 0x20, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4098, 8), (const, 0x20, 4) | inferred |
| 6 | 0x67f430 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x1e, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x1e, 4) | inferred |
| 7 | 0x67f434 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100003b9, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 8 | 0x67f434 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4098, 8), (const, 0x1a, 8)) | (unique, 0x100003c1, 8) | (register, 0x4098, 8), (const, 0x1a, 8) | inferred |
| 9 | 0x67f434 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x100003c9, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x67f434 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4098, 8), (const, 0x1e, 8)) | (unique, 0x100003d1, 8) | (register, 0x4098, 8), (const, 0x1e, 8) | inferred |
| 11 | 0x67f434 | (register, 0x4044, 4) = piece((register, 0x4046, 2), (register, 0x4044, 2)) | (register, 0x4044, 4) | (register, 0x4046, 2), (register, 0x4044, 2) | inferred |
| 12 | 0x67f434 | (register, 0x4042, 6) = piece((register, 0x4044, 4), (register, 0x4042, 2)) | (register, 0x4042, 6) | (register, 0x4044, 4), (register, 0x4042, 2) | inferred |
| 13 | 0x67f434 | (register, 0x4040, 8) = piece((register, 0x4042, 6), (register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4042, 6), (register, 0x4040, 2) | inferred |
| 14 | 0x67f434 | (register, 0x4040, 2) = *((const, 0x1b1, 4)) | (register, 0x4040, 2) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 15 | 0x67f434 | (register, 0x4042, 2) = *((const, 0x1b1, 4)) | (register, 0x4042, 2) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 16 | 0x67f434 | (register, 0x4044, 2) = *((const, 0x1b1, 4)) | (register, 0x4044, 2) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 17 | 0x67f434 | (register, 0x4046, 2) = *((const, 0x1b1, 4)) | (register, 0x4046, 2) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 18 | 0x67f438 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 19 | 0x67f438 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 20 | 0x67f438 | (unique, 0x100003f9, 8) = (unique, 0x100003f1, 8) + (const, 0x4, 8) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | exact |
| 21 | 0x67f438 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x100003d9, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 22 | 0x67f438 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100003e1, 8) | (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 23 | 0x67f438 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4098, 8), (const, 0x16, 8)) | (unique, 0x100003e9, 8) | (register, 0x4098, 8), (const, 0x16, 8) | inferred |
| 24 | 0x67f438 | (register, 0x500c, 4) = piece((register, 0x500e, 2), (register, 0x500c, 2)) | (register, 0x500c, 4) | (register, 0x500e, 2), (register, 0x500c, 2) | inferred |
| 25 | 0x67f438 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 26 | 0x67f438 | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 27 | 0x67f438 | (register, 0x500c, 2) = *((const, 0x1b1, 4)) | (register, 0x500c, 2) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 28 | 0x67f438 | (register, 0x500e, 2) = *((const, 0x1b1, 4)) | (register, 0x500e, 2) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 29 | 0x67f438 | (unique, 0x100003f1, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100002d1, 8) | inferred |
| 30 | 0x67f438 | (unique, 0xcb00, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f9, 8) | inferred |
| 31 | 0x67f43c | *((unique, 0x10000331, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (register, 0x4040, 2) | exact |
| 32 | 0x67f43c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x27, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x27, 4) | inferred |
| 33 | 0x67f43c | (register, 0x4042, 2) = subpiece((unique, 0x10000351, 8), (const, 0x0, 4)) | (register, 0x4042, 2) | (unique, 0x10000351, 8), (const, 0x0, 4) | inferred |
| 34 | 0x67f43c | (register, 0x4044, 1) = subpiece((unique, 0x10000359, 8), (const, 0x0, 4)) | (register, 0x4044, 1) | (unique, 0x10000359, 8), (const, 0x0, 4) | inferred |
| 35 | 0x67f43c | (register, 0x4045, 3) = subpiece((unique, 0x10000361, 8), (const, 0x0, 4)) | (register, 0x4045, 3) | (unique, 0x10000361, 8), (const, 0x0, 4) | inferred |
| 36 | 0x67f43c | (unique, 0x10000331, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x10000331, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x67f43c | (unique, 0x10000339, 8) = ptrsub((register, 0x4098, 8), (const, 0x1e, 8)) | (unique, 0x10000339, 8) | (register, 0x4098, 8), (const, 0x1e, 8) | inferred |
| 38 | 0x67f43c | (unique, 0x10000341, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000341, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 39 | 0x67f43c | (unique, 0x10000349, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0x10000349, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 40 | 0x67f43c | *((unique, 0x10000339, 8)) = (register, 0x4042, 2) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4042, 2) | exact |
| 41 | 0x67f43c | *((unique, 0x10000341, 8)) = (register, 0x4044, 1) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (register, 0x4044, 1) | exact |
| 42 | 0x67f43c | *((unique, 0x10000419, 8)) = (register, 0x4045, 3) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4045, 3) | exact |
| 43 | 0x67f43c | (unique, 0x10000351, 8) = int_right((unique, 0x10000401, 8), (const, 0x10, 4)) | (unique, 0x10000351, 8) | (unique, 0x10000401, 8), (const, 0x10, 4) | inferred |
| 44 | 0x67f43c | (unique, 0x10000359, 8) = int_right((unique, 0x10000409, 8), (const, 0x20, 4)) | (unique, 0x10000359, 8) | (unique, 0x10000409, 8), (const, 0x20, 4) | inferred |
| 45 | 0x67f43c | (unique, 0x10000361, 8) = int_right((unique, 0x10000411, 8), (const, 0x28, 4)) | (unique, 0x10000361, 8) | (unique, 0x10000411, 8), (const, 0x28, 4) | inferred |
| 46 | 0x67f43c | (unique, 0x10000401, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000401, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x67f43c | (unique, 0x10000409, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000409, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x67f43c | (unique, 0x10000411, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000411, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x67f43c | (unique, 0x10000419, 8) = cast((unique, 0x10000349, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000349, 8) | inferred |
| 50 | 0x67f440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x67f440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 52 | 0x67f444 | *((unique, 0x10000369, 8)) = (register, 0x5008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (register, 0x5008, 2) | exact |
| 53 | 0x67f444 | *((unique, 0x10000389, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5000, 4) | exact |
| 54 | 0x67f444 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x17b, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x17b, 4) | inferred |
| 55 | 0x67f444 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x17c, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x17c, 4) | inferred |
| 56 | 0x67f444 | (register, 0x5008, 2) = subpiece((register, 0x5008, 4), (const, 0x0, 4)) | (register, 0x5008, 2) | (register, 0x5008, 4), (const, 0x0, 4) | inferred |
| 57 | 0x67f444 | (register, 0x500a, 2) = subpiece((unique, 0x10000399, 8), (const, 0x0, 4)) | (register, 0x500a, 2) | (unique, 0x10000399, 8), (const, 0x0, 4) | inferred |
| 58 | 0x67f444 | (register, 0x500c, 2) = subpiece((unique, 0x100003a1, 8), (const, 0x0, 4)) | (register, 0x500c, 2) | (unique, 0x100003a1, 8), (const, 0x0, 4) | inferred |
| 59 | 0x67f444 | (register, 0x500e, 2) = subpiece((unique, 0x100003a9, 8), (const, 0x0, 4)) | (register, 0x500e, 2) | (unique, 0x100003a9, 8), (const, 0x0, 4) | inferred |
| 60 | 0x67f444 | (unique, 0x10000369, 8) = ptrsub((register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x10000369, 8) | (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 61 | 0x67f444 | (unique, 0x10000371, 8) = ptrsub((register, 0x4098, 8), (const, 0x16, 8)) | (unique, 0x10000371, 8) | (register, 0x4098, 8), (const, 0x16, 8) | inferred |
| 62 | 0x67f444 | (unique, 0x10000379, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000379, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 63 | 0x67f444 | (unique, 0x10000381, 8) = ptrsub((register, 0x4098, 8), (const, 0x1a, 8)) | (unique, 0x10000381, 8) | (register, 0x4098, 8), (const, 0x1a, 8) | inferred |
| 64 | 0x67f444 | *((unique, 0x10000371, 8)) = (register, 0x500a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x500a, 2) | exact |
| 65 | 0x67f444 | *((unique, 0x10000379, 8)) = (register, 0x500c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (register, 0x500c, 2) | exact |
| 66 | 0x67f444 | *((unique, 0x10000381, 8)) = (register, 0x500e, 2) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x500e, 2) | exact |
| 67 | 0x67f444 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x67f444 | (register, 0x5004, 4) = subpiece((unique, 0x100003b1, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100003b1, 8), (const, 0x0, 4) | inferred |
| 69 | 0x67f444 | (unique, 0x10000389, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x10000389, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 70 | 0x67f444 | (unique, 0x10000391, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x10000391, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 71 | 0x67f444 | *((unique, 0x10000391, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (register, 0x5004, 4) | exact |
| 72 | 0x67f444 | (unique, 0x10000399, 8) = int_right((unique, 0x10000421, 8), (const, 0x10, 4)) | (unique, 0x10000399, 8) | (unique, 0x10000421, 8), (const, 0x10, 4) | inferred |
| 73 | 0x67f444 | (unique, 0x100003a1, 8) = int_right((unique, 0x10000429, 8), (const, 0x20, 4)) | (unique, 0x100003a1, 8) | (unique, 0x10000429, 8), (const, 0x20, 4) | inferred |
| 74 | 0x67f444 | (unique, 0x100003a9, 8) = int_right((unique, 0x10000431, 8), (const, 0x30, 4)) | (unique, 0x100003a9, 8) | (unique, 0x10000431, 8), (const, 0x30, 4) | inferred |
| 75 | 0x67f444 | (unique, 0x100003b1, 8) = int_right((unique, 0x10000439, 8), (const, 0x20, 4)) | (unique, 0x100003b1, 8) | (unique, 0x10000439, 8), (const, 0x20, 4) | inferred |
| 76 | 0x67f444 | (unique, 0x10000421, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000421, 8) | (register, 0x5008, 8) | inferred |
| 77 | 0x67f444 | (unique, 0x10000429, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000429, 8) | (register, 0x5008, 8) | inferred |
| 78 | 0x67f444 | (unique, 0x10000431, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000431, 8) | (register, 0x5008, 8) | inferred |
| 79 | 0x67f444 | (unique, 0x10000439, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000439, 8) | (register, 0x5000, 8) | inferred |
| 80 | 0x67f448 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x67f448 | if ((unique, 0x31500, 1)) goto (ram, 0x67f464, 1) |  | (ram, 0x67f464, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x67f44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x67f44c | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 84 | 0x67f450 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x67f450 | if ((unique, 0x31600, 1)) goto (ram, 0x67f464, 1) |  | (ram, 0x67f464, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x67f454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x67f454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 88 | 0x67f458 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 89 | 0x67f458 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x39, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x39, 4) | inferred |
| 90 | 0x67f458 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 91 | 0x67f45c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 92 | 0x67f460 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 93 | 0x67f460 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x3e, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x3e, 4) | inferred |
| 94 | 0x67f460 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 95 | 0x67f464 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 96 | 0x67f464 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 97 | 0x67f468 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 98 | 0x67f46c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x67f46c | if ((unique, 0x31400, 1)) goto (ram, 0x67f428, 1) |  | (ram, 0x67f428, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x67f480 | (ram, 0xa97468, 2) = copy((const, 0x0, 2)) | (ram, 0xa97468, 2) | (const, 0x0, 2) | inferred |
| 101 | 0x67f488 | (ram, 0x3232b0, 8)((unique, 0x10000229, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000229, 8), (const, 0x2, 4) | inferred |
| 102 | 0x67f488 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x55, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x55, 4) | inferred |
| 103 | 0x67f488 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xa974bc, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xa974bc, 8) | inferred |
| 104 | 0x67f498 | (ram, 0x3232b0, 8)((unique, 0x100000e9, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000e9, 8), (const, 0x1, 4) | inferred |
| 105 | 0x67f498 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x5b, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x5b, 4) | inferred |
| 106 | 0x67f498 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x95f83c, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x95f83c, 8) | inferred |
| 107 | 0x67f4ac | (ram, 0x3232b0, 8)((unique, 0x100000f1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000f1, 8), (const, 0x4, 4) | inferred |
| 108 | 0x67f4ac | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x62, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x62, 4) | inferred |
| 109 | 0x67f4ac | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 110 | 0x67f4b8 | (ram, 0x3232b0, 8)((unique, 0x10000101, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000101, 8), (const, 0x4, 4) | inferred |
| 111 | 0x67f4b8 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x6c, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x6c, 4) | inferred |
| 112 | 0x67f4b8 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 113 | 0x67f4b8 | (unique, 0x10000101, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 114 | 0x67f4c4 | (ram, 0x3232b0, 8)((unique, 0x10000111, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000111, 8), (const, 0x4, 4) | inferred |
| 115 | 0x67f4c4 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x76, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x76, 4) | inferred |
| 116 | 0x67f4c4 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 117 | 0x67f4c4 | (unique, 0x10000111, 8) = ptradd((unique, 0x10000109, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 118 | 0x67f4d0 | (ram, 0x3232b0, 8)((unique, 0x10000121, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000121, 8), (const, 0x4, 4) | inferred |
| 119 | 0x67f4d0 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x80, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x80, 4) | inferred |
| 120 | 0x67f4d0 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 121 | 0x67f4d0 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000119, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x67f4dc | (ram, 0x3232b0, 8)((unique, 0x10000131, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000131, 8), (const, 0x4, 4) | inferred |
| 123 | 0x67f4dc | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x8a, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x8a, 4) | inferred |
| 124 | 0x67f4dc | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 125 | 0x67f4dc | (unique, 0x10000131, 8) = ptradd((unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 126 | 0x67f4e8 | (ram, 0x3232b0, 8)((unique, 0x10000141, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000141, 8), (const, 0x4, 4) | inferred |
| 127 | 0x67f4e8 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x94, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x94, 4) | inferred |
| 128 | 0x67f4e8 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 129 | 0x67f4e8 | (unique, 0x10000141, 8) = ptradd((unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 130 | 0x67f4f4 | (ram, 0x3232b0, 8)((unique, 0x10000151, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000151, 8), (const, 0x4, 4) | inferred |
| 131 | 0x67f4f4 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x9e, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x9e, 4) | inferred |
| 132 | 0x67f4f4 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 133 | 0x67f4f4 | (unique, 0x10000151, 8) = ptradd((unique, 0x10000149, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 134 | 0x67f500 | (ram, 0x3232b0, 8)((unique, 0x10000161, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000161, 8), (const, 0x4, 4) | inferred |
| 135 | 0x67f500 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xa8, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xa8, 4) | inferred |
| 136 | 0x67f500 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 137 | 0x67f500 | (unique, 0x10000161, 8) = ptradd((unique, 0x10000159, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 138 | 0x67f50c | (ram, 0x3232b0, 8)((unique, 0x10000171, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000171, 8), (const, 0x4, 4) | inferred |
| 139 | 0x67f50c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xb2, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xb2, 4) | inferred |
| 140 | 0x67f50c | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 141 | 0x67f50c | (unique, 0x10000171, 8) = ptradd((unique, 0x10000169, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 142 | 0x67f518 | (ram, 0x3232b0, 8)((unique, 0x10000181, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000181, 8), (const, 0x4, 4) | inferred |
| 143 | 0x67f518 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xbc, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xbc, 4) | inferred |
| 144 | 0x67f518 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 145 | 0x67f518 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000179, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 146 | 0x67f524 | (ram, 0x3232b0, 8)((unique, 0x10000191, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000191, 8), (const, 0x4, 4) | inferred |
| 147 | 0x67f524 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xc6, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xc6, 4) | inferred |
| 148 | 0x67f524 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 149 | 0x67f524 | (unique, 0x10000191, 8) = ptradd((unique, 0x10000189, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 150 | 0x67f530 | (ram, 0x3232b0, 8)((unique, 0x100001a1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001a1, 8), (const, 0x4, 4) | inferred |
| 151 | 0x67f530 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xd0, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xd0, 4) | inferred |
| 152 | 0x67f530 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 153 | 0x67f530 | (unique, 0x100001a1, 8) = ptradd((unique, 0x10000199, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 154 | 0x67f53c | (ram, 0x3232b0, 8)((unique, 0x100001b1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001b1, 8), (const, 0x4, 4) | inferred |
| 155 | 0x67f53c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xda, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xda, 4) | inferred |
| 156 | 0x67f53c | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 157 | 0x67f53c | (unique, 0x100001b1, 8) = ptradd((unique, 0x100001a9, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 158 | 0x67f548 | (ram, 0x3232b0, 8)((unique, 0x100001c1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001c1, 8), (const, 0x4, 4) | inferred |
| 159 | 0x67f548 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xe4, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xe4, 4) | inferred |
| 160 | 0x67f548 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 161 | 0x67f548 | (unique, 0x100001c1, 8) = ptradd((unique, 0x100001b9, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 162 | 0x67f554 | (ram, 0x3232b0, 8)((unique, 0x100001d1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001d1, 8), (const, 0x4, 4) | inferred |
| 163 | 0x67f554 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xee, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xee, 4) | inferred |
| 164 | 0x67f554 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 165 | 0x67f554 | (unique, 0x100001d1, 8) = ptradd((unique, 0x100001c9, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 166 | 0x67f560 | (ram, 0x3232b0, 8)((unique, 0x100001e1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001e1, 8), (const, 0x4, 4) | inferred |
| 167 | 0x67f560 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0xf8, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0xf8, 4) | inferred |
| 168 | 0x67f560 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 169 | 0x67f560 | (unique, 0x100001e1, 8) = ptradd((unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 170 | 0x67f56c | (ram, 0x3232b0, 8)((unique, 0x100001f1, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001f1, 8), (const, 0x4, 4) | inferred |
| 171 | 0x67f56c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x102, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x102, 4) | inferred |
| 172 | 0x67f56c | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 173 | 0x67f56c | (unique, 0x100001f1, 8) = ptradd((unique, 0x100001e9, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 174 | 0x67f578 | (ram, 0x3232b0, 8)((unique, 0x10000201, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000201, 8), (const, 0x4, 4) | inferred |
| 175 | 0x67f578 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x10c, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x10c, 4) | inferred |
| 176 | 0x67f578 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 177 | 0x67f578 | (unique, 0x10000201, 8) = ptradd((unique, 0x100001f9, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 178 | 0x67f584 | (ram, 0x3232b0, 8)((unique, 0x10000211, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000211, 8), (const, 0x4, 4) | inferred |
| 179 | 0x67f584 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x116, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x116, 4) | inferred |
| 180 | 0x67f584 | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 181 | 0x67f584 | (unique, 0x10000211, 8) = ptradd((unique, 0x10000209, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 182 | 0x67f590 | (ram, 0x3232b0, 8)((unique, 0x10000221, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000221, 8), (const, 0x4, 4) | inferred |
| 183 | 0x67f590 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x120, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x120, 4) | inferred |
| 184 | 0x67f590 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 185 | 0x67f590 | (unique, 0x10000221, 8) = ptradd((unique, 0x10000219, 8), (const, 0x13, 8), (const, 0x4, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 186 | 0x67f5a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 187 | 0x67f5a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 188 | 0x67f5a4 | (ram, 0xa97468, 2) = copy((ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x67f408\n0x67f424"]
    BB1["Block 1\n0x67f428\n0x67f448"]
    BB2["Block 2\n0x67f44c\n0x67f450"]
    BB3["Block 3\n0x67f454\n0x67f460"]
    BB4["Block 4\n0x67f464\n0x67f46c"]
    BB5["Block 5\n0x67f470\n0x67f5a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f408 | 0x67f424 | 0 | 1 |
| 1 | 0x67f428 | 0x67f448 | 2 | 2 |
| 2 | 0x67f44c | 0x67f450 | 1 | 2 |
| 3 | 0x67f454 | 0x67f460 | 1 | 1 |
| 4 | 0x67f464 | 0x67f46c | 3 | 2 |
| 5 | 0x67f470 | 0x67f5a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x67f408\n0x67f427"]
    BB1["Block 1\n0x67f428\n0x67f44b"]
    BB2["Block 2\n0x67f44c\n0x67f453"]
    BB3["Block 3\n0x67f454\n0x67f463"]
    BB4["Block 4\n0x67f464\n0x67f46f"]
    BB5["Block 5\n0x67f470\n0x67f5a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f408 | 0x67f427 | 8 |
| 1 | 0x67f428 | 0x67f44b | 9 |
| 2 | 0x67f44c | 0x67f453 | 2 |
| 3 | 0x67f454 | 0x67f463 | 4 |
| 4 | 0x67f464 | 0x67f46f | 3 |
| 5 | 0x67f470 | 0x67f5a7 | 78 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0x10000391, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPickups` | `0x32a320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f430` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f488` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f498` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4dc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f4f4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f500` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f50c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f518` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f524` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f530` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f53c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f548` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f554` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f560` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f56c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f578` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f584` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f590` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946240` | — | — | DATA | No | Yes |
| `0x32a32c` | CPickups::Load | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x87c1a0` | — | — | INDIRECTION | No | Yes |
| `0x8df9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickups::Load | CPickups | WRITE | Yes | Yes |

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

