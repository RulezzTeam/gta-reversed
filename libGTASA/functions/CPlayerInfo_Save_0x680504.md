# Function: `Save`

> **Qualified Name:** `CPlayerInfo::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680504` |
| **Signature** | `bool Save(CPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x680504` .. `0x68064f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3860
DWARF DIE: cf6665
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680504
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: bool Save(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int32 * | Int32
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:3860
   DWARF DIE: cf6665
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CPlayerInfo * this) */

bool __thiscall CPlayerInfo::Save(CPlayerInfo *this)

{
  Int32 IVar1;
  Int32 IVar2;
  Int32 IVar3;
  Int32 IVar4;
  float fVar5;
  bool bVar6;
  UInt8 UVar7;
  bool bVar8;
  bool bVar9;
  UInt8 UVar10;
  UInt8 UVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  UInt8 UVar15;
  UInt16 UVar16;
  UInt16 UVar17;
  Int16 IVar18;
  undefined4 *pData;
  Int32 *pData_00;
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CPlayerInfoSaveStructure PlayerInfoSaveStructure@[???]
                        */
                    /* Begin: inline void Construct(CPlayerInfoSaveStructure * this, CPlayerInfo *
                       pPlayerInfo) */
  bVar6 = this->FastReload;
  UVar16 = this->CarDensityForCurrentZone;
  UVar7 = this->PlayerState;
  fVar5 = this->RoadDensityAroundPlayer;
  IVar1 = this->Score;
  IVar3 = this->DisplayScore;
  IVar18 = this->TimeLastEaten;
  IVar2 = this->CollectablesPickedUp;
  IVar4 = this->TotalNumCollectables;
  bVar8 = this->DoesNotGetTired;
  bVar9 = this->FireProof;
  UVar10 = this->MaxHealth;
  UVar11 = this->MaxArmour;
  bVar12 = this->bGetOutOfJailFree;
  bVar13 = this->bFreeHealthCare;
  bVar14 = this->bCanDoDriveBy;
  UVar15 = this->m_nBustedAudioStatus;
  UVar17 = this->m_nLastBustMessageNumber;
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CPlayerInfoSaveStructure>(CPlayerInfoSaveStructure *
                       pData, int32 size) */
  *pData = 0x28;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  pData_00 = malloc(0x28);
  *pData_00 = IVar1;
  *(bool *)((long)pData_00 + 0x1d) = bVar6;
  *(UInt16 *)(pData_00 + 1) = UVar16;
  *(UInt8 *)((long)pData_00 + 6) = UVar7;
  pData_00[2] = (Int32)fVar5;
  pData_00[3] = IVar3;
  *(bool *)((long)pData_00 + 0x1e) = bVar9;
  *(char *)(pData_00 + 4) = (char)IVar18;
  pData_00[5] = IVar2;
  pData_00[6] = IVar4;
  *(bool *)(pData_00 + 7) = bVar8;
  *(UInt8 *)((long)pData_00 + 0x1f) = UVar10;
  *(UInt8 *)(pData_00 + 8) = UVar11;
  *(bool *)((long)pData_00 + 0x21) = bVar12;
  *(bool *)((long)pData_00 + 0x22) = bVar13;
  *(bool *)((long)pData_00 + 0x23) = bVar14;
  *(UInt8 *)(pData_00 + 9) = UVar15;
  *(UInt16 *)((long)pData_00 + 0x26) = UVar17;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0x28);
  free(pData_00);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x680524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x189, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x680528` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x680528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68052c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x68052c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x680530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x680530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x680534` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x680534` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x680534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x680534` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x680538` | **LOAD** | `(unique, 0x10000116, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x680538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x680538` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000116, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x68053c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x68053c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x68053c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x68053c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x680540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x680540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x680548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x680548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x680550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x680550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x680558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x680558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x680560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x680560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18d, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x680568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x680568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18e, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x680570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x680570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x680578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x680578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x680580` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x680580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x192, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x68058c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 38 | `0x68059c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x28, 4)` | Store value to memory address |
| 39 | `0x6805a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 40 | `0x6805a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x6805b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x28, 8)` | Direct function call |
| 42 | `0x6805c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 43 | `0x6805c4` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x1d, 8)` | Integer addition |
| 44 | `0x6805c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 45 | `0x6805c4` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x6805c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 47 | `0x6805cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 48 | `0x6805cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6805cc` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 50 | `0x6805d0` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x6, 8)` | Integer addition |
| 51 | `0x6805d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 52 | `0x6805d0` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x6805d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 54 | `0x6805d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000140, 4)` | Store value to memory address |
| 55 | `0x6805d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 56 | `0x6805d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6805d4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6805d4` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 59 | `0x6805d8` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x1e, 8)` | Integer addition |
| 60 | `0x6805d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 61 | `0x6805d8` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x6805d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 63 | `0x6805e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 64 | `0x6805e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6805e0` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 66 | `0x6805e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 67 | `0x6805e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 68 | `0x6805e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6805e4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6805e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 71 | `0x6805e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6805e8` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 73 | `0x6805ec` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x1f, 8)` | Integer addition |
| 74 | `0x6805ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 75 | `0x6805ec` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x6805ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 77 | `0x6805f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 78 | `0x6805f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6805f4` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 80 | `0x6805fc` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x21, 8)` | Integer addition |
| 81 | `0x6805fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 82 | `0x6805fc` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x6805fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 84 | `0x680604` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x22, 8)` | Integer addition |
| 85 | `0x680604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 86 | `0x680604` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x680604` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 88 | `0x68060c` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x23, 8)` | Integer addition |
| 89 | `0x68060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 90 | `0x68060c` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x68060c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 92 | `0x680614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 93 | `0x680614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x680614` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 95 | `0x68061c` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x26, 8)` | Integer addition |
| 96 | `0x68061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 97 | `0x68061c` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x68061c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 99 | `0x680620` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 100 | `0x680628` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x68064c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x68064c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar14 | (unique, 0x4a100, 1) | ? | — | 106 | 205 | 99 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 101 | 199 | 98 |
| UVar16 | (unique, 0x4a500, 2) | ? | — | 48 | 151 | 103 |
| UVar15 | (unique, 0x4a100, 1) | ? | — | 111 | 211 | 100 |
| UVar10 | (unique, 0x4a100, 1) | ? | — | 86 | 181 | 95 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 81 | 163 | 82 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 96 | 193 | 97 |
| UVar11 | (unique, 0x4a100, 1) | ? | — | 91 | 187 | 96 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 45 | 145 | 100 |
| fVar5 | (unique, 0x48f00, 4) | ? | — | 54 | 569 | 515 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 76 | 178 | 102 |
| UVar7 | (unique, 0x4a100, 1) | ? | — | 51 | 154 | 103 |
| IVar2 | (unique, 0x47c00, 4) | ? | — | 68 | 173 | 105 |
| IVar1 | (unique, 0x47c00, 4) | ? | — | 57 | 142 | 85 |
| this | (register, 0x4000, 8) | ? | — | 536 | 553 | 17 |
| IVar4 | (unique, 0x48000, 4) | ? | — | 71 | 175 | 104 |
| IVar3 | (unique, 0x48000, 4) | ? | — | 60 | 160 | 100 |
| IVar18 | (unique, 0x10000116, 2) | ? | — | 65 | 563 | 498 |
| UVar17 | (unique, 0x4a500, 2) | ? | — | 116 | 217 | 101 |
| pData_00 | (register, 0x4000, 8) | ? | — | 135 | 584 | 449 |
| pData | (register, 0x4000, 8) | ? | — | 122 | 132 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 79

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680504 | — |
| stmt_0 | StmtNode | load | 0x680524 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x680524 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x189, 8) | — | — |
| stmt_4 | StmtNode | load | 0x680528 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x680528 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x68052c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68052c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_12 | StmtNode | load | 0x680530 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x680530 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_16 | StmtNode | load | 0x680534 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x680534 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680534 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x680534 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x680538 | 12 |
| expr_25 | ExprNode | (unique, 0x10000116, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x680538 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x680538 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000116, 2), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x68053c | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x68053c | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x68053c | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x68053c | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xfc, 8) | — | — |
| stmt_38 | StmtNode | load | 0x680540 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x680540 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_42 | StmtNode | load | 0x680548 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x680548 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18a, 8) | — | — |
| stmt_46 | StmtNode | load | 0x680550 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x680550 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18b, 8) | — | — |
| stmt_50 | StmtNode | load | 0x680558 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x680558 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x680560 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x680560 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18d, 8) | — | — |
| stmt_58 | StmtNode | load | 0x680568 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x680568 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18e, 8) | — | — |
| stmt_62 | StmtNode | load | 0x680570 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x680570 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_66 | StmtNode | load | 0x680578 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x680578 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_70 | StmtNode | load | 0x680580 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x680580 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x192, 8) | — | — |
| stmt_74 | StmtNode | call | 0x68058c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x68059c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x28, 4) | — | — |
| stmt_78 | StmtNode | call | 0x6805a0 | 39 |
| expr_79 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | call | 0x6805a8 | 40 |
| expr_81 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6805b0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6805c0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6805c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x1d, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6805c4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6805c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6805c4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6805cc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6805cc | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6805cc | 49 |
| expr_99 | ExprNode | (unique, 0x10000128, 8) (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6805d0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x6, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6805d0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6805d0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6805d0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6805d4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000140, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6805d4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6805d4 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6805d4 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6805d4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6805d8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x1e, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6805d8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6805d8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6805d8 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6805e0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6805e0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6805e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000154, 8) (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6805e4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_134 | StmtNode | store | 0x6805e4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6805e4 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6805e4 | 69 |
| expr_139 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6805e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6805e8 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6805e8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6805ec | 73 |
| expr_147 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x1f, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6805ec | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6805ec | 75 |
| expr_151 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6805ec | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6805f4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6805f4 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6805f4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000174, 8) (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6805fc | 80 |
| expr_161 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x21, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6805fc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6805fc | 82 |
| expr_165 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6805fc | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000184, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x680604 | 84 |
| expr_169 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x22, 8) | — | — |
| stmt_170 | StmtNode | store | 0x680604 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x680604 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x680604 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68060c | 88 |
| expr_177 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x23, 8) | — | — |
| stmt_178 | StmtNode | store | 0x68060c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x68060c | 90 |
| expr_181 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x68060c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x680614 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x680614 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x680614 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68061c | 95 |
| expr_191 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x26, 8) | — | — |
| stmt_192 | StmtNode | store | 0x68061c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x68061c | 97 |
| expr_195 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x68061c | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_198 | StmtNode | call | 0x680620 | 99 |
| expr_199 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | — | — |
| stmt_200 | StmtNode | call | 0x680628 | 100 |
| expr_201 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x68064c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x68064c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x680524 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x189, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x189, 8) | inferred |
| 2 | 0x680528 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x680528 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 4 | 0x68052c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x68052c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 6 | 0x680530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x680530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 8 | 0x680534 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x680534 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x680534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 11 | 0x680534 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 12 | 0x680538 | (unique, 0x10000116, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x680538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 14 | 0x680538 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000116, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000116, 2), (const, 0x0, 4) | inferred |
| 15 | 0x68053c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x68053c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x68053c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 18 | 0x68053c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 19 | 0x680540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x680540 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 21 | 0x680548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x680548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18a, 8) | inferred |
| 23 | 0x680550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x680550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18b, 8) | inferred |
| 25 | 0x680558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x680558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 27 | 0x680560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x680560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18d, 8) | inferred |
| 29 | 0x680568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x680568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18e, 8) | inferred |
| 31 | 0x680570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x680570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 33 | 0x680578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x680578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 35 | 0x680580 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x680580 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x192, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x192, 8) | inferred |
| 37 | 0x68058c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 38 | 0x68059c | *((register, 0x4000, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x28, 4) | exact |
| 39 | 0x6805a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 40 | 0x6805a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x6805b0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x28, 8) | inferred |
| 42 | 0x6805c0 | *((register, 0x4000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x47c00, 4) | exact |
| 43 | 0x6805c4 | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x1d, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x1d, 8) | exact |
| 44 | 0x6805c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 45 | 0x6805c4 | (unique, 0x10000118, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x6805c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8) | inferred |
| 47 | 0x6805cc | *((unique, 0x10000128, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x4a500, 2) | exact |
| 48 | 0x6805cc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6805cc | (unique, 0x10000128, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000128, 8) | (unique, 0xbe00, 8) | inferred |
| 50 | 0x6805d0 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x6, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x6, 8) | exact |
| 51 | 0x6805d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 52 | 0x6805d0 | (unique, 0x10000130, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x6805d0 | (unique, 0xbc00, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8) | inferred |
| 54 | 0x6805d4 | *((unique, 0xef00, 8)) = (unique, 0x10000140, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000140, 4) | exact |
| 55 | 0x6805d4 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 56 | 0x6805d4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6805d4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6805d4 | (unique, 0x10000140, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000140, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x6805d8 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0x1e, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x1e, 8) | exact |
| 60 | 0x6805d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 61 | 0x6805d8 | (unique, 0x10000144, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x6805d8 | (unique, 0xbc00, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8) | inferred |
| 63 | 0x6805e0 | *((unique, 0x10000154, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x4a100, 1) | exact |
| 64 | 0x6805e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6805e0 | (unique, 0x10000154, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000154, 8) | (unique, 0xbc00, 8) | inferred |
| 66 | 0x6805e4 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 67 | 0x6805e4 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 68 | 0x6805e4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6805e4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6805e8 | *((unique, 0x1000015c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x4a100, 1) | exact |
| 71 | 0x6805e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6805e8 | (unique, 0x1000015c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8) | inferred |
| 73 | 0x6805ec | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x1f, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x1f, 8) | exact |
| 74 | 0x6805ec | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 75 | 0x6805ec | (unique, 0x10000164, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6805ec | (unique, 0xbc00, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8) | inferred |
| 77 | 0x6805f4 | *((unique, 0x10000174, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x4a100, 1) | exact |
| 78 | 0x6805f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6805f4 | (unique, 0x10000174, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000174, 8) | (unique, 0xbc00, 8) | inferred |
| 80 | 0x6805fc | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x21, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x21, 8) | exact |
| 81 | 0x6805fc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 82 | 0x6805fc | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x6805fc | (unique, 0xbc00, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000184, 8) | inferred |
| 84 | 0x680604 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x22, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x22, 8) | exact |
| 85 | 0x680604 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 86 | 0x680604 | (unique, 0x1000018c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x680604 | (unique, 0xbc00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000194, 8) | inferred |
| 88 | 0x68060c | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0x23, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x23, 8) | exact |
| 89 | 0x68060c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 90 | 0x68060c | (unique, 0x1000019c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x68060c | (unique, 0xbc00, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8) | inferred |
| 92 | 0x680614 | *((unique, 0x100001ac, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x4a100, 1) | exact |
| 93 | 0x680614 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 94 | 0x680614 | (unique, 0x100001ac, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001ac, 8) | (unique, 0xbc00, 8) | inferred |
| 95 | 0x68061c | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0x26, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x26, 8) | exact |
| 96 | 0x68061c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 97 | 0x68061c | (unique, 0x100001b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x68061c | (unique, 0xbe00, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bc, 8) | inferred |
| 99 | 0x680620 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x28, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | inferred |
| 100 | 0x680628 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x68064c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x68064c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680504\n0x68064c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680504 | 0x68064c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680504\n0x68064f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680504 | 0x68064f | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPlayerInfo` | `0x3201b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68058c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6805a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6805a8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6805b0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680620` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680628` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941188` | — | — | DATA | No | Yes |
| `0x3201bc` | CPlayerInfo::Save | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x87c1f8` | — | — | INDIRECTION | No | Yes |
| `0x8dfb50` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

