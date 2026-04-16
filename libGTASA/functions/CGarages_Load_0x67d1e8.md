# Function: `Load`

> **Qualified Name:** `CGarages::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d1e8` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x67d1e8` .. `0x67d4ef` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2338
DWARF DIE: cf0766
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67d1e8
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CloseHideOutGaragesBeforeSave @ 0x31b7e0 | CGarages
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: UInt8 * | UInt8
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty  | /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty   ""
   0   UInt8:1(1)   1   bDeActivated   ""
   0   UInt8:1(2)   1   bResprayHappened   ""
   0   UInt8:1(3)   1   bRotatyDoor   ""
   0   UInt8:1(4)   1   bInvertRotation   ""
   0   UInt8:1(5)   1   bLeaveCameraAlone   ""
   0   UInt8:1(6)   1   bShouldDoorsHaveCollision   ""
   0   UInt8:1(7)   1   bFreeResprays   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2338
   DWARF DIE: cf0766
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGarages::Load(void)

{
  long lVar1;
  UInt32 UVar2;
  bool bVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  UInt8 *pUVar7;
  UInt8 local_b8;
  UInt8 local_b7;
  CGarageFlags local_b6;
  undefined1[16] local_b4;
  undefined8 uStack_ac;
  undefined1[16] local_a4;
  undefined8 uStack_9c;
  undefined1[16] local_94;
  undefined8 uStack_8c;
  float local_84;
  float local_80;
  float local_7c;
  UInt32 local_78;
  char acStack_74 [8];
  UInt8 local_6c;
  long local_68;
  
                    /* Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 Garage@[???]
                       Unresolved local var: CSaveGarage SaveGarage@[???]
                       Unresolved local var: Int32 G@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  CloseHideOutGaragesBeforeSave();
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NumGarages,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&BombsAreFree,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&RespraysAreFree,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NoResprays,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CarsCollected,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&BankVansCollected,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&PoliceCarsCollected,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(CarTypesCollected,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(CarTypesCollected + 1,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(CarTypesCollected + 2,4);
  CGenericGameStorage::_LoadDataFromWorkBuffer(CarTypesCollected + 3,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&LastTimeHelpMessage,4);
  lVar6 = 0;
  do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CStoredCar>(CStoredCar * pData,
                       int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[1][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[2][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[3][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[4][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[5][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[6][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[7][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[8][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[9][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[10][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0xb][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0xc][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0xd][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0xe][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0xf][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0x10][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0x11][0].CarMods + lVar6 + -0x14),0x40);
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)aCarsInSafeHouse[0x12][0].CarMods + lVar6 + -0x14),0x40);
    bVar3 = CGenericGameStorage::_LoadDataFromWorkBuffer
                      ((void *)((long)aCarsInSafeHouse[0x13][0].CarMods + lVar6 + -0x14),0x40);
    pcVar4 = (char *)(ulong)bVar3;
    lVar6 = lVar6 + 0x40;
  } while (lVar6 != 0x100);
  if (NumGarages != 0) {
    uVar5 = 0;
    pUVar7 = &aGarages[0].OriginalType;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CSaveGarage>(CSaveGarage * pData,
                       int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_b8,0x50);
                    /* Begin: inline void CopyGarageOutOfSaveGarage(CSaveGarage * this, CGarage *
                       pGarage) */
      pUVar7[-3] = local_b8;
      pUVar7[-2] = local_b7;
      *(undefined8 *)(pUVar7 + -0x4b) = uStack_ac;
      ((CGarage *)(pUVar7 + -0x53))->BaseX = (float)(undefined4)local_b4;
      ((CGarage *)(pUVar7 + -0x53))->BaseY = (float)local_b4._4_4_;
      *(CGarageFlags *)(pUVar7 + -1) = local_b6;
      *(float *)(pUVar7 + -0x23) = local_84;
      *(undefined8 *)(pUVar7 + -0x3b) = uStack_9c;
      *(undefined8 *)(pUVar7 + -0x43) = local_a4;
      *(float *)(pUVar7 + -0x1f) = local_80;
      *(float *)(pUVar7 + -0x1b) = local_7c;
      *(CAutomobile **)(pUVar7 + -0x13) = (CAutomobile *)0x0;
      *(undefined8 *)(pUVar7 + -0x2b) = uStack_8c;
      *(undefined8 *)(pUVar7 + -0x33) = local_94;
      *(UInt32 *)(pUVar7 + -0x17) = local_78;
      pcVar4 = strcpy((char *)(pUVar7 + -0xb),acStack_74);
      UVar2 = NumGarages;
      uVar5 = uVar5 + 1;
      *pUVar7 = local_6c;
      pUVar7 = pUVar7 + 0xf4;
    } while (uVar5 < UVar2);
  }
  MessageEndTime = 0;
  MessageStartTime = 0;
  bCamShouldBeOutside = false;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return true;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67d208` | **CALLOTHER** | `(unique, 0x10000144, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67d20c` | **INT_ADD** | `(unique, 0x100007fe, 8)` | `(unique, 0x10000144, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67d20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67d20c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007fe, 8)` | Type cast without changing bit representation |
