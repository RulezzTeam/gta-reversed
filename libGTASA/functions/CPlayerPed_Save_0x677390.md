# Function: `Save`

> **Qualified Name:** `CPlayerPed::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677390` |
| **Signature** | `bool Save(CPlayerPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x677390` .. `0x6774b7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:987
DWARF DIE: cdeed6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x677390
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool Save(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedClothesDesc @ 0x31b230 | CPedClothesDesc
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Construct @ 0x676758 | CPedSaveStructure
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:987
   DWARF DIE: cdeed6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CPlayerPed * this) */

bool __thiscall CPlayerPed::Save(CPlayerPed *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  CPlayerPedData *pCVar3;
  int32 local_260;
  byte local_25c;
  CPedClothesDesc CStack_258;
  int8 local_1e0;
  float local_1dc;
  CPedSaveStructure CStack_1d8;
  
                    /* Unresolved local var: CPlayerPedDataSaveStructure
                       PlayerPedDataSaveStructure@[???]
                       Unresolved local var: int32 SizeOfSaveStructure@[???] */
                    /* Begin: inline void CPlayerPedDataSaveStructure(CPlayerPedDataSaveStructure *
                       this) */
  CPedClothesDesc::CPedClothesDesc(&CStack_258);
  pCVar3 = (this->super_CPed).m_pPlayerData;
                    /* Begin: inline void Construct(CPlayerPedDataSaveStructure * this,
                       CPlayerPedData * pPlayerPedData) */
  local_260 = pCVar3->m_Wanted->m_nWantedLevel;
  local_25c = (undefined1)pCVar3->m_Wanted->m_WantedLevel;
  memcpy(&CStack_258,pCVar3->m_pClothes,0x78);
  local_1e0 = pCVar3->m_nChosenWeapon;
                    /* Begin: inline bool Save(CPed * this)
                       Unresolved local var: CPedSaveStructure PedSaveStructure@[???]
                       Unresolved local var: int32 SizeOfSaveStructure@[???] */
  local_1dc = pCVar3->m_Wanted->m_fMultiplier;
  CPedSaveStructure::Construct(&CStack_1d8,&this->super_CPed);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  puVar1 = malloc(4);
                    /* Begin: inline bool SaveDataToWorkBuffer<CPedSaveStructure>(CPedSaveStructure
                       * pData, int32 size) */
  *puVar1 = 0x1a4;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar1,4);
  free(puVar1);
  pvVar2 = malloc(0x1a4);
  memcpy(pvVar2,&CStack_1d8,0x1a4);
  CGenericGameStorage::_SaveDataToWorkBuffer(pvVar2,0x1a4);
  free(pvVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  puVar1 = malloc(4);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CPlayerPedDataSaveStructure>(CPlayerPedDataSaveStructure
                       * pData, int32 size) */
  *puVar1 = 0x88;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar1,4);
  free(puVar1);
  pvVar2 = malloc(0x88);
  memcpy(pvVar2,&local_260,0x88);
  CGenericGameStorage::_SaveDataToWorkBuffer(pvVar2,0x88);
  free(pvVar2);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6773a0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6773a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6773b4` | **CALL** | `` | `(ram, 0x31b230, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x6773b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6773b8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6773b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6773c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 7 | `0x6773c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x6773c4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6773c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6773c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 11 | `0x6773c8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6773d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 13 | `0x6773d0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6773d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6773d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6773d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x6773dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x48700, 8), (cons...` | Direct function call |
| 18 | `0x6773dc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6773dc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(unique, 0x74700, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6773e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6773e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6773e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6773f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 24 | `0x6773f0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6773f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6773f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6773fc` | **CALL** | `` | `(ram, 0x676758, 8), (unique, 0x23700, 8), (unique, 0x10000131, 8)` | Direct function call |
| 28 | `0x6773fc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6773fc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6773fc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(unique, 0x4a100, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6773fc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x48f00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6773fc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x677404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 34 | `0x677404` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x677404` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x677404` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x677404` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x677414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1a4, 4)` | Store value to memory address |
| 39 | `0x677418` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 40 | `0x677418` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x677418` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x677418` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x677418` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x677420` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x677420` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x677420` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x677420` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x677420` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x677428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1a4, 8)` | Direct function call |
| 50 | `0x677428` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x677428` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x677428` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x677428` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67742c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x677438` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 56 | `0x677438` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x677438` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x677438` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x677438` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x677444` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4)` | Direct function call |
| 61 | `0x677444` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x677444` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x677444` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x677444` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67744c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x67744c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67744c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67744c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67744c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x677454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 71 | `0x677454` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x677454` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x677454` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x677454` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x677464` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x88, 4)` | Store value to memory address |
| 76 | `0x677468` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 77 | `0x677468` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x677468` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x677468` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x677468` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x677470` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x677470` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x677470` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x677470` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x677470` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x677478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x88, 8)` | Direct function call |
| 87 | `0x677478` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x677478` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x677478` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x677478` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x677488` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 92 | `0x677488` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x677488` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x677488` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x677488` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x677494` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x88, 4)` | Direct function call |
| 97 | `0x677494` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x677494` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x677494` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x677494` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67749c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x67749c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67749c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 1)` | `(stack, 0xfffffffffffffda4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67749c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 1)` | `(stack, 0xfffffffffffffe20, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67749c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6774b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x6774b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_25c | (unique, 0x74700, 1) | ? | — | 217 | 416 | 199 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 416 | 417 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 417 | 418 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 418 | 419 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 419 | 420 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 420 | 421 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 421 | 422 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 422 | 423 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 423 | 424 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 424 | 425 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 425 | 426 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 426 | 427 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 427 | 428 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 428 | 429 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 429 | 430 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 430 | 431 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 1) | ? | — | 431 | 431 | 0 |
| local_1e0 | (unique, 0x4a100, 1) | ? | — | 66 | 434 | 368 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 434 | 435 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 435 | 436 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 436 | 437 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 437 | 438 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 438 | 439 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 439 | 440 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 440 | 441 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 441 | 442 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 442 | 443 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 443 | 444 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 444 | 445 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 445 | 446 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 446 | 447 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 447 | 448 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 1) | ? | — | 448 | 448 | 0 |
| local_260 | (unique, 0x48f00, 4) | ? | — | 51 | 399 | 348 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 399 | 400 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 400 | 401 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 401 | 402 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 402 | 403 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 403 | 404 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 404 | 405 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 405 | 406 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 406 | 407 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 407 | 408 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 408 | 409 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 409 | 410 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 410 | 411 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 411 | 412 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 412 | 413 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 413 | 414 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 414 | 414 | 0 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 39 | 577 | 538 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 103 | 121 | 18 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 137 | 149 | 12 |
| local_1dc | (unique, 0x48f00, 4) | ? | — | 82 | 451 | 369 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 451 | 452 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 452 | 453 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 453 | 454 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 454 | 455 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 455 | 456 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 456 | 457 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 457 | 458 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 458 | 459 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 459 | 460 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 460 | 461 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 461 | 462 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 462 | 463 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 463 | 464 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 464 | 465 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 465 | 465 | 0 |
| puVar1 | (register, 0x4000, 8) | ? | — | 90 | 100 | 10 |
| puVar1 | (register, 0x4000, 8) | ? | — | 124 | 134 | 10 |
| this | (register, 0x4000, 8) | ? | — | 570 | 583 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 152

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x677390 | — |
| stmt_0 | StmtNode | assignment | 0x6773a0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6773a8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6773b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b230, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6773b8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6773b8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6773b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x540, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6773c4 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6773c4 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6773c4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6773c4 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6773c8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6773c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000119, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6773d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6773d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6773d4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6773d4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6773d8 | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6773dc | 17 |
| expr_35 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x48700, 8), (const, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x6773dc | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffda0, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6773dc | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffda4, 1) (unique, 0x74700, 1), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6773e0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6773e0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6773e4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6773f0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6773f0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000101, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6773f4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6773f4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6773fc | 27 |
| expr_55 | ExprNode | None (ram, 0x676758, 8), (unique, 0x23700, 8), (unique, 0x10000131, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6773fc | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6773fc | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6773fc | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe20, 1) (unique, 0x4a100, 1), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6773fc | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe24, 4) (unique, 0x48f00, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6773fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x677404 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x677404 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x677404 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x677404 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x677404 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | store | 0x677414 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1a4, 4) | — | — |
| stmt_78 | StmtNode | call | 0x677418 | 39 |
| expr_79 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x677418 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x677418 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x677418 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x677418 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | call | 0x677420 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x677420 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x677420 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x677420 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x677420 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | call | 0x677428 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1a4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x677428 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x677428 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x677428 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x677428 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67742c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_110 | StmtNode | call | 0x677438 | 55 |
| expr_111 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x677438 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x677438 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x677438 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x677438 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | call | 0x677444 | 60 |
| expr_121 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x677444 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x677444 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x677444 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x76, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x677444 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x76, 4) | — | — |
| stmt_130 | StmtNode | call | 0x67744c | 65 |
| expr_131 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67744c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67744c | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67744c | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67744c | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x79, 4) | — | — |
| stmt_140 | StmtNode | call | 0x677454 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x677454 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x677454 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x677454 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x677454 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | store | 0x677464 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x88, 4) | — | — |
| stmt_152 | StmtNode | call | 0x677468 | 76 |
| expr_153 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x677468 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x677468 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x677468 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x677468 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | call | 0x677470 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x677470 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x677470 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x86, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x677470 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x86, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x677470 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x86, 4) | — | — |
| stmt_172 | StmtNode | call | 0x677478 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x88, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x677478 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x89, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x677478 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x89, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x677478 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x89, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x677478 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x89, 4) | — | — |
| stmt_182 | StmtNode | call | 0x677488 | 91 |
| expr_183 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x677488 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x677488 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x8e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x677488 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x8e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x677488 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x8e, 4) | — | — |
| stmt_192 | StmtNode | call | 0x677494 | 96 |
| expr_193 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x88, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x677494 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x677494 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x677494 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x677494 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x92, 4) | — | — |
| stmt_202 | StmtNode | call | 0x67749c | 101 |
| expr_203 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67749c | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x95, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67749c | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffda4, 1) (stack, 0xfffffffffffffda4, 1), (const, 0x95, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67749c | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe20, 1) (stack, 0xfffffffffffffe20, 1), (const, 0x95, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67749c | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x95, 4) | — | — |
| stmt_212 | StmtNode | return | 0x6774b4 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6774b4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6773a0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 1 | 0x6773a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 2 | 0x6773b4 | (ram, 0x31b230, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b230, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6773b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6773b8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6773b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x540, 8) | inferred |
| 6 | 0x6773c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 7 | 0x6773c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x6773c4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6773c4 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6773c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 11 | 0x6773c8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6773d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 13 | 0x6773d0 | (unique, 0x100000e9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6773d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6773d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x6773d8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6773dc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x48700, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x48700, 8), (co... | inferred |
| 18 | 0x6773dc | (stack, 0xfffffffffffffda0, 4) = indirect((unique, 0x48f00, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffda0, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 19 | 0x6773dc | (stack, 0xfffffffffffffda4, 1) = indirect((unique, 0x74700, 1), (const, 0x40, 4)) | (stack, 0xfffffffffffffda4, 1) | (unique, 0x74700, 1), (const, 0x40, 4) | inferred |
| 20 | 0x6773e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6773e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x6773e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 23 | 0x6773f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 24 | 0x6773f0 | (unique, 0x10000101, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6773f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6773f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 27 | 0x6773fc | (ram, 0x676758, 8)((unique, 0x23700, 8), (unique, 0x10000131, 8)) |  | (ram, 0x676758, 8), (unique, 0x23700, 8), (unique, 0x10000131, 8) | inferred |
| 28 | 0x6773fc | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x57, 4) | inferred |
| 29 | 0x6773fc | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x57, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x57, 4) | inferred |
| 30 | 0x6773fc | (stack, 0xfffffffffffffe20, 1) = indirect((unique, 0x4a100, 1), (const, 0x57, 4)) | (stack, 0xfffffffffffffe20, 1) | (unique, 0x4a100, 1), (const, 0x57, 4) | inferred |
| 31 | 0x6773fc | (stack, 0xfffffffffffffe24, 4) = indirect((unique, 0x48f00, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffe24, 4) | (unique, 0x48f00, 4), (const, 0x57, 4) | inferred |
| 32 | 0x6773fc | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x677404 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 34 | 0x677404 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x677404 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x5a, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x5a, 4) | inferred |
| 36 | 0x677404 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x5a, 4) | inferred |
| 37 | 0x677404 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x677414 | *((register, 0x4000, 8)) = (const, 0x1a4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1a4, 4) | exact |
| 39 | 0x677418 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 40 | 0x677418 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x61, 4) | inferred |
| 41 | 0x677418 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x61, 4) | inferred |
| 42 | 0x677418 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x61, 4) | inferred |
| 43 | 0x677418 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x61, 4) | inferred |
| 44 | 0x677420 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x677420 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x64, 4) | inferred |
| 46 | 0x677420 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x64, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x64, 4) | inferred |
| 47 | 0x677420 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x64, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x64, 4) | inferred |
| 48 | 0x677420 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x64, 4) | inferred |
| 49 | 0x677428 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1a4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1a4, 8) | inferred |
| 50 | 0x677428 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x67, 4) | inferred |
| 51 | 0x677428 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x67, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x67, 4) | inferred |
| 52 | 0x677428 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x67, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x67, 4) | inferred |
| 53 | 0x677428 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x67, 4) | inferred |
| 54 | 0x67742c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 55 | 0x677438 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1a4, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 56 | 0x677438 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x72, 4) | inferred |
| 57 | 0x677438 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x72, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x72, 4) | inferred |
| 58 | 0x677438 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x72, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x72, 4) | inferred |
| 59 | 0x677438 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x72, 4) | inferred |
| 60 | 0x677444 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1a4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4) | inferred |
| 61 | 0x677444 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x76, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x76, 4) | inferred |
| 62 | 0x677444 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x76, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x76, 4) | inferred |
| 63 | 0x677444 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x76, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x76, 4) | inferred |
| 64 | 0x677444 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x76, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x76, 4) | inferred |
| 65 | 0x67744c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x67744c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x79, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x79, 4) | inferred |
| 67 | 0x67744c | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x79, 4) | inferred |
| 68 | 0x67744c | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x79, 4) | inferred |
| 69 | 0x67744c | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x79, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x79, 4) | inferred |
| 70 | 0x677454 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 71 | 0x677454 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x7c, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x7c, 4) | inferred |
| 72 | 0x677454 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x7c, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x7c, 4) | inferred |
| 73 | 0x677454 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x7c, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x7c, 4) | inferred |
| 74 | 0x677454 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x7c, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x7c, 4) | inferred |
| 75 | 0x677464 | *((register, 0x4000, 8)) = (const, 0x88, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x88, 4) | exact |
| 76 | 0x677468 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 77 | 0x677468 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x83, 4) | inferred |
| 78 | 0x677468 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x83, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x83, 4) | inferred |
| 79 | 0x677468 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x83, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x83, 4) | inferred |
| 80 | 0x677468 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x83, 4) | inferred |
| 81 | 0x677470 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x677470 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x86, 4) | inferred |
| 83 | 0x677470 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x86, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x86, 4) | inferred |
| 84 | 0x677470 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x86, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x86, 4) | inferred |
| 85 | 0x677470 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x86, 4) | inferred |
| 86 | 0x677478 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x88, 8) | inferred |
| 87 | 0x677478 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x89, 4) | inferred |
| 88 | 0x677478 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x89, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x89, 4) | inferred |
| 89 | 0x677478 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x89, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x89, 4) | inferred |
| 90 | 0x677478 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x89, 4) | inferred |
| 91 | 0x677488 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x88, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 92 | 0x677488 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x8e, 4) | inferred |
| 93 | 0x677488 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x8e, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x8e, 4) | inferred |
| 94 | 0x677488 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x8e, 4) | inferred |
| 95 | 0x677488 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x8e, 4) | inferred |
| 96 | 0x677494 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x88, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x88, 4) | inferred |
| 97 | 0x677494 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x92, 4) | inferred |
| 98 | 0x677494 | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x92, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x92, 4) | inferred |
| 99 | 0x677494 | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x92, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x92, 4) | inferred |
| 100 | 0x677494 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x92, 4) | inferred |
| 101 | 0x67749c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x67749c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x95, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x95, 4) | inferred |
| 103 | 0x67749c | (stack, 0xfffffffffffffda4, 1) = indirect((stack, 0xfffffffffffffda4, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffda4, 1) | (stack, 0xfffffffffffffda4, 1), (const, 0x95, 4) | inferred |
| 104 | 0x67749c | (stack, 0xfffffffffffffe20, 1) = indirect((stack, 0xfffffffffffffe20, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe20, 1) | (stack, 0xfffffffffffffe20, 1), (const, 0x95, 4) | inferred |
| 105 | 0x67749c | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x95, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x95, 4) | inferred |
| 106 | 0x6774b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x6774b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -604 | local_25c | undefined1 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined1 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x677390\n0x6774b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677390 | 0x6774b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x677390\n0x6774b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x677390 | 0x6774b7 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b230, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x676758, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    CPedClothesDesc_callee["CPedClothesDesc"]
    Save -->|"call"| CPedClothesDesc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    Construct_callee["Construct"]
    Save -->|"call"| Construct_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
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
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedClothesDesc` | `CPedClothesDesc` | `0x31b230` | `0x6773b4` | No | Yes | CPedClothesDesc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6773dc` | No | Yes | memcpy |
| `Construct` | `CPedSaveStructure` | `0x676758` | `0x6773fc` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677404` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677418` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677420` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677428` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x677438` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677444` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67744c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677454` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677468` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677470` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677478` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x677488` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677494` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67749c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bff8` | — | — | INDIRECTION | No | Yes |
| `0x8df1c8` | — | — | DATA | No | Yes |
| `0x9331c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::Save | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