| 4 | `0x67d214` | **CALL** | `` | `(ram, 0x31b7e0, 8)` | Direct function call |
| 5 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67d214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67d214` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67d214` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67d214` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67d214` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67d228` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001aa, 8), (const, 0x4, 4)` | Direct function call |
| 25 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67d228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67d228` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67d228` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67d228` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67d228` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67d228` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xa85560, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x67d238` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001b2, 8), (const, 0x1, 4)` | Direct function call |
| 46 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67d238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67d238` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67d238` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67d238` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67d238` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67d238` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xa8557d, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x67d248` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001ba, 8), (const, 0x1, 4)` | Direct function call |
| 67 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67d248` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67d248` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67d248` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67d248` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67d248` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67d248` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xa8557e, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x67d258` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001c2, 8), (const, 0x1, 4)` | Direct function call |
| 88 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67d258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67d258` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67d258` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67d258` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67d258` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67d258` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xa8557f, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x67d268` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001ca, 8), (const, 0x4, 4)` | Direct function call |
| 109 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67d268` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67d268` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67d268` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67d268` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67d268` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67d268` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xa85580, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x67d278` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001d2, 8), (const, 0x4, 4)` | Direct function call |
| 130 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67d278` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67d278` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67d278` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67d278` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67d278` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67d278` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xa85584, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x67d288` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001da, 8), (const, 0x4, 4)` | Direct function call |
| 151 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67d288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67d288` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67d288` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67d288` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67d288` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67d288` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xa85588, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x67d29c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001e2, 8), (const, 0x4, 4)` | Direct function call |
| 172 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67d29c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67d29c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67d29c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67d29c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67d29c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67d29c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xa8558c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x67d2a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001f2, 8), (const, 0x4, 4)` | Direct function call |
| 193 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67d2a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67d2a8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67d2a8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67d2a8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67d2a8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67d2a8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xa8558c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x67d2a8` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x67d2b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000202, 8), (const, 0x4, 4)` | Direct function call |
| 215 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67d2b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67d2b4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67d2b4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67d2b4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67d2b4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67d2b4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xa8558c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x67d2b4` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x67d2c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000212, 8), (const, 0x4, 4)` | Direct function call |
| 237 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67d2c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67d2c0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67d2c0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67d2c0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67d2c0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67d2c0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xa8558c, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x67d2c0` | **PTRADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x67d2d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000021a, 8), (const, 0x4, 4)` | Direct function call |
| 259 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67d2d0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67d2d0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67d2d0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67d2d0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67d2d0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xa855a4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x67d2dc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x67d2ec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (stack, 0xffffffffffffff49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x67d2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x67d2ec` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x67d2ec` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x67d2ec` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x67d2ec` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x67d2ec` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x67d2ec` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x67d2ec` | **INT_ADD** | `(unique, 0x100005fa, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 303 | `0x67d2ec` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x10000372, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x67d2ec` | **INT_ADD** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000806, 8), (unique, 0x100005fa, 8)` | Integer addition |
| 305 | `0x67d2ec` | **CAST** | `(unique, 0x10000806, 8)` | `(unique, 0x10000602, 8)` | Type cast without changing bit representation |
| 306 | `0x67d2ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000080e, 8)` | Type cast without changing bit representation |
| 307 | `0x67d2f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x40, 4)` | Direct function call |
| 308 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67d2f8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67d2f8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67d2f8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67d2f8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67d2fc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x67d2fc` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x1000022a, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x67d2fc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x67d2fc` | **INT_ADD** | `(unique, 0x10000612, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 331 | `0x67d2fc` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000043a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x67d2fc` | **INT_ADD** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000816, 8), (unique, 0x10000612, 8)` | Integer addition |
| 333 | `0x67d2fc` | **CAST** | `(unique, 0x10000816, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 334 | `0x67d2fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000081e, 8)` | Type cast without changing bit representation |
| 335 | `0x67d304` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 336 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67d304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67d304` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67d304` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67d304` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67d304` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67d308` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x67d308` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x67d308` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x67d308` | **INT_ADD** | `(unique, 0x1000062a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 359 | `0x67d308` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x10000452, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x67d308` | **INT_ADD** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (unique, 0x1000062a, 8)` | Integer addition |
| 361 | `0x67d308` | **CAST** | `(unique, 0x10000826, 8)` | `(unique, 0x10000632, 8)` | Type cast without changing bit representation |
| 362 | `0x67d308` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000082e, 8)` | Type cast without changing bit representation |
| 363 | `0x67d310` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 364 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x67d310` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x67d310` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67d310` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x67d310` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x67d310` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x67d314` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x67d314` | **PTRADD** | `(unique, 0x10000462, 8)` | `(unique, 0x1000024a, 8), (const, 0x3, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x67d314` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x67d314` | **INT_ADD** | `(unique, 0x10000642, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 387 | `0x67d314` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000046a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x67d314` | **INT_ADD** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000836, 8), (unique, 0x10000642, 8)` | Integer addition |
| 389 | `0x67d314` | **CAST** | `(unique, 0x10000836, 8)` | `(unique, 0x1000064a, 8)` | Type cast without changing bit representation |
| 390 | `0x67d314` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000083e, 8)` | Type cast without changing bit representation |
| 391 | `0x67d31c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 392 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67d31c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67d31c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67d31c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x67d31c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x67d31c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x67d320` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x67d320` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x67d320` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x67d320` | **INT_ADD** | `(unique, 0x1000065a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 415 | `0x67d320` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x10000482, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x67d320` | **INT_ADD** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000846, 8), (unique, 0x1000065a, 8)` | Integer addition |
| 417 | `0x67d320` | **CAST** | `(unique, 0x10000846, 8)` | `(unique, 0x10000662, 8)` | Type cast without changing bit representation |
| 418 | `0x67d320` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000084e, 8)` | Type cast without changing bit representation |
| 419 | `0x67d328` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 420 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67d328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67d328` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67d328` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x67d328` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x67d328` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x67d32c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x67d32c` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x1000026a, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x67d32c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x67d32c` | **INT_ADD** | `(unique, 0x10000672, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 443 | `0x67d32c` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x1000049a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x67d32c` | **INT_ADD** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000856, 8), (unique, 0x10000672, 8)` | Integer addition |
| 445 | `0x67d32c` | **CAST** | `(unique, 0x10000856, 8)` | `(unique, 0x1000067a, 8)` | Type cast without changing bit representation |
| 446 | `0x67d32c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000085e, 8)` | Type cast without changing bit representation |
| 447 | `0x67d334` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 448 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67d334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67d334` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67d334` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67d334` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67d334` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67d338` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x67d338` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000027a, 8), (const, 0x6, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x67d338` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x67d338` | **INT_ADD** | `(unique, 0x1000068a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 471 | `0x67d338` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x100004b2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x67d338` | **INT_ADD** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000866, 8), (unique, 0x1000068a, 8)` | Integer addition |
| 473 | `0x67d338` | **CAST** | `(unique, 0x10000866, 8)` | `(unique, 0x10000692, 8)` | Type cast without changing bit representation |
| 474 | `0x67d338` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000086e, 8)` | Type cast without changing bit representation |
| 475 | `0x67d340` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 476 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67d340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67d340` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x67d340` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x67d340` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x67d340` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x67d344` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x67d344` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000028a, 8), (const, 0x7, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x67d344` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x67d344` | **INT_ADD** | `(unique, 0x100006a2, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 499 | `0x67d344` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100004ca, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x67d344` | **INT_ADD** | `(unique, 0x1000087e, 8)` | `(unique, 0x10000876, 8), (unique, 0x100006a2, 8)` | Integer addition |
| 501 | `0x67d344` | **CAST** | `(unique, 0x10000876, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 502 | `0x67d344` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000087e, 8)` | Type cast without changing bit representation |
| 503 | `0x67d34c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 504 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67d34c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67d34c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67d34c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x67d34c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67d34c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67d350` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x67d350` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x67d350` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x67d350` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 527 | `0x67d350` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100004e2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x67d350` | **INT_ADD** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000886, 8), (unique, 0x100006ba, 8)` | Integer addition |
| 529 | `0x67d350` | **CAST** | `(unique, 0x10000886, 8)` | `(unique, 0x100006c2, 8)` | Type cast without changing bit representation |
| 530 | `0x67d350` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 531 | `0x67d358` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 532 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x67d358` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x67d358` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67d358` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67d358` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67d358` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67d35c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x67d35c` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002aa, 8), (const, 0x9, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x67d35c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x67d35c` | **INT_ADD** | `(unique, 0x100006d2, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 555 | `0x67d35c` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100004fa, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x67d35c` | **INT_ADD** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000896, 8), (unique, 0x100006d2, 8)` | Integer addition |
| 557 | `0x67d35c` | **CAST** | `(unique, 0x10000896, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 558 | `0x67d35c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000089e, 8)` | Type cast without changing bit representation |
| 559 | `0x67d364` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 560 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67d364` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67d364` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67d364` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x67d364` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67d364` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67d368` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x67d368` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0x100002ba, 8), (const, 0xa, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x67d368` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x67d368` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 583 | `0x67d368` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000512, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x67d368` | **INT_ADD** | `(unique, 0x100008ae, 8)` | `(unique, 0x100008a6, 8), (unique, 0x100006ea, 8)` | Integer addition |
| 585 | `0x67d368` | **CAST** | `(unique, 0x100008a6, 8)` | `(unique, 0x100006f2, 8)` | Type cast without changing bit representation |
| 586 | `0x67d368` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008ae, 8)` | Type cast without changing bit representation |
| 587 | `0x67d370` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 588 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x67d370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x67d370` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x67d370` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x67d370` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x67d370` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x67d374` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x67d374` | **PTRADD** | `(unique, 0x10000522, 8)` | `(unique, 0x100002ca, 8), (const, 0xb, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x67d374` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x67d374` | **INT_ADD** | `(unique, 0x10000702, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 611 | `0x67d374` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x1000052a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x67d374` | **INT_ADD** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (unique, 0x10000702, 8)` | Integer addition |
| 613 | `0x67d374` | **CAST** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 614 | `0x67d374` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008be, 8)` | Type cast without changing bit representation |
| 615 | `0x67d37c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 616 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67d37c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x67d37c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67d37c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67d37c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67d37c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67d380` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x67d380` | **PTRADD** | `(unique, 0x1000053a, 8)` | `(unique, 0x100002da, 8), (const, 0xc, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x67d380` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x67d380` | **INT_ADD** | `(unique, 0x1000071a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 639 | `0x67d380` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x10000542, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x67d380` | **INT_ADD** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008c6, 8), (unique, 0x1000071a, 8)` | Integer addition |
| 641 | `0x67d380` | **CAST** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 642 | `0x67d380` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008ce, 8)` | Type cast without changing bit representation |
| 643 | `0x67d388` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 644 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67d388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67d388` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67d388` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67d388` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67d388` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67d38c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x67d38c` | **PTRADD** | `(unique, 0x10000552, 8)` | `(unique, 0x100002ea, 8), (const, 0xd, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x67d38c` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x67d38c` | **INT_ADD** | `(unique, 0x10000732, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 667 | `0x67d38c` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x1000055a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x67d38c` | **INT_ADD** | `(unique, 0x100008de, 8)` | `(unique, 0x100008d6, 8), (unique, 0x10000732, 8)` | Integer addition |
| 669 | `0x67d38c` | **CAST** | `(unique, 0x100008d6, 8)` | `(unique, 0x1000073a, 8)` | Type cast without changing bit representation |
| 670 | `0x67d38c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008de, 8)` | Type cast without changing bit representation |
| 671 | `0x67d394` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 672 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x67d394` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x67d394` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67d394` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67d394` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67d394` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67d398` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x67d398` | **PTRADD** | `(unique, 0x1000056a, 8)` | `(unique, 0x100002fa, 8), (const, 0xe, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x67d398` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x67d398` | **INT_ADD** | `(unique, 0x1000074a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 695 | `0x67d398` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000572, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x67d398` | **INT_ADD** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008e6, 8), (unique, 0x1000074a, 8)` | Integer addition |
| 697 | `0x67d398` | **CAST** | `(unique, 0x100008e6, 8)` | `(unique, 0x10000752, 8)` | Type cast without changing bit representation |
| 698 | `0x67d398` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008ee, 8)` | Type cast without changing bit representation |
| 699 | `0x67d3a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 700 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x67d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67d3a0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67d3a0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67d3a0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67d3a0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67d3a4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x67d3a4` | **PTRADD** | `(unique, 0x10000582, 8)` | `(unique, 0x1000030a, 8), (const, 0xf, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x67d3a4` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x67d3a4` | **INT_ADD** | `(unique, 0x10000762, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 723 | `0x67d3a4` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x1000058a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x67d3a4` | **INT_ADD** | `(unique, 0x100008fe, 8)` | `(unique, 0x100008f6, 8), (unique, 0x10000762, 8)` | Integer addition |
| 725 | `0x67d3a4` | **CAST** | `(unique, 0x100008f6, 8)` | `(unique, 0x1000076a, 8)` | Type cast without changing bit representation |
| 726 | `0x67d3a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008fe, 8)` | Type cast without changing bit representation |
| 727 | `0x67d3ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 728 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67d3ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67d3ac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x67d3ac` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x67d3ac` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x67d3ac` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67d3b0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x67d3b0` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000031a, 8), (const, 0x10, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x67d3b0` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x67d3b0` | **INT_ADD** | `(unique, 0x1000077a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 751 | `0x67d3b0` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x100005a2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x67d3b0` | **INT_ADD** | `(unique, 0x1000090e, 8)` | `(unique, 0x10000906, 8), (unique, 0x1000077a, 8)` | Integer addition |
| 753 | `0x67d3b0` | **CAST** | `(unique, 0x10000906, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 754 | `0x67d3b0` | **CAST** | `(unique, 0x23a00, 8)` | `(unique, 0x1000090e, 8)` | Type cast without changing bit representation |
| 755 | `0x67d3b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23a00, 8), (const, 0x40, 4)` | Direct function call |
| 756 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67d3b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67d3b8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67d3b8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67d3b8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67d3b8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67d3bc` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x67d3bc` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000032a, 8), (const, 0x11, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x67d3bc` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x67d3bc` | **INT_ADD** | `(unique, 0x10000792, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 779 | `0x67d3bc` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x100005ba, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x67d3bc` | **INT_ADD** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000916, 8), (unique, 0x10000792, 8)` | Integer addition |
| 781 | `0x67d3bc` | **CAST** | `(unique, 0x10000916, 8)` | `(unique, 0x1000079a, 8)` | Type cast without changing bit representation |
| 782 | `0x67d3bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000091e, 8)` | Type cast without changing bit representation |
| 783 | `0x67d3c4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x67d3c4` | **PTRADD** | `(unique, 0x100005ca, 8)` | `(unique, 0x1000033a, 8), (const, 0x12, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x67d3c4` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x67d3c4` | **INT_ADD** | `(unique, 0x100007aa, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 787 | `0x67d3c4` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100005d2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x67d3c4` | **INT_ADD** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (unique, 0x100007aa, 8)` | Integer addition |
| 789 | `0x67d3c4` | **CAST** | `(unique, 0x10000926, 8)` | `(unique, 0x100007b2, 8)` | Type cast without changing bit representation |
| 790 | `0x67d3c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000092e, 8)` | Type cast without changing bit representation |
| 791 | `0x67d3c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x40, 4)` | Direct function call |
| 792 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67d3c8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67d3c8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67d3c8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67d3c8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67d3d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x40, 4)` | Direct function call |
| 812 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67d3d4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67d3d4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67d3d4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67d3d4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x67d3d8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x67d3d8` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000034a, 8), (const, 0x13, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x67d3d8` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x67d3d8` | **INT_ADD** | `(unique, 0x100007c2, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 835 | `0x67d3d8` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100005ea, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x67d3d8` | **INT_ADD** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (unique, 0x100007c2, 8)` | Integer addition |
| 837 | `0x67d3d8` | **CAST** | `(unique, 0x10000936, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 838 | `0x67d3d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000093e, 8)` | Type cast without changing bit representation |
| 839 | `0x67d3e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x40, 4)` | Direct function call |
| 840 | `0x67d3e0` | **INT_ZEXT** | `(unique, 0x10000946, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 841 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x67d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67d3e0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67d3e0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x67d3e0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x67d3e0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x67d3e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000946, 8)` | Type cast without changing bit representation |
| 861 | `0x67d3e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 862 | `0x67d3e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 863 | `0x67d3ec` | **CBRANCH** | `` | `(ram, 0x67d2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 864 | `0x67d3f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 865 | `0x67d3f4` | **CBRANCH** | `` | `(ram, 0x67d494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 866 | `0x67d404` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 867 | `0x67d408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x67d40c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x67d40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0x53, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x67d40c` | **COPY** | `(unique, 0x100007ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 871 | `0x67d410` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100007ee, 8), (unique, 0x100007f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x67d410` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (stack, 0xffffffffffffff49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x67d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x67d410` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x67d410` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x67d410` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x67d410` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x67d410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x67d418` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x50, 4)` | Direct function call |
| 894 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67d418` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67d418` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x67d418` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67d418` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x67d418` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67d428` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x67d42c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x67d42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff48, 1)` | Store value to memory address |
| 916 | `0x67d42c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67d42c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67d42c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x67d42c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67d434` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x67d434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff49, 1)` | Store value to memory address |
| 922 | `0x67d434` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67d434` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67d434` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x67d434` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67d43c` | **PTRADD** | `(unique, 0x1000094e, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x67d43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000956, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 928 | `0x67d43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x1000095e, 4)` | Store value to memory address |
| 929 | `0x67d43c` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffb5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x67d43c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67d43c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67d43c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67d43c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67d43c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x67d43c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x67d43c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67d43c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x67d43c` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 939 | `0x67d43c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 940 | `0x67d43c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x67d43c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x67d43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x10000962, 4)` | Store value to memory address |
| 943 | `0x67d43c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000094e, 8)` | Type cast without changing bit representation |
| 944 | `0x67d43c` | **CAST** | `(unique, 0x10000956, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 945 | `0x67d43c` | **CAST** | `(unique, 0x1000095e, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 946 | `0x67d43c` | **CAST** | `(unique, 0x10000962, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 947 | `0x67d444` | **PTRADD** | `(unique, 0x10000966, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x67d444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff4a, 1)` | Store value to memory address |
| 949 | `0x67d444` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x67d444` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x67d444` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x67d444` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x67d444` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000966, 8)` | Type cast without changing bit representation |
| 954 | `0x67d44c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x67d44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 956 | `0x67d44c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x67d44c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x67d44c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x67d44c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x67d44c` | **CAST** | `(unique, 0x1000096e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 961 | `0x67d454` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffbd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x67d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000976, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 963 | `0x67d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 964 | `0x67d454` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x67d454` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67d454` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67d454` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67d454` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67d454` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67d454` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67d454` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67d454` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67d454` | **CAST** | `(unique, 0x10000976, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 974 | `0x67d454` | **CAST** | `(unique, 0x1000097e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 975 | `0x67d45c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x67d45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000986, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 977 | `0x67d45c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67d45c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67d45c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67d45c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67d45c` | **CAST** | `(unique, 0x10000986, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 982 | `0x67d468` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x67d468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 984 | `0x67d468` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67d468` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67d468` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x67d468` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67d468` | **CAST** | `(unique, 0x1000098e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 989 | `0x67d46c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x67d46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000996, 8), (const, 0x0, 8)` | Store value to memory address |
| 991 | `0x67d46c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67d46c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x67d46c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x67d46c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x67d46c` | **CAST** | `(unique, 0x10000996, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 996 | `0x67d470` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x67d470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 998 | `0x67d470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a6, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 999 | `0x67d470` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x67d470` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x67d470` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x67d470` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x67d470` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x67d470` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x67d470` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x67d470` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x67d470` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x67d470` | **CAST** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 1009 | `0x67d470` | **CAST** | `(unique, 0x100009a6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1010 | `0x67d474` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x67d474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ae, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 1012 | `0x67d474` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x67d474` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x67d474` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x67d474` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x67d474` | **CAST** | `(unique, 0x100009ae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1017 | `0x67d478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b850, 8), (unique, 0x100009b6, 8), (unique, 0x23700, 8)` | Direct function call |
| 1018 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x67d478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x67d478` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67d478` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67d478` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67d478` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67d478` | **COPY** | `(unique, 0x100007ea, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 1038 | `0x67d478` | **CAST** | `(unique, 0x100009b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1039 | `0x67d484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1040 | `0x67d488` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x67d488` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (stack, 0xffffffffffffff94, 1)` | Store value to memory address |
| 1042 | `0x67d488` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x67d488` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x67d488` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x67d488` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x67d490` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (unique, 0x100007ea, 4)` | Unsigned integer less-than (<) |
| 1047 | `0x67d490` | **CBRANCH** | `` | `(ram, 0x67d410, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x67d490` | **COPY** | `(unique, 0x100007f6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1049 | `0x67d494` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x67d494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x67d494` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x67d4ac` | **COPY** | `(ram, 0xa85568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1053 | `0x67d4b0` | **COPY** | `(ram, 0xa85564, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1054 | `0x67d4b4` | **COPY** | `(ram, 0xa855a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1055 | `0x67d4b8` | **INT_ADD** | `(unique, 0x100009be, 8)` | `(unique, 0x10000144, 8), (const, 0x28, 8)` | Integer addition |
| 1056 | `0x67d4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1057 | `0x67d4b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8)` | Type cast without changing bit representation |
| 1058 | `0x67d4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 1059 | `0x67d4c4` | **CBRANCH** | `` | `(ram, 0x67d4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x67d4e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1061 | `0x67d4e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1062 | `0x67d4e8` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 1063 | `0x67d4e8` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 1064 | `0x67d4e8` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 1065 | `0x67d4e8` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 1066 | `0x67d4ec` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 1067 | `0x67d4ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1068 | `0x67d4ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x67d4ec` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x67d4ec` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 1071 | `0x67d4ec` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67d4ec` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 1073 | `0x67d4ec` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67d4ec` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 1075 | `0x67d4ec` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67d4ec` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 346 | 1462 | 1116 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 346 | 3084 | 2738 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 136 | 1462 | 1326 |
| pUVar7 | (unique, 0x100007ee, 8) | ? | — | 1461 | 3093 | 1632 |
| pUVar7 | (unique, 0x100007f6, 8) | ? | — | 1461 | 3094 | 1633 |
| pUVar7 | (register, 0x40b8, 8) | ? | — | 413 | 1461 | 1048 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 577 | 1245 | 668 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 1245 | 3136 | 1891 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 470 | 1245 | 775 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 480 | 1626 | 1146 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 480 | 1626 | 1146 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 1625 | 1626 | 1 |
| UVar2 | (unique, 0x100007ea, 4) | ? | — | 498 | 3092 | 2594 |
| bVar3 | (register, 0x4000, 1) | ? | — | 342 | 1207 | 865 |
| lVar1 | (unique, 0x10000144, 8) | ? | — | 41 | 685 | 644 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1960 | 1960 | 0 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1960 | 1961 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1961 | 1962 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1962 | 1963 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1963 | 1964 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1964 | 1965 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1965 | 1966 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1966 | 1967 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1967 | 1968 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1968 | 1969 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1969 | 1970 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1970 | 1971 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1971 | 1972 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1972 | 1998 | 26 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1973 | 1998 | 25 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1973 | 1974 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1974 | 1975 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1975 | 1976 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1976 | 1977 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1977 | 1978 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1978 | 1979 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1979 | 1980 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1980 | 1981 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1981 | 1982 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1982 | 1983 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1983 | 1984 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1984 | 1985 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1985 | 1986 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1986 | 1987 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1987 | 1988 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1988 | 1989 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1989 | 1990 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1990 | 1991 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1991 | 1992 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1992 | 1998 | 6 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1993 | 1997 | 4 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 701 | 1994 | 1293 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 1994 | 1997 | 3 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1882 | 1882 | 0 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1882 | 1883 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1883 | 1884 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1884 | 1885 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1885 | 1886 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1886 | 1887 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1887 | 1888 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1888 | 1889 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1889 | 1890 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1890 | 1891 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1891 | 1892 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1892 | 1893 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1893 | 1894 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1894 | 1920 | 26 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1895 | 1920 | 25 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1895 | 1896 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1896 | 1897 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1897 | 1898 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1898 | 1899 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1899 | 1900 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1900 | 1901 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1901 | 1902 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1902 | 1903 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1903 | 1904 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1904 | 1905 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1905 | 1906 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1906 | 1907 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1907 | 1908 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1908 | 1909 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1909 | 1910 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1910 | 1911 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1911 | 1912 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1912 | 1913 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1913 | 1914 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1914 | 1920 | 6 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1915 | 1919 | 4 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 698 | 1916 | 1218 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | ? | — | 1916 | 1919 | 3 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1804 | 1804 | 0 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1804 | 1805 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1805 | 1806 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1806 | 1807 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1807 | 1808 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1808 | 1809 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1809 | 1810 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1810 | 1811 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1811 | 1812 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1812 | 1813 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1813 | 1814 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1814 | 1815 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1815 | 1816 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1816 | 1842 | 26 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1817 | 1842 | 25 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1817 | 1818 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1818 | 1819 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1819 | 1820 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1820 | 1821 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1821 | 1822 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1822 | 1823 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1823 | 1824 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1824 | 1825 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1825 | 1826 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1826 | 1827 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1827 | 1828 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1828 | 1829 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1829 | 1830 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1830 | 1831 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1831 | 1832 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1832 | 1833 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1833 | 1834 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1834 | 1835 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1835 | 1836 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1836 | 1842 | 6 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1837 | 1841 | 4 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 695 | 1838 | 1143 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1838 | 1841 | 3 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1726 | 1726 | 0 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1726 | 1727 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1727 | 1728 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1728 | 1729 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1729 | 1730 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1730 | 1731 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1731 | 1732 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1732 | 1733 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1733 | 1734 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1734 | 1735 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1735 | 1736 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1736 | 1737 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1737 | 1738 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1738 | 1764 | 26 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1739 | 1764 | 25 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1739 | 1740 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1740 | 1741 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1741 | 1742 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1742 | 1743 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1743 | 1744 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1744 | 1745 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1745 | 1746 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1746 | 1747 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1747 | 1748 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1748 | 1749 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1749 | 1750 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1750 | 1751 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1751 | 1752 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1752 | 1753 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1753 | 1754 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1754 | 1755 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1755 | 1756 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1756 | 1757 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1757 | 1758 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1758 | 1764 | 6 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1759 | 1763 | 4 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 434 | 1760 | 1326 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | ? | — | 1760 | 1763 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1765 | 1765 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1765 | 1766 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1766 | 1767 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1767 | 1768 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1768 | 1769 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1769 | 1770 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1770 | 1771 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1771 | 1772 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1772 | 1773 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1773 | 1774 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1774 | 1775 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1775 | 1776 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1776 | 1777 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1777 | 1803 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1778 | 1803 | 25 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1778 | 1779 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1779 | 1780 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1780 | 1781 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1781 | 1782 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1782 | 1783 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1783 | 1784 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1784 | 1785 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1785 | 1786 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1786 | 1787 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1787 | 1788 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1788 | 1789 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1789 | 1790 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1790 | 1791 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1791 | 1792 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1792 | 1793 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1793 | 1794 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1794 | 1795 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1795 | 1796 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1796 | 1797 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1797 | 1803 | 6 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1798 | 1802 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1798 | 3088 | 1290 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | ? | — | 1799 | 1802 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1648 | 1648 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1648 | 1649 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1649 | 1650 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1650 | 1651 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1651 | 1652 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1652 | 1653 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1653 | 1654 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1654 | 1655 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1655 | 1656 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1656 | 1657 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1657 | 1658 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1658 | 1659 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1659 | 1660 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1660 | 1686 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1661 | 1686 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1661 | 1662 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1662 | 1663 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1663 | 1664 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1664 | 1665 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1665 | 1666 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1666 | 1667 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1667 | 1668 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1668 | 1669 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1669 | 1670 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1670 | 1671 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1671 | 1672 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1672 | 1673 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1673 | 1674 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1674 | 1675 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1675 | 1676 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1676 | 1677 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1677 | 1678 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1678 | 1679 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1679 | 1680 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1680 | 1686 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1681 | 1685 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 416 | 1682 | 1266 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1682 | 1685 | 3 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1687 | 1687 | 0 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1687 | 1688 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1688 | 1689 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1689 | 1690 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1690 | 1691 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1691 | 1692 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1692 | 1693 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1693 | 1694 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1694 | 1695 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1695 | 1696 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1696 | 1697 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1697 | 1698 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1698 | 1699 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1699 | 1725 | 26 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1700 | 1725 | 25 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1700 | 1701 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1701 | 1702 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1702 | 1703 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1703 | 1704 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1704 | 1705 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1705 | 1706 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1706 | 1707 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1707 | 1708 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1708 | 1709 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1709 | 1710 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1710 | 1711 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1711 | 1712 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1712 | 1713 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1713 | 1714 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1714 | 1715 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1715 | 1716 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1716 | 1717 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1717 | 1718 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1718 | 1719 | 1 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1719 | 1725 | 6 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1720 | 1724 | 4 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 422 | 1721 | 1299 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | ? | — | 1721 | 1724 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1999 | 1999 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1999 | 2000 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2000 | 2001 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2001 | 2002 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2002 | 2003 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2003 | 2004 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2004 | 2005 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2005 | 2006 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2006 | 2007 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2007 | 2008 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2008 | 2009 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2009 | 2010 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2010 | 2011 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2011 | 2037 | 26 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2012 | 2037 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2012 | 2013 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2013 | 2014 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2014 | 2015 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2015 | 2016 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2016 | 2017 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2017 | 2018 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2018 | 2019 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2019 | 2020 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2020 | 2021 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2021 | 2022 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2022 | 2023 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2023 | 2024 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2024 | 2025 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2025 | 2026 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2026 | 2027 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2027 | 2028 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2028 | 2029 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2029 | 2030 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2030 | 2031 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2031 | 2037 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2032 | 2036 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 440 | 2033 | 1593 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2033 | 2036 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2038 | 2038 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2038 | 2039 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2039 | 2040 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2040 | 2041 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2041 | 2042 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2042 | 2043 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2043 | 2044 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2044 | 2045 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2045 | 2046 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2046 | 2047 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2047 | 2048 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2048 | 2049 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2049 | 2050 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2050 | 2076 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2051 | 2076 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2051 | 2052 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2052 | 2053 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2053 | 2054 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2054 | 2055 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2055 | 2056 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2056 | 2057 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2057 | 2058 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2058 | 2059 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2059 | 2060 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2060 | 2061 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2061 | 2062 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2062 | 2063 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2063 | 2064 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2064 | 2065 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2065 | 2066 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2066 | 2067 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2067 | 2068 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2068 | 2069 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2069 | 2070 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2070 | 2076 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2071 | 2075 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 452 | 2072 | 1620 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2072 | 2075 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1843 | 1843 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1843 | 1844 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1844 | 1845 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1845 | 1846 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1846 | 1847 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1847 | 1848 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1848 | 1849 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1849 | 1850 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1850 | 1851 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1851 | 1852 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1852 | 1853 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1853 | 1854 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1854 | 1855 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1855 | 1881 | 26 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1856 | 1881 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1856 | 1857 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1857 | 1858 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1858 | 1859 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1859 | 1860 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1860 | 1861 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1861 | 1862 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1862 | 1863 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1863 | 1864 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1864 | 1865 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1865 | 1866 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1866 | 1867 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1867 | 1868 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1868 | 1869 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1869 | 1870 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1870 | 1871 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1871 | 1872 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1872 | 1873 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1873 | 1874 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1874 | 1875 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1875 | 1881 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1876 | 1880 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 699 | 1877 | 1178 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1877 | 1880 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1921 | 1921 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1921 | 1922 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1922 | 1923 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1923 | 1924 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1924 | 1925 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1925 | 1926 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1926 | 1927 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1927 | 1928 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1928 | 1929 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1929 | 1930 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1930 | 1931 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1931 | 1932 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1932 | 1933 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1933 | 1959 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1934 | 1959 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1934 | 1935 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1935 | 1936 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1936 | 1937 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1937 | 1938 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1938 | 1939 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1939 | 1940 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1940 | 1941 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1941 | 1942 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1942 | 1943 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1943 | 1944 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1944 | 1945 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1945 | 1946 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1946 | 1947 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1947 | 1948 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1948 | 1949 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1949 | 1950 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1950 | 1951 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1951 | 1952 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1952 | 1953 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1953 | 1959 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1954 | 1958 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 702 | 1955 | 1253 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1955 | 1958 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2155 | 2155 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2155 | 2156 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2156 | 2157 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2157 | 2158 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2158 | 2159 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2159 | 2160 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2160 | 2161 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2161 | 2162 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2162 | 2163 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2163 | 2164 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2164 | 2165 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2165 | 2166 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2166 | 2167 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2167 | 2193 | 26 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2168 | 2193 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2168 | 2169 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2169 | 2170 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2170 | 2171 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2171 | 2172 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2172 | 2173 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2173 | 2174 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2174 | 2175 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2175 | 2176 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2176 | 2177 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2177 | 2178 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2178 | 2179 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2179 | 2180 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2180 | 2181 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2181 | 2182 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2182 | 2183 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2183 | 2184 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2184 | 2185 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2185 | 2186 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2186 | 2187 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2187 | 2193 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2188 | 2192 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 2188 | 2189 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 487 | 2192 | 1705 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 2194 | 2152 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2194 | 2195 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2195 | 2196 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2196 | 2197 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2197 | 2198 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2198 | 2199 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2199 | 2200 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2200 | 2201 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2201 | 2202 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2202 | 2203 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2203 | 2204 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2204 | 2205 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2205 | 2206 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2206 | 2232 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2207 | 2232 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2207 | 2208 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2208 | 2209 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2209 | 2210 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2210 | 2211 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2211 | 2212 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2212 | 2213 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2213 | 2214 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2214 | 2215 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2215 | 2216 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2216 | 2217 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2217 | 2218 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2218 | 2219 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2219 | 2220 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2220 | 2221 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b8, 8) | 0x67d2ec | INT_ADD@0x67d2ec, INT_ADD@0x67d2fc, INT_ADD@0x67d308, INT_ADD@0x67d314, INT_ADD@0x67d32... |
| pUVar7 | (register, 0x40b8, 8) | 0x67d410 | PTRADD@0x67d428, PTRADD@0x67d42c, PTRADD@0x67d434, PTRADD@0x67d43c, PTRADD@0x67d43c, PT... |
| pcVar4 | (register, 0x4000, 8) | 0x67d494 | CALL@0x67d4ec |
| uVar5 | (register, 0x40a8, 4) | 0x67d410 | INT_ADD@0x67d484 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d410 | INDIRECT@0x67d418 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| uStack_9c | (stack, 0xffffffffffffff64, 8) | 0x67d410 | INDIRECT@0x67d418 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| uStack_ac | (stack, 0xffffffffffffff54, 8) | 0x67d410 | INDIRECT@0x67d418 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_b6 | (stack, 0xffffffffffffff4a, 1) | 0x67d410 | INDIRECT@0x67d418 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_b4 | (stack, 0xffffffffffffff4c, 8) | 0x67d410 | INDIRECT@0x67d418 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x67d410 | INDIRECT@0x67d418 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_b7 | (stack, 0xffffffffffffff49, 1) | 0x67d410 | INDIRECT@0x67d418 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x67d410 | INDIRECT@0x67d418 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x67d410 | INDIRECT@0x67d418 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | 0x67d410 | INDIRECT@0x67d418 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d410 | INDIRECT@0x67d418 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x67d410 | INDIRECT@0x67d418 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67d410 | INDIRECT@0x67d418 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67d494 | INT_EQUAL@0x67d4c0, INDIRECT@0x67d4ec |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x67d410 | INDIRECT@0x67d418 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x67d2ec | INDIRECT@0x67d2f8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x67d410 | INDIRECT@0x67d418 |

### SSA Def-Use Graph

Nodes: 587 | Edges: 1231

## Decompiler AST

Nodes: 2163 | Edges: 2162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67d1e8 | — |
| block_1 | BlockNode | B1 | 0x67d2ec | — |
| block_2 | BlockNode | B2 | 0x67d3f0 | — |
| block_3 | BlockNode | B3 | 0x67d3f8 | — |
| block_4 | BlockNode | B4 | 0x67d410 | — |
| block_5 | BlockNode | B5 | 0x67d494 | — |
| block_6 | BlockNode | B6 | 0x67d4ec | — |
| block_7 | BlockNode | B7 | 0x67d4c8 | — |
| stmt_0 | StmtNode | call | 0x67d208 | 0 |
| expr_1 | ExprNode | (unique, 0x10000144, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67d20c | 1 |
| expr_3 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x10000144, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67d20c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67d20c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007fe, 8) | — | — |
| stmt_8 | StmtNode | call | 0x67d214 | 4 |
| expr_9 | ExprNode | None (ram, 0x31b7e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67d214 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67d214 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67d214 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67d214 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67d214 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67d214 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67d214 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67d214 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67d214 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67d214 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67d214 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67d214 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67d214 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67d214 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67d214 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67d214 | 20 |
| expr_41 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67d214 | 21 |
| expr_43 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67d214 | 22 |
| expr_45 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67d214 | 23 |
| expr_47 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | call | 0x67d228 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001aa, 8), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67d228 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67d228 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67d228 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67d228 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67d228 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67d228 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x35, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67d228 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x35, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67d228 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x35, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67d228 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x35, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67d228 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67d228 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x35, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67d228 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x35, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67d228 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67d228 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x35, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67d228 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x35, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67d228 | 40 |
| expr_81 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x35, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67d228 | 41 |
| expr_83 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x35, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67d228 | 42 |
| expr_85 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x35, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67d228 | 43 |
| expr_87 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x35, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67d228 | 44 |
| expr_89 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xa85560, 8) | — | — |
| stmt_90 | StmtNode | call | 0x67d238 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001b2, 8), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67d238 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x3b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67d238 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67d238 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x3b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67d238 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x3b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67d238 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x3b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67d238 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x3b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67d238 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x3b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67d238 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x3b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67d238 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x3b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67d238 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67d238 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67d238 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67d238 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67d238 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x3b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67d238 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67d238 | 61 |
| expr_123 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x3b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67d238 | 62 |
| expr_125 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x3b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67d238 | 63 |
| expr_127 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x3b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67d238 | 64 |
| expr_129 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x3b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67d238 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0xa8557d, 8) | — | — |
| stmt_132 | StmtNode | call | 0x67d248 | 66 |
| expr_133 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001ba, 8), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67d248 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x41, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67d248 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x41, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67d248 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x41, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67d248 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x41, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67d248 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x41, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67d248 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x41, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67d248 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x41, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67d248 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x41, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67d248 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x41, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67d248 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x41, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67d248 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x41, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67d248 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x41, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67d248 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x41, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67d248 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x41, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67d248 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x41, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67d248 | 82 |
| expr_165 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x41, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67d248 | 83 |
| expr_167 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x41, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67d248 | 84 |
| expr_169 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x41, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67d248 | 85 |
| expr_171 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x41, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67d248 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0xa8557e, 8) | — | — |
| stmt_174 | StmtNode | call | 0x67d258 | 87 |
| expr_175 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001c2, 8), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67d258 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x47, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67d258 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x47, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67d258 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x47, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67d258 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67d258 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x47, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67d258 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x47, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67d258 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x47, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67d258 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x47, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67d258 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x47, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67d258 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x47, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67d258 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x47, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67d258 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x47, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67d258 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x47, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67d258 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x47, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67d258 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67d258 | 103 |
| expr_207 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x47, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67d258 | 104 |
| expr_209 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x47, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67d258 | 105 |
| expr_211 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x47, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67d258 | 106 |
| expr_213 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x47, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67d258 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c2, 8) (const, 0x0, 8), (const, 0xa8557f, 8) | — | — |
| stmt_216 | StmtNode | call | 0x67d268 | 108 |
| expr_217 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001ca, 8), (const, 0x4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67d268 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x4d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67d268 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x4d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67d268 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x4d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67d268 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x4d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67d268 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x4d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67d268 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x4d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67d268 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x4d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67d268 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x4d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67d268 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x4d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67d268 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x4d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67d268 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67d268 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67d268 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67d268 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x4d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67d268 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67d268 | 124 |
| expr_249 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x4d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67d268 | 125 |
| expr_251 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x4d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67d268 | 126 |
| expr_253 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x4d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67d268 | 127 |
| expr_255 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x4d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67d268 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0xa85580, 8) | — | — |
| stmt_258 | StmtNode | call | 0x67d278 | 129 |
| expr_259 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001d2, 8), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67d278 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x53, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67d278 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x53, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67d278 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x53, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67d278 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x53, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67d278 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x53, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67d278 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x53, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67d278 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x53, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67d278 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x53, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67d278 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x53, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67d278 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x53, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67d278 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67d278 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x53, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67d278 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67d278 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x53, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67d278 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67d278 | 145 |
| expr_291 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x53, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67d278 | 146 |
| expr_293 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x53, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67d278 | 147 |
| expr_295 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x53, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67d278 | 148 |
| expr_297 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x53, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67d278 | 149 |
| expr_299 | ExprNode | (unique, 0x100001d2, 8) (const, 0x0, 8), (const, 0xa85584, 8) | — | — |
| stmt_300 | StmtNode | call | 0x67d288 | 150 |
| expr_301 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001da, 8), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67d288 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x59, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67d288 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x59, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67d288 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x59, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67d288 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x59, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67d288 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x59, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67d288 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x59, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67d288 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x59, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67d288 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x59, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67d288 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x59, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67d288 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x59, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67d288 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x59, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67d288 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x59, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67d288 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x59, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67d288 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x59, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67d288 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x59, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67d288 | 166 |
| expr_333 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x59, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67d288 | 167 |
| expr_335 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x59, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67d288 | 168 |
| expr_337 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x59, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67d288 | 169 |
| expr_339 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x59, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67d288 | 170 |
| expr_341 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0xa85588, 8) | — | — |
| stmt_342 | StmtNode | call | 0x67d29c | 171 |
| expr_343 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001e2, 8), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67d29c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x60, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67d29c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x60, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67d29c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x60, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67d29c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x60, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67d29c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x60, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67d29c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x60, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67d29c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x60, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67d29c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x60, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67d29c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x60, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x67d29c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x60, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67d29c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67d29c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67d29c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x60, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67d29c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x60, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67d29c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x60, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67d29c | 187 |
| expr_375 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x60, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67d29c | 188 |
| expr_377 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x60, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67d29c | 189 |
| expr_379 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x60, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67d29c | 190 |
| expr_381 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x60, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67d29c | 191 |
| expr_383 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0xa8558c, 8) | — | — |
| stmt_384 | StmtNode | call | 0x67d2a8 | 192 |
| expr_385 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001f2, 8), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67d2a8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x6a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67d2a8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x6a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67d2a8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x6a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67d2a8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x6a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67d2a8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x6a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67d2a8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x6a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67d2a8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x6a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67d2a8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67d2a8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x6a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67d2a8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67d2a8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67d2a8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x6a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67d2a8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67d2a8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x6a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67d2a8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67d2a8 | 208 |
| expr_417 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x6a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67d2a8 | 209 |
| expr_419 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x6a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67d2a8 | 210 |
| expr_421 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x6a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67d2a8 | 211 |
| expr_423 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x6a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67d2a8 | 212 |
| expr_425 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0xa8558c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x67d2a8 | 213 |
| expr_427 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_428 | StmtNode | call | 0x67d2b4 | 214 |
| expr_429 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000202, 8), (const, 0x4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67d2b4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x74, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67d2b4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x74, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67d2b4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x74, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67d2b4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x74, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67d2b4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x74, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67d2b4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x74, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67d2b4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x74, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67d2b4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x74, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67d2b4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x74, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67d2b4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x74, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67d2b4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x74, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67d2b4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x74, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67d2b4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x74, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67d2b4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x74, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67d2b4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67d2b4 | 230 |
| expr_461 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x74, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67d2b4 | 231 |
| expr_463 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x74, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67d2b4 | 232 |
| expr_465 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x74, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67d2b4 | 233 |
| expr_467 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x74, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67d2b4 | 234 |
| expr_469 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0xa8558c, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x67d2b4 | 235 |
| expr_471 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_472 | StmtNode | call | 0x67d2c0 | 236 |
| expr_473 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000212, 8), (const, 0x4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67d2c0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x7e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x67d2c0 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x7e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x67d2c0 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x7e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x67d2c0 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x7e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x67d2c0 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x7e, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x67d2c0 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x7e, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x67d2c0 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x7e, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x67d2c0 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x67d2c0 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67d208 | (unique, 0x10000144, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000144, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x67d20c | (unique, 0x100007fe, 8) = (unique, 0x10000144, 8) + (const, 0x28, 8) | (unique, 0x100007fe, 8) | (unique, 0x10000144, 8), (const, 0x28, 8) | exact |
| 2 | 0x67d20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x67d20c | (unique, 0xc200, 8) = cast((unique, 0x100007fe, 8)) | (unique, 0xc200, 8) | (unique, 0x100007fe, 8) | inferred |
| 4 | 0x67d214 | (ram, 0x31b7e0, 8)() |  | (ram, 0x31b7e0, 8) | inferred |
| 5 | 0x67d214 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x2e, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x2e, 4) | inferred |
| 6 | 0x67d214 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x2e, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x2e, 4) | inferred |
| 7 | 0x67d214 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x2e, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x67d214 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x2e, 4) | inferred |
| 9 | 0x67d214 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x67d214 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x2e, 4) | inferred |
| 11 | 0x67d214 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x67d214 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x67d214 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x2e, 4) | inferred |
| 14 | 0x67d214 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x67d214 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x67d214 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x67d214 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x67d214 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x2e, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x2e, 4) | inferred |
| 19 | 0x67d214 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x67d214 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x2e, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x67d214 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x2e, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x67d214 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x2e, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x67d214 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x2e, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x2e, 4) | inferred |
| 24 | 0x67d228 | (ram, 0x3232b0, 8)((unique, 0x100001aa, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001aa, 8), (const, 0x4, 4) | inferred |
| 25 | 0x67d228 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x35, 4) | inferred |
| 26 | 0x67d228 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x35, 4) | inferred |
| 27 | 0x67d228 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x35, 4) | inferred |
| 28 | 0x67d228 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x35, 4) | inferred |
| 29 | 0x67d228 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x35, 4) | inferred |
| 30 | 0x67d228 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x35, 4) | inferred |
| 31 | 0x67d228 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x35, 4) | inferred |
| 32 | 0x67d228 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x35, 4) | inferred |
| 33 | 0x67d228 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x35, 4) | inferred |
| 34 | 0x67d228 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | inferred |
| 35 | 0x67d228 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x35, 4) | inferred |
| 36 | 0x67d228 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x35, 4) | inferred |
| 37 | 0x67d228 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35, 4) | inferred |
| 38 | 0x67d228 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x35, 4) | inferred |
| 39 | 0x67d228 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x35, 4) | inferred |
| 40 | 0x67d228 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x35, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x35, 4) | inferred |
| 41 | 0x67d228 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x35, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x35, 4) | inferred |
| 42 | 0x67d228 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x35, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x35, 4) | inferred |
| 43 | 0x67d228 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x35, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x35, 4) | inferred |
| 44 | 0x67d228 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xa85560, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xa85560, 8) | inferred |
| 45 | 0x67d238 | (ram, 0x3232b0, 8)((unique, 0x100001b2, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001b2, 8), (const, 0x1, 4) | inferred |
| 46 | 0x67d238 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x3b, 4) | inferred |
| 47 | 0x67d238 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x3b, 4) | inferred |
| 48 | 0x67d238 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x3b, 4) | inferred |
| 49 | 0x67d238 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x3b, 4) | inferred |
| 50 | 0x67d238 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x3b, 4) | inferred |
| 51 | 0x67d238 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x3b, 4) | inferred |
| 52 | 0x67d238 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x3b, 4) | inferred |
| 53 | 0x67d238 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x3b, 4) | inferred |
| 54 | 0x67d238 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x3b, 4) | inferred |
| 55 | 0x67d238 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4) | inferred |
| 56 | 0x67d238 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | inferred |
| 57 | 0x67d238 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | inferred |
| 58 | 0x67d238 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | inferred |
| 59 | 0x67d238 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x3b, 4) | inferred |
| 60 | 0x67d238 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3b, 4) | inferred |
| 61 | 0x67d238 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x3b, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x3b, 4) | inferred |
| 62 | 0x67d238 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x3b, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x3b, 4) | inferred |
| 63 | 0x67d238 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x3b, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x3b, 4) | inferred |
| 64 | 0x67d238 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x3b, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x3b, 4) | inferred |
| 65 | 0x67d238 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xa8557d, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xa8557d, 8) | inferred |
| 66 | 0x67d248 | (ram, 0x3232b0, 8)((unique, 0x100001ba, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001ba, 8), (const, 0x1, 4) | inferred |
| 67 | 0x67d248 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x41, 4) | inferred |
| 68 | 0x67d248 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x41, 4) | inferred |
| 69 | 0x67d248 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x41, 4) | inferred |
| 70 | 0x67d248 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x41, 4) | inferred |
| 71 | 0x67d248 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x41, 4) | inferred |
| 72 | 0x67d248 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x41, 4) | inferred |
| 73 | 0x67d248 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x41, 4) | inferred |
| 74 | 0x67d248 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x41, 4) | inferred |
| 75 | 0x67d248 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x41, 4) | inferred |
| 76 | 0x67d248 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x41, 4) | inferred |
| 77 | 0x67d248 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x41, 4) | inferred |
| 78 | 0x67d248 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x41, 4) | inferred |
| 79 | 0x67d248 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x41, 4) | inferred |
| 80 | 0x67d248 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x41, 4) | inferred |
| 81 | 0x67d248 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x41, 4) | inferred |
| 82 | 0x67d248 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x41, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x41, 4) | inferred |
| 83 | 0x67d248 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x41, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x41, 4) | inferred |
| 84 | 0x67d248 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x41, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x41, 4) | inferred |
| 85 | 0x67d248 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x41, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x41, 4) | inferred |
| 86 | 0x67d248 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xa8557e, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xa8557e, 8) | inferred |
| 87 | 0x67d258 | (ram, 0x3232b0, 8)((unique, 0x100001c2, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001c2, 8), (const, 0x1, 4) | inferred |
| 88 | 0x67d258 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x47, 4) | inferred |
| 89 | 0x67d258 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x47, 4) | inferred |
| 90 | 0x67d258 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x47, 4) | inferred |
| 91 | 0x67d258 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x47, 4) | inferred |
| 92 | 0x67d258 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x47, 4) | inferred |
| 93 | 0x67d258 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x47, 4) | inferred |
| 94 | 0x67d258 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x47, 4) | inferred |
| 95 | 0x67d258 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x47, 4) | inferred |
| 96 | 0x67d258 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x47, 4) | inferred |
| 97 | 0x67d258 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x47, 4) | inferred |
| 98 | 0x67d258 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x47, 4) | inferred |
| 99 | 0x67d258 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x47, 4) | inferred |
| 100 | 0x67d258 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x47, 4) | inferred |
| 101 | 0x67d258 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x47, 4) | inferred |
| 102 | 0x67d258 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | inferred |
| 103 | 0x67d258 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x47, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x47, 4) | inferred |
| 104 | 0x67d258 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x47, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x47, 4) | inferred |
| 105 | 0x67d258 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x47, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x47, 4) | inferred |
| 106 | 0x67d258 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x47, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x47, 4) | inferred |
| 107 | 0x67d258 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xa8557f, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xa8557f, 8) | inferred |
| 108 | 0x67d268 | (ram, 0x3232b0, 8)((unique, 0x100001ca, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001ca, 8), (const, 0x4, 4) | inferred |
| 109 | 0x67d268 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x4d, 4) | inferred |
| 110 | 0x67d268 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x4d, 4) | inferred |
| 111 | 0x67d268 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x4d, 4) | inferred |
| 112 | 0x67d268 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x4d, 4) | inferred |
| 113 | 0x67d268 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x4d, 4) | inferred |
| 114 | 0x67d268 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x4d, 4) | inferred |
| 115 | 0x67d268 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x4d, 4) | inferred |
| 116 | 0x67d268 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x4d, 4) | inferred |
| 117 | 0x67d268 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x4d, 4) | inferred |
| 118 | 0x67d268 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4d, 4) | inferred |
| 119 | 0x67d268 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | inferred |
| 120 | 0x67d268 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4d, 4) | inferred |
| 121 | 0x67d268 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4d, 4) | inferred |
| 122 | 0x67d268 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x4d, 4) | inferred |
| 123 | 0x67d268 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4d, 4) | inferred |
| 124 | 0x67d268 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x4d, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x4d, 4) | inferred |
| 125 | 0x67d268 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x4d, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x4d, 4) | inferred |
| 126 | 0x67d268 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x4d, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x4d, 4) | inferred |
| 127 | 0x67d268 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x4d, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x4d, 4) | inferred |
| 128 | 0x67d268 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0xa85580, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0xa85580, 8) | inferred |
| 129 | 0x67d278 | (ram, 0x3232b0, 8)((unique, 0x100001d2, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001d2, 8), (const, 0x4, 4) | inferred |
| 130 | 0x67d278 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x53, 4) | inferred |
| 131 | 0x67d278 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x53, 4) | inferred |
| 132 | 0x67d278 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x53, 4) | inferred |
| 133 | 0x67d278 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x53, 4) | inferred |
| 134 | 0x67d278 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x53, 4) | inferred |
| 135 | 0x67d278 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x53, 4) | inferred |
| 136 | 0x67d278 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x53, 4) | inferred |
| 137 | 0x67d278 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x53, 4) | inferred |
| 138 | 0x67d278 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x53, 4) | inferred |
| 139 | 0x67d278 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x53, 4) | inferred |
| 140 | 0x67d278 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | inferred |
| 141 | 0x67d278 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x53, 4) | inferred |
| 142 | 0x67d278 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | inferred |
| 143 | 0x67d278 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x53, 4) | inferred |
| 144 | 0x67d278 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | inferred |
| 145 | 0x67d278 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x53, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x53, 4) | inferred |
| 146 | 0x67d278 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x53, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x53, 4) | inferred |
| 147 | 0x67d278 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x53, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x53, 4) | inferred |
| 148 | 0x67d278 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x53, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x53, 4) | inferred |
| 149 | 0x67d278 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xa85584, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xa85584, 8) | inferred |
| 150 | 0x67d288 | (ram, 0x3232b0, 8)((unique, 0x100001da, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001da, 8), (const, 0x4, 4) | inferred |
| 151 | 0x67d288 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x59, 4) | inferred |
| 152 | 0x67d288 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x59, 4) | inferred |
| 153 | 0x67d288 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x59, 4) | inferred |
| 154 | 0x67d288 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x59, 4) | inferred |
| 155 | 0x67d288 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x59, 4) | inferred |
| 156 | 0x67d288 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x59, 4) | inferred |
| 157 | 0x67d288 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x59, 4) | inferred |
| 158 | 0x67d288 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x59, 4) | inferred |
| 159 | 0x67d288 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x59, 4) | inferred |
| 160 | 0x67d288 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x59, 4) | inferred |
| 161 | 0x67d288 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x59, 4) | inferred |
| 162 | 0x67d288 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x59, 4) | inferred |
| 163 | 0x67d288 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x59, 4) | inferred |
| 164 | 0x67d288 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x59, 4) | inferred |
| 165 | 0x67d288 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x59, 4) | inferred |
| 166 | 0x67d288 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x59, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x59, 4) | inferred |
| 167 | 0x67d288 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x59, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x59, 4) | inferred |
| 168 | 0x67d288 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x59, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x59, 4) | inferred |
| 169 | 0x67d288 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x59, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x59, 4) | inferred |
| 170 | 0x67d288 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xa85588, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xa85588, 8) | inferred |
| 171 | 0x67d29c | (ram, 0x3232b0, 8)((unique, 0x100001e2, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001e2, 8), (const, 0x4, 4) | inferred |
| 172 | 0x67d29c | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x60, 4) | inferred |
| 173 | 0x67d29c | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x60, 4) | inferred |
| 174 | 0x67d29c | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x60, 4) | inferred |
| 175 | 0x67d29c | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x60, 4) | inferred |
| 176 | 0x67d29c | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x60, 4) | inferred |
| 177 | 0x67d29c | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x60, 4) | inferred |
| 178 | 0x67d29c | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x60, 4) | inferred |
| 179 | 0x67d29c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x60, 4) | inferred |
| 180 | 0x67d29c | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x60, 4) | inferred |
| 181 | 0x67d29c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x60, 4) | inferred |
| 182 | 0x67d29c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | inferred |
| 183 | 0x67d29c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | inferred |
| 184 | 0x67d29c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x60, 4) | inferred |
| 185 | 0x67d29c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x60, 4) | inferred |
| 186 | 0x67d29c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x60, 4) | inferred |
| 187 | 0x67d29c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x60, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x60, 4) | inferred |
| 188 | 0x67d29c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x60, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x60, 4) | inferred |
| 189 | 0x67d29c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x60, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x60, 4) | inferred |
| 190 | 0x67d29c | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x60, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x60, 4) | inferred |
| 191 | 0x67d29c | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xa8558c, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xa8558c, 8) | inferred |
| 192 | 0x67d2a8 | (ram, 0x3232b0, 8)((unique, 0x100001f2, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001f2, 8), (const, 0x4, 4) | inferred |
| 193 | 0x67d2a8 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x6a, 4) | inferred |
| 194 | 0x67d2a8 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x6a, 4) | inferred |
| 195 | 0x67d2a8 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x6a, 4) | inferred |
| 196 | 0x67d2a8 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x6a, 4) | inferred |
| 197 | 0x67d2a8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x6a, 4) | inferred |
| 198 | 0x67d2a8 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x6a, 4) | inferred |
| 199 | 0x67d2a8 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x6a, 4) | inferred |
| 200 | 0x67d2a8 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4) | inferred |
| 201 | 0x67d2a8 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x6a, 4) | inferred |
| 202 | 0x67d2a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6a, 4) | inferred |
| 203 | 0x67d2a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6a, 4) | inferred |
| 204 | 0x67d2a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6a, 4) | inferred |
| 205 | 0x67d2a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6a, 4) | inferred |
| 206 | 0x67d2a8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x6a, 4) | inferred |
| 207 | 0x67d2a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6a, 4) | inferred |
| 208 | 0x67d2a8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x6a, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x6a, 4) | inferred |
| 209 | 0x67d2a8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x6a, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x6a, 4) | inferred |
| 210 | 0x67d2a8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x6a, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x6a, 4) | inferred |
| 211 | 0x67d2a8 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x6a, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x6a, 4) | inferred |
| 212 | 0x67d2a8 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xa8558c, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xa8558c, 8) | inferred |
| 213 | 0x67d2a8 | (unique, 0x100001f2, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x67d2b4 | (ram, 0x3232b0, 8)((unique, 0x10000202, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000202, 8), (const, 0x4, 4) | inferred |
| 215 | 0x67d2b4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x74, 4) | inferred |
| 216 | 0x67d2b4 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x74, 4) | inferred |
| 217 | 0x67d2b4 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x74, 4) | inferred |
| 218 | 0x67d2b4 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x74, 4) | inferred |
| 219 | 0x67d2b4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x74, 4) | inferred |
| 220 | 0x67d2b4 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x74, 4) | inferred |
| 221 | 0x67d2b4 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x74, 4) | inferred |
| 222 | 0x67d2b4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x74, 4) | inferred |
| 223 | 0x67d2b4 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x74, 4) | inferred |
| 224 | 0x67d2b4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x74, 4) | inferred |
| 225 | 0x67d2b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x74, 4) | inferred |
| 226 | 0x67d2b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x74, 4) | inferred |
| 227 | 0x67d2b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x74, 4) | inferred |
| 228 | 0x67d2b4 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x74, 4) | inferred |
| 229 | 0x67d2b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | inferred |
| 230 | 0x67d2b4 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x74, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x74, 4) | inferred |
| 231 | 0x67d2b4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x74, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x74, 4) | inferred |
| 232 | 0x67d2b4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x74, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x74, 4) | inferred |
| 233 | 0x67d2b4 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x74, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x74, 4) | inferred |
| 234 | 0x67d2b4 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xa8558c, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xa8558c, 8) | inferred |
| 235 | 0x67d2b4 | (unique, 0x10000202, 8) = ptradd((unique, 0x100001fa, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 236 | 0x67d2c0 | (ram, 0x3232b0, 8)((unique, 0x10000212, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000212, 8), (const, 0x4, 4) | inferred |
| 237 | 0x67d2c0 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x7e, 4) | inferred |
| 238 | 0x67d2c0 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x7e, 4) | inferred |
| 239 | 0x67d2c0 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x7e, 4) | inferred |
| 240 | 0x67d2c0 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x7e, 4) | inferred |
| 241 | 0x67d2c0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x7e, 4) | inferred |
| 242 | 0x67d2c0 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x7e, 4) | inferred |
| 243 | 0x67d2c0 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x7e, 4) | inferred |
| 244 | 0x67d2c0 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4) | inferred |
| 245 | 0x67d2c0 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x7e, 4) | inferred |
| 246 | 0x67d2c0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4) | inferred |
| 247 | 0x67d2c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7e, 4) | inferred |
| 248 | 0x67d2c0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7e, 4) | inferred |
| 249 | 0x67d2c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | inferred |
| 250 | 0x67d2c0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x7e, 4) | inferred |
| 251 | 0x67d2c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7e, 4) | inferred |
| 252 | 0x67d2c0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x7e, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x7e, 4) | inferred |
| 253 | 0x67d2c0 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x7e, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x7e, 4) | inferred |
| 254 | 0x67d2c0 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x7e, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x7e, 4) | inferred |
| 255 | 0x67d2c0 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x7e, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x7e, 4) | inferred |
| 256 | 0x67d2c0 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0xa8558c, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0xa8558c, 8) | inferred |
| 257 | 0x67d2c0 | (unique, 0x10000212, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 258 | 0x67d2d0 | (ram, 0x3232b0, 8)((unique, 0x1000021a, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000021a, 8), (const, 0x4, 4) | inferred |
| 259 | 0x67d2d0 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x84, 4) | inferred |
| 260 | 0x67d2d0 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x84, 4) | inferred |
| 261 | 0x67d2d0 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x84, 4) | inferred |
| 262 | 0x67d2d0 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x84, 4) | inferred |
| 263 | 0x67d2d0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x84, 4) | inferred |
| 264 | 0x67d2d0 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x84, 4) | inferred |
| 265 | 0x67d2d0 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x84, 4) | inferred |
| 266 | 0x67d2d0 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x84, 4) | inferred |
| 267 | 0x67d2d0 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x84, 4) | inferred |
| 268 | 0x67d2d0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x84, 4) | inferred |
| 269 | 0x67d2d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x84, 4) | inferred |
| 270 | 0x67d2d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x84, 4) | inferred |
| 271 | 0x67d2d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | inferred |
| 272 | 0x67d2d0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x84, 4) | inferred |
| 273 | 0x67d2d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | inferred |
| 274 | 0x67d2d0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x84, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x84, 4) | inferred |
| 275 | 0x67d2d0 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x84, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x84, 4) | inferred |
| 276 | 0x67d2d0 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x84, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x84, 4) | inferred |
| 277 | 0x67d2d0 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x84, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x84, 4) | inferred |
| 278 | 0x67d2d0 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855a4, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0xa855a4, 8) | inferred |
| 279 | 0x67d2dc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x67d2ec | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 281 | 0x67d2ec | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1) | inferred |
| 282 | 0x67d2ec | (stack, 0xffffffffffffff49, 1) = phi((stack, 0xffffffffffffff49, 1), (stack, 0xffffffffffffff49, 1)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (stack, 0xffffffffffffff49, 1) | inferred |
| 283 | 0x67d2ec | (stack, 0xffffffffffffff4a, 1) = phi((stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1) | inferred |
| 284 | 0x67d2ec | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 285 | 0x67d2ec | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 286 | 0x67d2ec | (stack, 0xffffffffffffff5c, 8) = phi((stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8) | inferred |
| 287 | 0x67d2ec | (stack, 0xffffffffffffff64, 8) = phi((stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8) | inferred |
| 288 | 0x67d2ec | (stack, 0xffffffffffffff6c, 8) = phi((stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8) | inferred |
| 289 | 0x67d2ec | (stack, 0xffffffffffffff74, 8) = phi((stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8) | inferred |
| 290 | 0x67d2ec | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 291 | 0x67d2ec | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 292 | 0x67d2ec | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 293 | 0x67d2ec | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 294 | 0x67d2ec | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 295 | 0x67d2ec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 296 | 0x67d2ec | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 297 | 0x67d2ec | (ram, 0xa85564, 4) = phi((ram, 0xa85564, 4), (ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (ram, 0xa85564, 4) | inferred |
| 298 | 0x67d2ec | (ram, 0xa85568, 4) = phi((ram, 0xa85568, 4), (ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (ram, 0xa85568, 4) | inferred |
| 299 | 0x67d2ec | (ram, 0xa855a0, 1) = phi((ram, 0xa855a0, 1), (ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | inferred |
| 300 | 0x67d2ec | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 301 | 0x67d2ec | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 302 | 0x67d2ec | (unique, 0x100005fa, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x100005fa, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 303 | 0x67d2ec | (unique, 0x10000602, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x14, 8)) | (unique, 0x10000602, 8) | (unique, 0x10000372, 8), (const, 0x14, 8) | inferred |
| 304 | 0x67d2ec | (unique, 0x1000080e, 8) = (unique, 0x10000806, 8) + (unique, 0x100005fa, 8) | (unique, 0x1000080e, 8) | (unique, 0x10000806, 8), (unique, 0x100005fa, 8) | exact |
| 305 | 0x67d2ec | (unique, 0x10000806, 8) = cast((unique, 0x10000602, 8)) | (unique, 0x10000806, 8) | (unique, 0x10000602, 8) | inferred |
| 306 | 0x67d2ec | (unique, 0x24100, 8) = cast((unique, 0x1000080e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000080e, 8) | inferred |
| 307 | 0x67d2f8 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x40, 4) | inferred |
| 308 | 0x67d2f8 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x96, 4) | inferred |
| 309 | 0x67d2f8 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x96, 4) | inferred |
| 310 | 0x67d2f8 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x96, 4) | inferred |
| 311 | 0x67d2f8 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x96, 4) | inferred |
| 312 | 0x67d2f8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x96, 4) | inferred |
| 313 | 0x67d2f8 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x96, 4) | inferred |
| 314 | 0x67d2f8 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x96, 4) | inferred |
| 315 | 0x67d2f8 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x96, 4) | inferred |
| 316 | 0x67d2f8 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x96, 4) | inferred |
| 317 | 0x67d2f8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x96, 4) | inferred |
| 318 | 0x67d2f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x96, 4) | inferred |
| 319 | 0x67d2f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x96, 4) | inferred |
| 320 | 0x67d2f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x96, 4) | inferred |
| 321 | 0x67d2f8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x96, 4) | inferred |
| 322 | 0x67d2f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | inferred |
| 323 | 0x67d2f8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x96, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x96, 4) | inferred |
| 324 | 0x67d2f8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x96, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x96, 4) | inferred |
| 325 | 0x67d2f8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x96, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x96, 4) | inferred |
| 326 | 0x67d2f8 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x96, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x96, 4) | inferred |
| 327 | 0x67d2fc | (unique, 0x1000022a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000022a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 328 | 0x67d2fc | (unique, 0x10000432, 8) = ptradd((unique, 0x1000022a, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000022a, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 329 | 0x67d2fc | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 330 | 0x67d2fc | (unique, 0x10000612, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x10000612, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 331 | 0x67d2fc | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x14, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000043a, 8), (const, 0x14, 8) | inferred |
| 332 | 0x67d2fc | (unique, 0x1000081e, 8) = (unique, 0x10000816, 8) + (unique, 0x10000612, 8) | (unique, 0x1000081e, 8) | (unique, 0x10000816, 8), (unique, 0x10000612, 8) | exact |
| 333 | 0x67d2fc | (unique, 0x10000816, 8) = cast((unique, 0x1000061a, 8)) | (unique, 0x10000816, 8) | (unique, 0x1000061a, 8) | inferred |
| 334 | 0x67d2fc | (unique, 0x23700, 8) = cast((unique, 0x1000081e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000081e, 8) | inferred |
| 335 | 0x67d304 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 336 | 0x67d304 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xa0, 4) | inferred |
| 337 | 0x67d304 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xa0, 4) | inferred |
| 338 | 0x67d304 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xa0, 4) | inferred |
| 339 | 0x67d304 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xa0, 4) | inferred |
| 340 | 0x67d304 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xa0, 4) | inferred |
| 341 | 0x67d304 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xa0, 4) | inferred |
| 342 | 0x67d304 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xa0, 4) | inferred |
| 343 | 0x67d304 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xa0, 4) | inferred |
| 344 | 0x67d304 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xa0, 4) | inferred |
| 345 | 0x67d304 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa0, 4) | inferred |
| 346 | 0x67d304 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa0, 4) | inferred |
| 347 | 0x67d304 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa0, 4) | inferred |
| 348 | 0x67d304 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa0, 4) | inferred |
| 349 | 0x67d304 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xa0, 4) | inferred |
| 350 | 0x67d304 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | inferred |
| 351 | 0x67d304 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xa0, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xa0, 4) | inferred |
| 352 | 0x67d304 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xa0, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xa0, 4) | inferred |
| 353 | 0x67d304 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xa0, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xa0, 4) | inferred |
| 354 | 0x67d304 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0xa0, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0xa0, 4) | inferred |
| 355 | 0x67d308 | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 356 | 0x67d308 | (unique, 0x1000044a, 8) = ptradd((unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 357 | 0x67d308 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 358 | 0x67d308 | (unique, 0x1000062a, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x1000062a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 359 | 0x67d308 | (unique, 0x10000632, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x14, 8)) | (unique, 0x10000632, 8) | (unique, 0x10000452, 8), (const, 0x14, 8) | inferred |
| 360 | 0x67d308 | (unique, 0x1000082e, 8) = (unique, 0x10000826, 8) + (unique, 0x1000062a, 8) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (unique, 0x1000062a, 8) | exact |
| 361 | 0x67d308 | (unique, 0x10000826, 8) = cast((unique, 0x10000632, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000632, 8) | inferred |
| 362 | 0x67d308 | (unique, 0x23700, 8) = cast((unique, 0x1000082e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000082e, 8) | inferred |
| 363 | 0x67d310 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 364 | 0x67d310 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xaa, 4) | inferred |
| 365 | 0x67d310 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xaa, 4) | inferred |
| 366 | 0x67d310 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xaa, 4) | inferred |
| 367 | 0x67d310 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xaa, 4) | inferred |
| 368 | 0x67d310 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xaa, 4) | inferred |
| 369 | 0x67d310 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xaa, 4) | inferred |
| 370 | 0x67d310 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xaa, 4) | inferred |
| 371 | 0x67d310 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xaa, 4) | inferred |
| 372 | 0x67d310 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xaa, 4) | inferred |
| 373 | 0x67d310 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xaa, 4) | inferred |
| 374 | 0x67d310 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xaa, 4) | inferred |
| 375 | 0x67d310 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xaa, 4) | inferred |
| 376 | 0x67d310 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaa, 4) | inferred |
| 377 | 0x67d310 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xaa, 4) | inferred |
| 378 | 0x67d310 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | inferred |
| 379 | 0x67d310 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xaa, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xaa, 4) | inferred |
| 380 | 0x67d310 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xaa, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xaa, 4) | inferred |
| 381 | 0x67d310 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xaa, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xaa, 4) | inferred |
| 382 | 0x67d310 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0xaa, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0xaa, 4) | inferred |
| 383 | 0x67d314 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 384 | 0x67d314 | (unique, 0x10000462, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x3, 8), (const, 0x100, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000024a, 8), (const, 0x3, 8), (const, 0x100, 8) | inferred |
| 385 | 0x67d314 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 386 | 0x67d314 | (unique, 0x10000642, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x10000642, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 387 | 0x67d314 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x14, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000046a, 8), (const, 0x14, 8) | inferred |
| 388 | 0x67d314 | (unique, 0x1000083e, 8) = (unique, 0x10000836, 8) + (unique, 0x10000642, 8) | (unique, 0x1000083e, 8) | (unique, 0x10000836, 8), (unique, 0x10000642, 8) | exact |
| 389 | 0x67d314 | (unique, 0x10000836, 8) = cast((unique, 0x1000064a, 8)) | (unique, 0x10000836, 8) | (unique, 0x1000064a, 8) | inferred |
| 390 | 0x67d314 | (unique, 0x23700, 8) = cast((unique, 0x1000083e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000083e, 8) | inferred |
| 391 | 0x67d31c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 392 | 0x67d31c | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xb4, 4) | inferred |
| 393 | 0x67d31c | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xb4, 4) | inferred |
| 394 | 0x67d31c | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xb4, 4) | inferred |
| 395 | 0x67d31c | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xb4, 4) | inferred |
| 396 | 0x67d31c | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xb4, 4) | inferred |
| 397 | 0x67d31c | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xb4, 4) | inferred |
| 398 | 0x67d31c | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xb4, 4) | inferred |
| 399 | 0x67d31c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xb4, 4) | inferred |
| 400 | 0x67d31c | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xb4, 4) | inferred |
| 401 | 0x67d31c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb4, 4) | inferred |
| 402 | 0x67d31c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb4, 4) | inferred |
| 403 | 0x67d31c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb4, 4) | inferred |
| 404 | 0x67d31c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb4, 4) | inferred |
| 405 | 0x67d31c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xb4, 4) | inferred |
| 406 | 0x67d31c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | inferred |
| 407 | 0x67d31c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xb4, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xb4, 4) | inferred |
| 408 | 0x67d31c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xb4, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xb4, 4) | inferred |
| 409 | 0x67d31c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xb4, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xb4, 4) | inferred |
| 410 | 0x67d31c | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0xb4, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0xb4, 4) | inferred |
| 411 | 0x67d320 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 412 | 0x67d320 | (unique, 0x1000047a, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x100, 8)) | (unique, 0x1000047a, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x100, 8) | inferred |
| 413 | 0x67d320 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 414 | 0x67d320 | (unique, 0x1000065a, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x1000065a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 415 | 0x67d320 | (unique, 0x10000662, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x14, 8)) | (unique, 0x10000662, 8) | (unique, 0x10000482, 8), (const, 0x14, 8) | inferred |
| 416 | 0x67d320 | (unique, 0x1000084e, 8) = (unique, 0x10000846, 8) + (unique, 0x1000065a, 8) | (unique, 0x1000084e, 8) | (unique, 0x10000846, 8), (unique, 0x1000065a, 8) | exact |
| 417 | 0x67d320 | (unique, 0x10000846, 8) = cast((unique, 0x10000662, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000662, 8) | inferred |
| 418 | 0x67d320 | (unique, 0x23700, 8) = cast((unique, 0x1000084e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000084e, 8) | inferred |
| 419 | 0x67d328 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 420 | 0x67d328 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xbe, 4) | inferred |
| 421 | 0x67d328 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xbe, 4) | inferred |
| 422 | 0x67d328 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xbe, 4) | inferred |
| 423 | 0x67d328 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xbe, 4) | inferred |
| 424 | 0x67d328 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xbe, 4) | inferred |
| 425 | 0x67d328 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xbe, 4) | inferred |
| 426 | 0x67d328 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xbe, 4) | inferred |
| 427 | 0x67d328 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xbe, 4) | inferred |
| 428 | 0x67d328 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xbe, 4) | inferred |
| 429 | 0x67d328 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbe, 4) | inferred |
| 430 | 0x67d328 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbe, 4) | inferred |
| 431 | 0x67d328 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbe, 4) | inferred |
| 432 | 0x67d328 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbe, 4) | inferred |
| 433 | 0x67d328 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xbe, 4) | inferred |
| 434 | 0x67d328 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 435 | 0x67d328 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xbe, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xbe, 4) | inferred |
| 436 | 0x67d328 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xbe, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xbe, 4) | inferred |
| 437 | 0x67d328 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xbe, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xbe, 4) | inferred |
| 438 | 0x67d328 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0xbe, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0xbe, 4) | inferred |
| 439 | 0x67d32c | (unique, 0x1000026a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000026a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 440 | 0x67d32c | (unique, 0x10000492, 8) = ptradd((unique, 0x1000026a, 8), (const, 0x5, 8), (const, 0x100, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000026a, 8), (const, 0x5, 8), (const, 0x100, 8) | inferred |
| 441 | 0x67d32c | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 442 | 0x67d32c | (unique, 0x10000672, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x10000672, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 443 | 0x67d32c | (unique, 0x1000067a, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x14, 8)) | (unique, 0x1000067a, 8) | (unique, 0x1000049a, 8), (const, 0x14, 8) | inferred |
| 444 | 0x67d32c | (unique, 0x1000085e, 8) = (unique, 0x10000856, 8) + (unique, 0x10000672, 8) | (unique, 0x1000085e, 8) | (unique, 0x10000856, 8), (unique, 0x10000672, 8) | exact |
| 445 | 0x67d32c | (unique, 0x10000856, 8) = cast((unique, 0x1000067a, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000067a, 8) | inferred |
| 446 | 0x67d32c | (unique, 0x23700, 8) = cast((unique, 0x1000085e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000085e, 8) | inferred |
| 447 | 0x67d334 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 448 | 0x67d334 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xc8, 4) | inferred |
| 449 | 0x67d334 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xc8, 4) | inferred |
| 450 | 0x67d334 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xc8, 4) | inferred |
| 451 | 0x67d334 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xc8, 4) | inferred |
| 452 | 0x67d334 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xc8, 4) | inferred |
| 453 | 0x67d334 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xc8, 4) | inferred |
| 454 | 0x67d334 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xc8, 4) | inferred |
| 455 | 0x67d334 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xc8, 4) | inferred |
| 456 | 0x67d334 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xc8, 4) | inferred |
| 457 | 0x67d334 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4) | inferred |
| 458 | 0x67d334 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | inferred |
| 459 | 0x67d334 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | inferred |
| 460 | 0x67d334 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | inferred |
| 461 | 0x67d334 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xc8, 4) | inferred |
| 462 | 0x67d334 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | inferred |
| 463 | 0x67d334 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xc8, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xc8, 4) | inferred |
| 464 | 0x67d334 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xc8, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xc8, 4) | inferred |
| 465 | 0x67d334 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xc8, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xc8, 4) | inferred |
| 466 | 0x67d334 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0xc8, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0xc8, 4) | inferred |
| 467 | 0x67d338 | (unique, 0x1000027a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000027a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 468 | 0x67d338 | (unique, 0x100004aa, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x6, 8), (const, 0x100, 8)) | (unique, 0x100004aa, 8) | (unique, 0x1000027a, 8), (const, 0x6, 8), (const, 0x100, 8) | inferred |
| 469 | 0x67d338 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 470 | 0x67d338 | (unique, 0x1000068a, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x1000068a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 471 | 0x67d338 | (unique, 0x10000692, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x14, 8)) | (unique, 0x10000692, 8) | (unique, 0x100004b2, 8), (const, 0x14, 8) | inferred |
| 472 | 0x67d338 | (unique, 0x1000086e, 8) = (unique, 0x10000866, 8) + (unique, 0x1000068a, 8) | (unique, 0x1000086e, 8) | (unique, 0x10000866, 8), (unique, 0x1000068a, 8) | exact |
| 473 | 0x67d338 | (unique, 0x10000866, 8) = cast((unique, 0x10000692, 8)) | (unique, 0x10000866, 8) | (unique, 0x10000692, 8) | inferred |
| 474 | 0x67d338 | (unique, 0x23700, 8) = cast((unique, 0x1000086e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000086e, 8) | inferred |
| 475 | 0x67d340 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 476 | 0x67d340 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xd2, 4) | inferred |
| 477 | 0x67d340 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xd2, 4) | inferred |
| 478 | 0x67d340 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xd2, 4) | inferred |
| 479 | 0x67d340 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0xd2, 4) | inferred |
| 480 | 0x67d340 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xd2, 4) | inferred |
| 481 | 0x67d340 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xd2, 4) | inferred |
| 482 | 0x67d340 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xd2, 4) | inferred |
| 483 | 0x67d340 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xd2, 4) | inferred |
| 484 | 0x67d340 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xd2, 4) | inferred |
| 485 | 0x67d340 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd2, 4) | inferred |
| 486 | 0x67d340 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd2, 4) | inferred |
| 487 | 0x67d340 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd2, 4) | inferred |
| 488 | 0x67d340 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd2, 4) | inferred |
| 489 | 0x67d340 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xd2, 4) | inferred |
| 490 | 0x67d340 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | inferred |
| 491 | 0x67d340 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xd2, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xd2, 4) | inferred |
| 492 | 0x67d340 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xd2, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xd2, 4) | inferred |
| 493 | 0x67d340 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xd2, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xd2, 4) | inferred |
| 494 | 0x67d340 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0xd2, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0xd2, 4) | inferred |
| 495 | 0x67d344 | (unique, 0x1000028a, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000028a, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 496 | 0x67d344 | (unique, 0x100004c2, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x7, 8), (const, 0x100, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000028a, 8), (const, 0x7, 8), (const, 0x100, 8) | inferred |
| 497 | 0x67d344 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 498 | 0x67d344 | (unique, 0x100006a2, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x100006a2, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 499 | 0x67d344 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x14, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100004ca, 8), (const, 0x14, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -183 | local_b7 | undefined1 | local | 0 | 0 | 0 |
| -182 | local_b6 | undefined1 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined1[16] | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1[16] | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1[16] | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67d1e8\n0x67d2e8"]
    BB1["Block 1\n0x67d2ec\n0x67d3ec"]
    BB2["Block 2\n0x67d3f0\n0x67d3f4"]
    BB3["Block 3\n0x67d3f8\n0x67d40c"]
    BB4["Block 4\n0x67d410\n0x67d490"]
    BB5["Block 5\n0x67d494\n0x67d4c4"]
    BB6["Block 6\n0x67d4ec\n0x67d4ec"]
    BB7["Block 7\n0x67d4c8\n0x67d4e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d1e8 | 0x67d2e8 | 0 | 1 |
| 1 | 0x67d2ec | 0x67d3ec | 2 | 2 |
| 2 | 0x67d3f0 | 0x67d3f4 | 1 | 2 |
| 3 | 0x67d3f8 | 0x67d40c | 1 | 1 |
| 4 | 0x67d410 | 0x67d490 | 2 | 2 |
| 5 | 0x67d494 | 0x67d4c4 | 2 | 2 |
| 6 | 0x67d4ec | 0x67d4ec | 1 | 0 |
| 7 | 0x67d4c8 | 0x67d4e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67d1e8\n0x67d2eb"]
    BB1["Block 1\n0x67d2ec\n0x67d3ef"]
    BB2["Block 2\n0x67d3f0\n0x67d3f7"]
    BB3["Block 3\n0x67d3f8\n0x67d40f"]
    BB4["Block 4\n0x67d410\n0x67d493"]
    BB5["Block 5\n0x67d494\n0x67d4c7"]
    BB6["Block 6\n0x67d4c8\n0x67d4eb"]
    BB7["Block 7\n0x67d4ec\n0x67d4ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67d1e8 | 0x67d2eb | 65 |
| 1 | 0x67d2ec | 0x67d3ef | 65 |
| 2 | 0x67d3f0 | 0x67d3f7 | 2 |
| 3 | 0x67d3f8 | 0x67d40f | 6 |
| 4 | 0x67d410 | 0x67d493 | 33 |
| 5 | 0x67d494 | 0x67d4c7 | 13 |
| 6 | 0x67d4c8 | 0x67d4eb | 9 |
| 7 | 0x67d4ec | 0x67d4ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31b7e0, 8) |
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
    None_callee[""]
    Load -->|"call"| None_callee
    CloseHideOutGaragesBeforeSave_callee["CloseHideOutGaragesBeforeSave"]
    Load -->|"call"| CloseHideOutGaragesBeforeSave_callee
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
    strcpy_callee["strcpy"]
    Load -->|"call"| strcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CGarages` | `0x32d0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67d208` | No | No |  |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` | `0x67d214` | No | Yes | CloseHideOutGaragesBeforeSave |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d228` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d238` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d248` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d258` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d268` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d278` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d288` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d29c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d2a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d2b4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d2c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d2d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d2f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d304` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d310` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d31c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d328` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d334` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d340` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d34c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d358` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d364` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d370` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d37c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d388` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d394` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d3a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d3ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d3b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d3c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d3d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d3e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d418` | No | Yes | _LoadDataFromWorkBuffer |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x67d478` | No | Yes | strcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67d4ec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947918` | — | — | DATA | No | Yes |
| `0x32d0dc` | CGarages::Load | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x87c138` | — | — | INDIRECTION | No | Yes |
| `0x8df7d8` | — | — | DATA | No | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

