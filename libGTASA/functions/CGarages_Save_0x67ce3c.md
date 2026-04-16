# Function: `Save`

> **Qualified Name:** `CGarages::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ce3c` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x67ce3c` .. `0x67d1e7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2301
DWARF DIE: cf0502
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67ce3c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CloseHideOutGaragesBeforeSave @ 0x31b7e0 | CGarages
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: CStoredCar[4] * | CStoredCar[4
 * TYPE: UInt8 * | UInt8
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CStoredCar * | CStoredCar
 * TYPE: Int32 * | Int32
 * TYPE: UInt32 * | UInt32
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
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2301
   DWARF DIE: cf0502
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGarages::Save(void)

{
  long lVar1;
  UInt32 *pUVar2;
  Int32 *pIVar3;
  undefined8 *puVar4;
  void *__dest;
  CStoredCar *pCVar5;
  uint uVar6;
  long lVar7;
  CStoredCar (*paCVar8) [4];
  UInt8 *pUVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  UInt8 local_98;
  UInt8 local_97;
  CGarageFlags local_96;
  undefined1[16] local_94;
  undefined8 uStack_8c;
  undefined1[16] local_84;
  undefined8 uStack_7c;
  undefined1[16] local_74;
  undefined8 uStack_6c;
  float local_64;
  float fStack_60;
  float local_5c;
  UInt32 UStack_58;
  char acStack_54 [8];
  UInt8 local_4c;
  long local_48;
  
                    /* Unresolved local var: Int32 G@[???]
                       Unresolved local var: Int32 Garage@[???]
                       Unresolved local var: CSaveGarage SaveGarage@[???]
                       Unresolved local var: Int32 C@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  CloseHideOutGaragesBeforeSave();
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pUVar2 = malloc(4);
  *pUVar2 = NumGarages;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,4);
  free(pUVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&BombsAreFree,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&RespraysAreFree,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&NoResprays,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pIVar3 = malloc(4);
  *pIVar3 = CarsCollected;
  CGenericGameStorage::_SaveDataToWorkBuffer(pIVar3,4);
  free(pIVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pIVar3 = malloc(4);
  *pIVar3 = BankVansCollected;
  CGenericGameStorage::_SaveDataToWorkBuffer(pIVar3,4);
  free(pIVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pIVar3 = malloc(4);
  *pIVar3 = PoliceCarsCollected;
  CGenericGameStorage::_SaveDataToWorkBuffer(pIVar3,4);
  free(pIVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pUVar2 = malloc(4);
  *pUVar2 = CarTypesCollected[0];
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,4);
  free(pUVar2);
  pUVar2 = malloc(4);
  *pUVar2 = CarTypesCollected[1];
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,4);
  free(pUVar2);
  pUVar2 = malloc(4);
  *pUVar2 = CarTypesCollected[2];
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,4);
  free(pUVar2);
  pUVar2 = malloc(4);
  *pUVar2 = CarTypesCollected[3];
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,4);
  free(pUVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pUVar2 = malloc(4);
  *pUVar2 = LastTimeHelpMessage;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,4);
  free(pUVar2);
  lVar7 = 0x14;
  paCVar8 = aCarsInSafeHouse;
  do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CStoredCar>(CStoredCar * pData, int32
                       size) */
    puVar4 = malloc(0x40);
    uVar12 = *(undefined8 *)((*paCVar8)[0].CarMods + 6);
    uVar11 = *(undefined8 *)&(*paCVar8)[0].Comp2;
    uVar10 = *(undefined8 *)((*paCVar8)[0].CarMods + 0xe);
    uVar16 = *(undefined8 *)&(*paCVar8)[0].CoorZ;
    uVar15 = *(undefined8 *)*paCVar8;
    uVar14 = *(undefined8 *)((*paCVar8)[0].CarMods + 2);
    uVar13 = *(undefined8 *)&(*paCVar8)[0].Bits;
    puVar4[5] = *(undefined8 *)((*paCVar8)[0].CarMods + 10);
    puVar4[4] = uVar12;
    puVar4[7] = uVar11;
    puVar4[6] = uVar10;
    puVar4[1] = uVar16;
    *puVar4 = uVar15;
    puVar4[3] = uVar14;
    puVar4[2] = uVar13;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x40);
    free(puVar4);
    lVar7 = lVar7 + -1;
    paCVar8 = paCVar8 + 1;
  } while (lVar7 != 0);
  lVar7 = 0x14;
  pCVar5 = aCarsInSafeHouse[0] + 1;
  do {
    puVar4 = malloc(0x40);
    uVar12 = *(undefined8 *)(pCVar5->CarMods + 6);
    uVar11 = *(undefined8 *)&pCVar5->Comp2;
    uVar10 = *(undefined8 *)(pCVar5->CarMods + 0xe);
    uVar16 = *(undefined8 *)&pCVar5->CoorZ;
    uVar15 = *(undefined8 *)pCVar5;
    uVar14 = *(undefined8 *)(pCVar5->CarMods + 2);
    uVar13 = *(undefined8 *)&pCVar5->Bits;
    puVar4[5] = *(undefined8 *)(pCVar5->CarMods + 10);
    puVar4[4] = uVar12;
    puVar4[7] = uVar11;
    puVar4[6] = uVar10;
    puVar4[1] = uVar16;
    *puVar4 = uVar15;
    puVar4[3] = uVar14;
    puVar4[2] = uVar13;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x40);
    free(puVar4);
    lVar7 = lVar7 + -1;
    pCVar5 = pCVar5 + 4;
  } while (lVar7 != 0);
  lVar7 = 0x14;
  pCVar5 = aCarsInSafeHouse[0] + 2;
  do {
    puVar4 = malloc(0x40);
    uVar12 = *(undefined8 *)(pCVar5->CarMods + 6);
    uVar11 = *(undefined8 *)&pCVar5->Comp2;
    uVar10 = *(undefined8 *)(pCVar5->CarMods + 0xe);
    uVar16 = *(undefined8 *)&pCVar5->CoorZ;
    uVar15 = *(undefined8 *)pCVar5;
    uVar14 = *(undefined8 *)(pCVar5->CarMods + 2);
    uVar13 = *(undefined8 *)&pCVar5->Bits;
    puVar4[5] = *(undefined8 *)(pCVar5->CarMods + 10);
    puVar4[4] = uVar12;
    puVar4[7] = uVar11;
    puVar4[6] = uVar10;
    puVar4[1] = uVar16;
    *puVar4 = uVar15;
    puVar4[3] = uVar14;
    puVar4[2] = uVar13;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x40);
    free(puVar4);
    lVar7 = lVar7 + -1;
    pCVar5 = pCVar5 + 4;
  } while (lVar7 != 0);
  lVar7 = 0x14;
  pCVar5 = aCarsInSafeHouse[0] + 3;
  do {
    puVar4 = malloc(0x40);
    uVar12 = *(undefined8 *)(pCVar5->CarMods + 6);
    uVar11 = *(undefined8 *)&pCVar5->Comp2;
    uVar10 = *(undefined8 *)(pCVar5->CarMods + 0xe);
    uVar16 = *(undefined8 *)&pCVar5->CoorZ;
    uVar15 = *(undefined8 *)pCVar5;
    uVar14 = *(undefined8 *)(pCVar5->CarMods + 2);
    uVar13 = *(undefined8 *)&pCVar5->Bits;
    puVar4[5] = *(undefined8 *)(pCVar5->CarMods + 10);
    puVar4[4] = uVar12;
    puVar4[7] = uVar11;
    puVar4[6] = uVar10;
    puVar4[1] = uVar16;
    *puVar4 = uVar15;
    puVar4[3] = uVar14;
    puVar4[2] = uVar13;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x40);
    free(puVar4);
    lVar7 = lVar7 + -1;
    pCVar5 = pCVar5 + 4;
  } while (lVar7 != 0);
  if (NumGarages != 0) {
    uVar6 = 0;
    pUVar9 = &aGarages[0].OriginalType;
    do {
                    /* Begin: inline void CopyGarageIntoSaveGarage(CSaveGarage * this, CGarage *
                       pGarage) */
      local_98 = pUVar9[-3];
      local_97 = pUVar9[-2];
      local_96 = *(CGarageFlags *)(pUVar9 + -1);
      uStack_8c = *(undefined8 *)(pUVar9 + -0x4b);
      local_94._0_4_ = ((CGarage *)(pUVar9 + -0x53))->BaseX;
      local_94._4_4_ = ((CGarage *)(pUVar9 + -0x53))->BaseY;
      uStack_7c = *(undefined8 *)(pUVar9 + -0x3b);
      local_84 = *(undefined8 *)(pUVar9 + -0x43);
      uStack_6c = *(undefined8 *)(pUVar9 + -0x2b);
      local_74 = *(undefined8 *)(pUVar9 + -0x33);
      local_64 = *(float *)(pUVar9 + -0x23);
      fStack_60 = *(float *)(pUVar9 + -0x1f);
      local_5c = *(float *)(pUVar9 + -0x1b);
      UStack_58 = *(UInt32 *)(pUVar9 + -0x17);
      strcpy(acStack_54,(char *)(pUVar9 + -0xb));
      local_4c = *pUVar9;
                    /* Begin: inline bool SaveDataToWorkBuffer<CSaveGarage>(CSaveGarage * pData,
                       int32 size) */
      __dest = malloc(0x50);
      memcpy(__dest,&local_98,0x50);
      CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x50);
      free(__dest);
      uVar6 = uVar6 + 1;
      pUVar9 = pUVar9 + 0xf4;
    } while (uVar6 < NumGarages);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return true;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67ce54` | **CALLOTHER** | `(unique, 0x100001b9, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67ce58` | **INT_ADD** | `(unique, 0x1000087f, 8)` | `(unique, 0x100001b9, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67ce58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67ce58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000087f, 8)` | Type cast without changing bit representation |
| 4 | `0x67ce60` | **CALL** | `` | `(ram, 0x31b7e0, 8)` | Direct function call |
| 5 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67ce60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67ce60` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67ce60` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67ce60` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67ce68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 30 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67ce68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67ce68` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67ce68` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67ce68` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67ce80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85560, 4)` | Store value to memory address |
| 55 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67ce80` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67ce80` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67ce80` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67ce84` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 65 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67ce84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67ce84` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67ce84` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67ce84` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67ce8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67ce8c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67ce9c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000337, 8), (const, 0x1, 4)` | Direct function call |
| 115 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67ce9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67ce9c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67ce9c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xa8557d, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x67ceac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000033f, 8), (const, 0x1, 4)` | Direct function call |
| 141 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67ceac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67ceac` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67ceac` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67ceac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67ceac` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xa8557e, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x67cebc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000347, 8), (const, 0x1, 4)` | Direct function call |
| 167 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67cebc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67cebc` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67cebc` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67cebc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67cebc` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xa8557f, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x67cec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 193 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67cec4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67cec4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67cec4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67cec4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67cedc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85580, 4)` | Store value to memory address |
| 218 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67cedc` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67cedc` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67cedc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67cee0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 228 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67cee0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x67cee0` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67cee0` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67cee0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67cee8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67cee8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67cee8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67cee8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67cee8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67cef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 278 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67cef0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67cef0` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67cef0` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x67cef0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67cf08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85584, 4)` | Store value to memory address |
| 303 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67cf08` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67cf08` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67cf08` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67cf0c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 313 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67cf0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67cf0c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67cf14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 338 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67cf14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67cf14` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67cf14` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67cf14` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x67cf1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 363 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x67cf1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x67cf1c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x67cf34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85588, 4)` | Store value to memory address |
| 388 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x67cf34` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67cf34` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67cf34` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67cf38` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 398 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x67cf38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x67cf38` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x67cf38` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x67cf38` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x67cf40` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 423 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x67cf40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x67cf40` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x67cf40` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x67cf40` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x67cf48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 448 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67cf48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67cf48` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67cf48` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67cf48` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67cf60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa8558c, 4)` | Store value to memory address |
| 473 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67cf60` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67cf60` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67cf60` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67cf64` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 483 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x67cf64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x67cf64` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x67cf64` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x67cf64` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67cf6c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 508 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67cf6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x67cf6c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x67cf74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 533 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x67cf74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67cf74` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67cf74` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67cf74` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67cf84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85590, 4)` | Store value to memory address |
| 558 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67cf84` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67cf84` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67cf84` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67cf88` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 568 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67cf88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x67cf88` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x67cf88` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x67cf88` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x67cf90` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 593 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x67cf90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x67cf90` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x67cf90` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x67cf90` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67cf98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 618 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67cf98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x67cf98` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x67cf98` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67cf98` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x67cfa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85594, 4)` | Store value to memory address |
| 643 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67cfa8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67cfac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 653 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x67cfac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x67cfac` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67cfac` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67cfac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67cfb4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 678 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67cfb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x67cfb4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67cfbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 703 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67cfbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x67cfbc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x67cfcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85598, 4)` | Store value to memory address |
| 728 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67cfcc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67cfd0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 738 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x67cfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x67cfd0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x67cfd8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 763 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67cfd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67cfd8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67cfe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 788 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67cfe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67cfe0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67cff8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa855a4, 4)` | Store value to memory address |
| 813 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67cff8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x67cff8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x67cff8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x67cffc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 823 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67cffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67cffc` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67cffc` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67cffc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67d004` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 848 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x67d004` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x67d004` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x67d004` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x67d004` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x67d004` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x67d004` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x67d004` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x67d004` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x67d004` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x67d004` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x67d00c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x67d010` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 874 | `0x67d014` | **COPY** | `(unique, 0x1000086f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 875 | `0x67d018` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x67d018` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000086f, 8), (unique, 0x10000877, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x67d018` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (ram, 0xa8558c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (ram, 0xa85590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (ram, 0xa85594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (ram, 0xa85598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x67d018` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x67d01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x40, 8)` | Direct function call |
| 902 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x67d01c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x67d01c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67d01c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x67d01c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67d020` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000897, 8)` | Load value from memory address |
| 927 | `0x67d020` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 928 | `0x67d020` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000887, 8)` | Load value from memory address |
| 929 | `0x67d020` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000088f, 8)` | Load value from memory address |
| 930 | `0x67d020` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x67d020` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x67d020` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x67d020` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x67d020` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000058f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x67d020` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000059f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x67d020` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100005af, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x67d020` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x100005bf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x67d020` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000747, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x67d020` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000757, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x67d020` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x1000076f, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x67d020` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 942 | `0x67d020` | **CAST** | `(unique, 0x1000088f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 943 | `0x67d020` | **CAST** | `(unique, 0x10000897, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 944 | `0x67d020` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 945 | `0x67d024` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b7, 8)` | Load value from memory address |
| 946 | `0x67d024` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8)` | Load value from memory address |
| 947 | `0x67d024` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8)` | Load value from memory address |
| 948 | `0x67d024` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100008af, 8)` | Load value from memory address |
| 949 | `0x67d024` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x67d024` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x67d024` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x67d024` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x67d024` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x67d024` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100005df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x67d024` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x100005ef, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x67d024` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100005ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x67d024` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000787, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x67d024` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 959 | `0x67d024` | **CAST** | `(unique, 0x100008af, 8)` | `(unique, 0x100005cf, 8)` | Type cast without changing bit representation |
| 960 | `0x67d024` | **CAST** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 961 | `0x67d024` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 962 | `0x67d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 963 | `0x67d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 964 | `0x67d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5028, 8)` | Store value to memory address |
| 965 | `0x67d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 966 | `0x67d030` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67d030` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67d030` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67d030` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67d030` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67d030` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67d030` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67d030` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x67d030` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x67d030` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x67d030` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x67d030` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67d030` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67d030` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67d030` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67d030` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67d030` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x67d030` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67d030` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67d030` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67d030` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x67d030` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67d030` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x67d030` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x67d030` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x67d030` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67d030` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x67d030` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x67d030` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x67d030` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x67d030` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x67d030` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x67d030` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x67d030` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x67d030` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x67d030` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x67d030` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x67d030` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x67d030` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x67d030` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x67d034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1007 | `0x67d034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1008 | `0x67d034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5068, 8)` | Store value to memory address |
| 1009 | `0x67d034` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1010 | `0x67d034` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x67d034` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x67d034` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x67d034` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x67d034` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x67d034` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x67d034` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x67d034` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x67d034` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x67d034` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x67d034` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x67d034` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x67d034` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x67d034` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x67d034` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x67d034` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x67d034` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x67d034` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x67d034` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x67d034` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x67d034` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x67d034` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x67d034` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x67d034` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67d034` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67d034` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67d034` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67d034` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x67d034` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x67d034` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x67d034` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x67d034` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x67d034` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x67d034` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x67d034` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x67d034` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x67d034` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x67d034` | **PTRADD** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x67d034` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1049 | `0x67d038` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 1050 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x67d038` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x67d038` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x67d038` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x67d038` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x67d038` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x67d038` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x67d038` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x67d038` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67d038` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x67d038` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67d040` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1075 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x67d040` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x67d040` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x67d040` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x67d040` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x67d040` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x67d040` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x67d040` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x67d040` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x67d040` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x67d040` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x67d044` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1100 | `0x67d048` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1101 | `0x67d048` | **CBRANCH** | `` | `(ram, 0x67d018, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x67d048` | **COPY** | `(unique, 0x10000877, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1103 | `0x67d04c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x67d04c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x67d04c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003df, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x67d050` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 1107 | `0x67d050` | **COPY** | `(unique, 0x1000084f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1108 | `0x67d054` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000084f, 8), (unique, 0x10000857, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x67d054` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x67d054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (ram, 0xa8558c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (ram, 0xa85590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (ram, 0xa85594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (ram, 0xa85598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x67d054` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x67d058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x40, 8)` | Direct function call |
| 1135 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x67d058` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x67d058` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x67d058` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x67d058` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x67d058` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x67d058` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x67d058` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x67d058` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x67d058` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x67d058` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x67d05c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d7, 8)` | Load value from memory address |
| 1160 | `0x67d05c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100008df, 8)` | Load value from memory address |
| 1161 | `0x67d05c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 1162 | `0x67d05c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100008cf, 8)` | Load value from memory address |
| 1163 | `0x67d05c` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x67d05c` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x67d05c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x67d05c` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x67d05c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000617, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x67d05c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000627, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x67d05c` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x1000063f, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x67d05c` | **CAST** | `(unique, 0x100008c7, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 1171 | `0x67d05c` | **CAST** | `(unique, 0x100008cf, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1172 | `0x67d05c` | **CAST** | `(unique, 0x100008d7, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1173 | `0x67d05c` | **CAST** | `(unique, 0x100008df, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 1174 | `0x67d060` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f7, 8)` | Load value from memory address |
| 1175 | `0x67d060` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8)` | Load value from memory address |
| 1176 | `0x67d060` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8)` | Load value from memory address |
| 1177 | `0x67d060` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ef, 8)` | Load value from memory address |
| 1178 | `0x67d060` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1179 | `0x67d060` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x67d060` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x67d060` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x67d060` | **PTRADD** | `(unique, 0x10000279, 8)` | `(unique, 0x1000065f, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x67d060` | **CAST** | `(unique, 0x100008e7, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 1184 | `0x67d060` | **CAST** | `(unique, 0x100008ef, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1185 | `0x67d060` | **CAST** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 1186 | `0x67d060` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 1187 | `0x67d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1188 | `0x67d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1189 | `0x67d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1190 | `0x67d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1191 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x67d06c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x67d06c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x67d06c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x67d06c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x67d06c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x67d06c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x67d06c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x67d06c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x67d06c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x67d06c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x67d06c` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x67d06c` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x67d06c` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x67d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1232 | `0x67d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1233 | `0x67d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x5068, 8)` | Store value to memory address |
| 1234 | `0x67d070` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1235 | `0x67d070` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x67d070` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x67d070` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x67d070` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x67d070` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x67d070` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x67d070` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x67d070` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x67d070` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x67d070` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x67d070` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x67d070` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x67d070` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x67d070` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x67d070` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x67d070` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x67d070` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x67d070` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x67d070` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x67d070` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x67d070` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x67d070` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x67d070` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x67d070` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x67d070` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x67d070` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x67d070` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x67d070` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x67d070` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x67d070` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x67d070` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x67d070` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x67d070` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x67d070` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x67d070` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x67d070` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x67d070` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x67d070` | **PTRADD** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x67d070` | **PTRADD** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x67d074` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 1275 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x67d074` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x67d074` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x67d074` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x67d074` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x67d074` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x67d074` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x67d074` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x67d074` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x67d074` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x67d074` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x67d07c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1300 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x67d07c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x67d07c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x67d07c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x67d07c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x67d080` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1325 | `0x67d084` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1326 | `0x67d084` | **CBRANCH** | `` | `(ram, 0x67d054, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x67d084` | **COPY** | `(unique, 0x10000857, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1328 | `0x67d088` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x67d088` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x67d088` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000467, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1331 | `0x67d08c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 1332 | `0x67d08c` | **COPY** | `(unique, 0x1000083f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1333 | `0x67d090` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000083f, 8), (unique, 0x10000847, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x67d090` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x67d090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (ram, 0xa8558c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (ram, 0xa85590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (ram, 0xa85594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (ram, 0xa85598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x67d090` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x67d094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x40, 8)` | Direct function call |
| 1360 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x67d094` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x67d094` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x67d094` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x67d094` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x67d094` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x67d094` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x67d094` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x67d094` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x67d094` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x67d094` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x67d098` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000917, 8)` | Load value from memory address |
| 1385 | `0x67d098` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8)` | Load value from memory address |
| 1386 | `0x67d098` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000907, 8)` | Load value from memory address |
| 1387 | `0x67d098` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090f, 8)` | Load value from memory address |
| 1388 | `0x67d098` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x67d098` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x67d098` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x67d098` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x67d098` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000067f, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x67d098` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x1000068f, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x67d098` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x100006a7, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1395 | `0x67d098` | **CAST** | `(unique, 0x10000907, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 1396 | `0x67d098` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1397 | `0x67d098` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 1398 | `0x67d098` | **CAST** | `(unique, 0x1000091f, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 1399 | `0x67d09c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000937, 8)` | Load value from memory address |
| 1400 | `0x67d09c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093f, 8)` | Load value from memory address |
| 1401 | `0x67d09c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000927, 8)` | Load value from memory address |
| 1402 | `0x67d09c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092f, 8)` | Load value from memory address |
| 1403 | `0x67d09c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x67d09c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x67d09c` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x67d09c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x67d09c` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x100006c7, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x67d09c` | **CAST** | `(unique, 0x10000927, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 1409 | `0x67d09c` | **CAST** | `(unique, 0x1000092f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1410 | `0x67d09c` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 1411 | `0x67d09c` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 1412 | `0x67d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1413 | `0x67d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1414 | `0x67d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1415 | `0x67d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1416 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x67d0a8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x67d0a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1453 | `0x67d0a8` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x67d0a8` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x67d0a8` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x67d0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1457 | `0x67d0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1458 | `0x67d0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x5068, 8)` | Store value to memory address |
| 1459 | `0x67d0ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1460 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x67d0ac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x67d0ac` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1497 | `0x67d0ac` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x67d0ac` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1499 | `0x67d0b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 1500 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x67d0b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x67d0b0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x67d0b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1525 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x67d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x67d0b8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x67d0bc` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1550 | `0x67d0c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1551 | `0x67d0c0` | **CBRANCH** | `` | `(ram, 0x67d090, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1552 | `0x67d0c0` | **COPY** | `(unique, 0x10000847, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1553 | `0x67d0c4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x67d0c4` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x67d0c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004ef, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x67d0c8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 1557 | `0x67d0c8` | **COPY** | `(unique, 0x1000082f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1558 | `0x67d0cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000082f, 8), (unique, 0x10000837, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x67d0cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x67d0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (ram, 0xa8558c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (ram, 0xa85590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (ram, 0xa85594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (ram, 0xa85598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x67d0cc` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x67d0d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x40, 8)` | Direct function call |
| 1585 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x67d0d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x67d0d0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x67d0d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000957, 8)` | Load value from memory address |
| 1610 | `0x67d0d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8)` | Load value from memory address |
| 1611 | `0x67d0d4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000947, 8)` | Load value from memory address |
| 1612 | `0x67d0d4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8)` | Load value from memory address |
| 1613 | `0x67d0d4` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x67d0d4` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x67d0d4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x67d0d4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x67d0d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006e7, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1618 | `0x67d0d4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100006f7, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x67d0d4` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x1000070f, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x67d0d4` | **CAST** | `(unique, 0x10000947, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 1621 | `0x67d0d4` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1622 | `0x67d0d4` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 1623 | `0x67d0d4` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 1624 | `0x67d0d8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000977, 8)` | Load value from memory address |
| 1625 | `0x67d0d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 1626 | `0x67d0d8` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000967, 8)` | Load value from memory address |
| 1627 | `0x67d0d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 1628 | `0x67d0d8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x67d0d8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x67d0d8` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x67d0d8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x67d0d8` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x1000072f, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1633 | `0x67d0d8` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 1634 | `0x67d0d8` | **CAST** | `(unique, 0x1000096f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1635 | `0x67d0d8` | **CAST** | `(unique, 0x10000977, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 1636 | `0x67d0d8` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 1637 | `0x67d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1638 | `0x67d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1639 | `0x67d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1640 | `0x67d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1641 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x67d0e4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x67d0e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1678 | `0x67d0e4` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1679 | `0x67d0e4` | **PTRADD** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x67d0e4` | **PTRADD** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1681 | `0x67d0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1682 | `0x67d0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1683 | `0x67d0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x5068, 8)` | Store value to memory address |
| 1684 | `0x67d0e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1685 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x67d0e8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x67d0e8` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x67d0e8` | **PTRADD** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1723 | `0x67d0e8` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x67d0ec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 1725 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x67d0ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x67d0ec` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x67d0f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1750 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x67d0f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x67d0f4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x67d0f8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1775 | `0x67d0fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1776 | `0x67d0fc` | **CBRANCH** | `` | `(ram, 0x67d0cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x67d0fc` | **COPY** | `(unique, 0x10000837, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1778 | `0x67d104` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1779 | `0x67d104` | **CBRANCH** | `` | `(ram, 0x67d1b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1780 | `0x67d114` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1781 | `0x67d118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x67d11c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x67d11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032f, 8), (const, 0x53, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x67d11c` | **COPY** | `(unique, 0x1000085f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1785 | `0x67d120` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1786 | `0x67d120` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1787 | `0x67d120` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000085f, 8), (unique, 0x10000867, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x67d120` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x67d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x67d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (ram, 0xa8558c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (ram, 0xa85590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (ram, 0xa85594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (ram, 0xa85598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x67d120` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x67d124` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x67d124` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1802 | `0x67d128` | **PTRADD** | `(unique, 0x10000987, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1803 | `0x67d128` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1804 | `0x67d128` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000987, 8)` | Type cast without changing bit representation |
| 1805 | `0x67d12c` | **PTRADD** | `(unique, 0x1000098f, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1806 | `0x67d12c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000997, 8)` | Load value from memory address |
| 1807 | `0x67d12c` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffb5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x67d12c` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x67d12c` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x67d12c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1811 | `0x67d12c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081f, 8)` | Load value from memory address |
| 1812 | `0x67d12c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 1813 | `0x67d12c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 1814 | `0x67d12c` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 1815 | `0x67d130` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffbd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x67d130` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 1817 | `0x67d130` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8)` | Load value from memory address |
| 1818 | `0x67d130` | **PTRADD** | `(unique, 0x10000241, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1819 | `0x67d130` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 1820 | `0x67d130` | **CAST** | `(unique, 0x100009a7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1821 | `0x67d144` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x67d144` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009af, 8)` | Load value from memory address |
| 1823 | `0x67d144` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 1824 | `0x67d144` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1825 | `0x67d144` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 1826 | `0x67d144` | **CAST** | `(unique, 0x100009b7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1827 | `0x67d148` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x67d148` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 1829 | `0x67d148` | **CAST** | `(unique, 0x100009bf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1830 | `0x67d14c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x67d14c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c7, 8)` | Load value from memory address |
| 1832 | `0x67d14c` | **CAST** | `(unique, 0x100009c7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1833 | `0x67d150` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1834 | `0x67d150` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8)` | Load value from memory address |
| 1835 | `0x67d150` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1836 | `0x67d154` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x67d154` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8)` | Load value from memory address |
| 1838 | `0x67d154` | **CAST** | `(unique, 0x100009d7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1839 | `0x67d158` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1840 | `0x67d170` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100009df, 8)` | Direct function call |
| 1841 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(unique, 0x4d400, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(unique, 0x4d400, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(unique, 0x4d400, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(register, 0x5000, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(register, 0x5008, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(register, 0x5020, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x5028, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(register, 0x5000, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(register, 0x5008, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x49100, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x49100, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x49100, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x49100, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x67d170` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x67d170` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x67d170` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x67d170` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x67d170` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x67d170` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x67d170` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x67d170` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x67d170` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x67d170` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x67d170` | **CAST** | `(unique, 0x100009df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1866 | `0x67d174` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1867 | `0x67d174` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1868 | `0x67d180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x50, 8)` | Direct function call |
| 1869 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x49f00, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x67d180` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x67d180` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x67d180` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x67d180` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x67d180` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x67d180` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x67d180` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x67d180` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x67d180` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x67d180` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x67d184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x67d190` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1895 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x67d190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x67d190` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x67d190` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x67d190` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x67d190` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x67d190` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x67d190` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x67d190` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x67d190` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x67d190` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x67d19c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x50, 4)` | Direct function call |
| 1920 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x67d19c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x67d19c` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x67d19c` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x67d19c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x67d1a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1945 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x67d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x67d1a4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x67d1ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 1970 | `0x67d1b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (ram, 0xa85560, 4)` | Unsigned integer less-than (<) |
| 1971 | `0x67d1b4` | **CBRANCH** | `` | `(ram, 0x67d120, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1972 | `0x67d1b4` | **COPY** | `(unique, 0x10000867, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1973 | `0x67d1b8` | **INT_ADD** | `(unique, 0x100009e7, 8)` | `(unique, 0x100001b9, 8), (const, 0x28, 8)` | Integer addition |
| 1974 | `0x67d1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1975 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x67d1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (ram, 0xa8558c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (ram, 0xa85590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (ram, 0xa85594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (ram, 0xa85598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x67d1b8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x67d1b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 2000 | `0x67d1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 2001 | `0x67d1c4` | **CBRANCH** | `` | `(ram, 0x67d1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x67d1e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2003 | `0x67d1e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2004 | `0x67d1e0` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 2005 | `0x67d1e0` | **COPY** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4)` | Direct copy/assignment of a value |
| 2006 | `0x67d1e0` | **COPY** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4)` | Direct copy/assignment of a value |
| 2007 | `0x67d1e0` | **COPY** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4)` | Direct copy/assignment of a value |
| 2008 | `0x67d1e0` | **COPY** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4)` | Direct copy/assignment of a value |
| 2009 | `0x67d1e0` | **COPY** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4)` | Direct copy/assignment of a value |
| 2010 | `0x67d1e0` | **COPY** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4)` | Direct copy/assignment of a value |
| 2011 | `0x67d1e0` | **COPY** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4)` | Direct copy/assignment of a value |
| 2012 | `0x67d1e0` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 2013 | `0x67d1e4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2014 | `0x67d1e4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2015 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x67d1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x67d1e4` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 2032 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x67d1e4` | **COPY** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4)` | Direct copy/assignment of a value |
| 2034 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x67d1e4` | **COPY** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4)` | Direct copy/assignment of a value |
| 2036 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x67d1e4` | **COPY** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4)` | Direct copy/assignment of a value |
| 2038 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x67d1e4` | **COPY** | `(ram, 0xa8558c, 4)` | `(ram, 0xa8558c, 4)` | Direct copy/assignment of a value |
| 2040 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x67d1e4` | **COPY** | `(ram, 0xa85590, 4)` | `(ram, 0xa85590, 4)` | Direct copy/assignment of a value |
| 2042 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x67d1e4` | **COPY** | `(ram, 0xa85594, 4)` | `(ram, 0xa85594, 4)` | Direct copy/assignment of a value |
| 2044 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x67d1e4` | **COPY** | `(ram, 0xa85598, 4)` | `(ram, 0xa85598, 4)` | Direct copy/assignment of a value |
| 2046 | `0x67d1e4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x67d1e4` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar16 | (register, 0x5068, 8) | ? | — | 796 | 808 | 12 |
| uVar16 | (register, 0x5068, 8) | ? | — | 799 | 811 | 12 |
| uVar16 | (register, 0x5068, 8) | ? | — | 802 | 814 | 12 |
| uVar16 | (register, 0x5068, 8) | ? | — | 805 | 817 | 12 |
| uVar14 | (register, 0x5048, 8) | ? | — | 772 | 784 | 12 |
| uVar14 | (register, 0x5048, 8) | ? | — | 775 | 787 | 12 |
| uVar14 | (register, 0x5048, 8) | ? | — | 778 | 790 | 12 |
| uVar14 | (register, 0x5048, 8) | ? | — | 781 | 793 | 12 |
| uVar15 | (register, 0x5060, 8) | ? | — | 797 | 809 | 12 |
| uVar15 | (register, 0x5060, 8) | ? | — | 800 | 812 | 12 |
| uVar15 | (register, 0x5060, 8) | ? | — | 803 | 815 | 12 |
| uVar15 | (register, 0x5060, 8) | ? | — | 806 | 818 | 12 |
| uVar12 | (register, 0x5020, 8) | ? | — | 743 | 758 | 15 |
| uVar12 | (register, 0x5020, 8) | ? | — | 746 | 761 | 15 |
| uVar12 | (register, 0x5020, 8) | ? | — | 749 | 764 | 15 |
| uVar12 | (register, 0x5020, 8) | ? | — | 752 | 767 | 15 |
| uVar13 | (register, 0x5040, 8) | ? | — | 773 | 785 | 12 |
| uVar13 | (register, 0x5040, 8) | ? | — | 776 | 788 | 12 |
| uVar13 | (register, 0x5040, 8) | ? | — | 779 | 791 | 12 |
| uVar13 | (register, 0x5040, 8) | ? | — | 782 | 794 | 12 |
| uVar10 | (register, 0x5000, 8) | ? | — | 707 | 725 | 18 |
| uVar10 | (register, 0x5000, 8) | ? | — | 710 | 728 | 18 |
| uVar10 | (register, 0x5000, 8) | ? | — | 713 | 731 | 18 |
| uVar10 | (register, 0x5000, 8) | ? | — | 716 | 734 | 18 |
| uVar11 | (register, 0x5008, 8) | ? | — | 706 | 724 | 18 |
| uVar11 | (register, 0x5008, 8) | ? | — | 709 | 727 | 18 |
| uVar11 | (register, 0x5008, 8) | ? | — | 712 | 730 | 18 |
| uVar11 | (register, 0x5008, 8) | ? | — | 715 | 733 | 18 |
| paCVar8 | (unique, 0x1000086f, 8) | ? | — | 1868 | 5113 | 3245 |
| paCVar8 | (unique, 0x10000877, 8) | ? | — | 1868 | 5114 | 3246 |
| paCVar8 | (register, 0x40c0, 8) | ? | — | 1868 | 5032 | 3164 |
| pUVar9 | (unique, 0x1000085f, 8) | ? | — | 1865 | 5111 | 3246 |
| pUVar9 | (unique, 0x10000867, 8) | ? | — | 1865 | 5112 | 3247 |
| pUVar9 | (register, 0x40c0, 8) | ? | — | 423 | 1865 | 1442 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 521 | 2771 | 2250 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 521 | 2771 | 2250 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 2770 | 2771 | 1 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 251 | 1863 | 1612 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 214 | 1863 | 1649 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 251 | 1863 | 1612 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 389 | 1860 | 1471 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 353 | 1860 | 1507 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 389 | 1860 | 1471 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 297 | 1867 | 1570 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 261 | 1867 | 1606 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 297 | 1867 | 1570 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 343 | 1866 | 1523 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 307 | 1866 | 1559 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 343 | 1866 | 1523 |
| __dest | (register, 0x4000, 8) | ? | — | 496 | 514 | 18 |
| local_98 | (unique, 0x4d400, 1) | ? | — | 424 | 2836 | 2412 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2793 | 2793 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2793 | 2794 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2794 | 2795 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2795 | 2796 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2796 | 2797 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2797 | 2798 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2798 | 2799 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2799 | 2800 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2800 | 2801 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2801 | 2802 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2802 | 2803 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2803 | 2804 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2804 | 2805 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2805 | 2806 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2806 | 2807 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2807 | 2808 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2808 | 2809 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2809 | 2810 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2810 | 2811 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2811 | 2812 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2812 | 2813 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2813 | 2814 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2814 | 2815 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2815 | 2816 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2816 | 2817 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2817 | 2818 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2818 | 2819 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2819 | 2820 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2820 | 2821 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2821 | 2822 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2822 | 2823 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2823 | 2847 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2824 | 2847 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2824 | 2825 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2825 | 2826 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2826 | 2847 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2827 | 2846 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2827 | 2828 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2828 | 2829 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2829 | 2846 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2830 | 2845 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2830 | 2831 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2831 | 2832 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2832 | 2845 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2833 | 2844 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2833 | 2834 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2834 | 2835 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2835 | 2844 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2836 | 2837 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2837 | 2838 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2838 | 2839 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2839 | 2840 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2840 | 2842 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2841 | 2842 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 2841 | 2841 | 0 |
| pCVar5 | (unique, 0x1000082f, 8) | ? | — | 1851 | 5105 | 3254 |
| pCVar5 | (unique, 0x10000837, 8) | ? | — | 1851 | 5106 | 3255 |
| pCVar5 | (unique, 0x1000083f, 8) | ? | — | 1861 | 5107 | 3246 |
| pCVar5 | (unique, 0x10000847, 8) | ? | — | 1861 | 5108 | 3247 |
| pCVar5 | (unique, 0x1000084f, 8) | ? | — | 1862 | 5109 | 3247 |
| pCVar5 | (unique, 0x10000857, 8) | ? | — | 1862 | 5110 | 3248 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 1851 | 5145 | 3294 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 1862 | 5129 | 3267 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 1861 | 5137 | 3276 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 78 | 93 | 15 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 96 | 111 | 15 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 114 | 129 | 15 |
| puVar4 | (register, 0x4000, 8) | ? | — | 218 | 4963 | 4745 |
| puVar4 | (register, 0x4000, 8) | ? | — | 264 | 4980 | 4716 |
| puVar4 | (register, 0x4000, 8) | ? | — | 310 | 4997 | 4687 |
| puVar4 | (register, 0x4000, 8) | ? | — | 356 | 5014 | 4658 |
| lVar1 | (unique, 0x100001b9, 8) | ? | — | 33 | 705 | 672 |
| local_84 | (register, 0x5020, 8) | ? | — | 755 | 3111 | 2356 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3068 | 3068 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3068 | 3069 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3069 | 3070 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3070 | 3071 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3071 | 3072 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3072 | 3073 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3073 | 3074 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3074 | 3075 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3075 | 3076 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3076 | 3077 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3077 | 3078 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3078 | 3079 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3079 | 3080 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3080 | 3081 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3081 | 3082 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3082 | 3083 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3083 | 3084 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3084 | 3085 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3085 | 3086 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3086 | 3087 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3087 | 3088 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3088 | 3089 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3089 | 3090 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3090 | 3091 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3091 | 3092 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3092 | 3093 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3093 | 3094 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3094 | 3095 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3095 | 3096 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3096 | 3097 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3097 | 3098 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3098 | 3122 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3099 | 3122 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3099 | 3100 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3100 | 3101 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3101 | 3122 | 21 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3102 | 3121 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3102 | 3103 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3103 | 3104 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3104 | 3121 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3105 | 3120 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3105 | 3106 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3106 | 3107 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3107 | 3120 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3108 | 3119 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3108 | 3109 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3109 | 3110 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3110 | 3119 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3111 | 3112 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3112 | 3113 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3113 | 3114 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3114 | 3115 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3115 | 3117 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3116 | 3117 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3116 | 3116 | 0 |
| local_94 | (register, 0x5000, 8) | ? | — | 3001 | 5102 | 2101 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2958 | 2958 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2958 | 2959 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2959 | 2960 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2960 | 2961 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2961 | 2962 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2962 | 2963 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2963 | 2964 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2964 | 2965 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2965 | 2966 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2966 | 2967 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2967 | 2968 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2968 | 2969 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2969 | 2970 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2970 | 2971 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2971 | 2972 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2972 | 2973 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2973 | 2974 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2974 | 2975 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2975 | 2976 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2976 | 2977 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2977 | 2978 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2978 | 2979 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2979 | 2980 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2980 | 2981 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2981 | 2982 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2982 | 2983 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2983 | 2984 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2984 | 2985 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2985 | 2986 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2986 | 2987 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2987 | 2988 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2988 | 3012 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2989 | 3012 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2989 | 2990 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2990 | 2991 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2991 | 3012 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2992 | 3011 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2992 | 2993 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2993 | 2994 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2994 | 3011 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2995 | 3010 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2995 | 2996 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2996 | 2997 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2997 | 3010 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2998 | 3009 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2998 | 2999 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 2999 | 3000 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3000 | 3009 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3001 | 3002 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3002 | 3003 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3003 | 3004 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3004 | 3005 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3005 | 3007 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3006 | 3007 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3006 | 3006 | 0 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 42 | 57 | 15 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 132 | 147 | 15 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 150 | 162 | 12 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 165 | 177 | 12 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 180 | 192 | 12 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 195 | 210 | 15 |
| local_96 | (unique, 0x4d400, 1) | ? | — | 430 | 2946 | 2516 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2903 | 2903 | 0 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2903 | 2904 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2904 | 2905 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2905 | 2906 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2906 | 2907 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2907 | 2908 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2908 | 2909 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2909 | 2910 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2910 | 2911 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2911 | 2912 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2912 | 2913 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2913 | 2914 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2914 | 2915 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2915 | 2916 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2916 | 2917 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2917 | 2918 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2918 | 2919 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2919 | 2920 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2920 | 2921 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2921 | 2922 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2922 | 2923 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2923 | 2924 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2924 | 2925 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2925 | 2926 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2926 | 2927 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2927 | 2928 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2928 | 2929 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2929 | 2930 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2930 | 2931 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2931 | 2932 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2932 | 2933 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2933 | 2957 | 24 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2934 | 2957 | 23 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2934 | 2935 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2935 | 2936 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2936 | 2957 | 21 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2937 | 2956 | 19 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2937 | 2938 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2938 | 2939 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2939 | 2956 | 17 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2940 | 2955 | 15 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2940 | 2941 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2941 | 2942 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2942 | 2955 | 13 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2943 | 2954 | 11 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2943 | 2944 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2944 | 2945 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2945 | 2954 | 9 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2946 | 2947 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2947 | 2948 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2948 | 2949 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2949 | 2950 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2950 | 2952 | 2 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2951 | 2952 | 1 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | ? | — | 2951 | 2951 | 0 |
| local_97 | (unique, 0x4d400, 1) | ? | — | 427 | 2891 | 2464 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2848 | 2848 | 0 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2848 | 2849 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2849 | 2850 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2850 | 2851 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2851 | 2852 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2852 | 2853 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2853 | 2854 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2854 | 2855 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2855 | 2856 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2856 | 2857 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2857 | 2858 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2858 | 2859 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2859 | 2860 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2860 | 2861 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2861 | 2862 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2862 | 2863 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2863 | 2864 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2864 | 2865 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2865 | 2866 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2866 | 2867 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2867 | 2868 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2868 | 2869 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2869 | 2870 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2870 | 2871 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2871 | 2872 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2872 | 2873 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2873 | 2874 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2874 | 2875 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2875 | 2876 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2876 | 2877 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2877 | 2878 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2878 | 2902 | 24 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2879 | 2902 | 23 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2879 | 2880 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2880 | 2881 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2881 | 2902 | 21 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2882 | 2901 | 19 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2882 | 2883 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2883 | 2884 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2884 | 2901 | 17 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2885 | 2900 | 15 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2885 | 2886 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2886 | 2887 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2887 | 2900 | 13 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2888 | 2899 | 11 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2888 | 2889 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2889 | 2890 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2890 | 2899 | 9 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2891 | 2892 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2892 | 2893 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2893 | 2894 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2894 | 2895 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2895 | 2897 | 2 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2896 | 2897 | 1 |
| local_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 2896 | 2896 | 0 |
| UStack_58 | (unique, 0x49100, 4) | ? | — | 465 | 3496 | 3031 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3453 | 3453 | 0 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3453 | 3454 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3454 | 3455 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3455 | 3456 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3456 | 3457 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3457 | 3458 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3458 | 3459 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3459 | 3460 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3460 | 3461 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3461 | 3462 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3462 | 3463 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3463 | 3464 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3464 | 3465 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3465 | 3466 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3466 | 3467 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3467 | 3468 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3468 | 3469 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3469 | 3470 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3470 | 3471 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3471 | 3472 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3472 | 3473 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3473 | 3474 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3474 | 3475 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3475 | 3476 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3476 | 3477 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3477 | 3478 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3478 | 3479 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3479 | 3480 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3480 | 3481 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3481 | 3482 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3482 | 3483 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3483 | 3507 | 24 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3484 | 3507 | 23 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3484 | 3485 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3485 | 3486 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3486 | 3507 | 21 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3487 | 3506 | 19 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3487 | 3488 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3488 | 3489 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3489 | 3506 | 17 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3490 | 3505 | 15 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3490 | 3491 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3491 | 3492 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3492 | 3505 | 13 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3493 | 3504 | 11 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3493 | 3494 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3494 | 3495 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3495 | 3504 | 9 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3496 | 3497 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3497 | 3498 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3498 | 3499 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3499 | 3500 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3500 | 3502 | 2 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3501 | 3502 | 1 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3501 | 3501 | 0 |
| local_4c | (unique, 0x49f00, 1) | ? | — | 489 | 3552 | 3063 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3508 | 3508 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3508 | 3509 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3509 | 3510 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3510 | 3511 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3511 | 3512 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3512 | 3513 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3513 | 3514 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3514 | 3515 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3515 | 3516 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3516 | 3517 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3517 | 3518 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3518 | 3519 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3519 | 3520 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3520 | 3521 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3521 | 3522 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3522 | 3523 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3523 | 3524 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3524 | 3525 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3525 | 3526 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3526 | 3527 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3527 | 3528 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3528 | 3529 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3529 | 3530 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3530 | 3531 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3531 | 3532 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3532 | 3533 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3533 | 3534 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3534 | 3535 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3535 | 3536 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3536 | 3537 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3537 | 3538 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3538 | 3562 | 24 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3539 | 3562 | 23 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3539 | 3540 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3540 | 3541 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3541 | 3562 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3542 | 3561 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3542 | 3543 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3543 | 3544 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3544 | 3561 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3545 | 3560 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3545 | 3546 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3546 | 3547 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3547 | 3560 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3548 | 3559 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3548 | 3549 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3549 | 3550 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3550 | 3559 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3551 | 3558 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3551 | 3551 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3552 | 3553 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3553 | 3554 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3554 | 3555 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3555 | 3558 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3556 | 3557 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 3556 | 3556 | 0 |
| local_5c | (unique, 0x49100, 4) | ? | — | 462 | 3441 | 2979 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3398 | 3398 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3398 | 3399 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3399 | 3400 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3400 | 3401 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3401 | 3402 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3402 | 3403 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3403 | 3404 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3404 | 3405 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3405 | 3406 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3406 | 3407 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3407 | 3408 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3408 | 3409 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3409 | 3410 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3410 | 3411 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3411 | 3412 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3412 | 3413 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3413 | 3414 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3414 | 3415 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3415 | 3416 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3416 | 3417 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3417 | 3418 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3418 | 3419 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3419 | 3420 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3420 | 3421 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3421 | 3422 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3422 | 3423 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3423 | 3424 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3424 | 3425 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3425 | 3426 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3426 | 3427 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3427 | 3428 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3428 | 3452 | 24 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3429 | 3452 | 23 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| paCVar8 | (register, 0x40c0, 8) | 0x67d018 | PTRSUB@0x67d020, PTRSUB@0x67d020, PTRSUB@0x67d020, PTRSUB@0x67d020, PTRADD@0x67d024, PT... |
| pUVar9 | (register, 0x40c0, 8) | 0x67d120 | PTRADD@0x67d120, PTRADD@0x67d124, PTRADD@0x67d128, PTRADD@0x67d12c, PTRADD@0x67d12c, PT... |
| uVar6 | (register, 0x40b8, 4) | 0x67d120 | INT_ADD@0x67d1ac |
| lVar7 | (register, 0x40b8, 8) | 0x67d018 | INT_ADD@0x67d044 |
| lVar7 | (register, 0x40b8, 8) | 0x67d0cc | INT_ADD@0x67d0f8 |
| lVar7 | (register, 0x40c0, 8) | 0x67d054 | INT_ADD@0x67d080 |
| lVar7 | (register, 0x40c0, 8) | 0x67d090 | INT_ADD@0x67d0bc |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x67d018 | INDIRECT@0x67d01c |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x67d054 | INDIRECT@0x67d058 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x67d090 | INDIRECT@0x67d094 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| pCVar5 | (register, 0x40a0, 8) | 0x67d0cc | PTRSUB@0x67d0d4, PTRSUB@0x67d0d4, PTRSUB@0x67d0d4, PTRSUB@0x67d0d4, PTRADD@0x67d0d8, PT... |
| pCVar5 | (register, 0x40b8, 8) | 0x67d054 | PTRSUB@0x67d05c, PTRSUB@0x67d05c, PTRSUB@0x67d05c, PTRSUB@0x67d05c, PTRADD@0x67d060, PT... |
| pCVar5 | (register, 0x40b8, 8) | 0x67d090 | PTRSUB@0x67d098, PTRSUB@0x67d098, PTRSUB@0x67d098, PTRSUB@0x67d098, PTRADD@0x67d09c, PT... |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x67d018 | INDIRECT@0x67d01c |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x67d054 | INDIRECT@0x67d058 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x67d090 | INDIRECT@0x67d094 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d018 | INDIRECT@0x67d01c |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d054 | INDIRECT@0x67d058 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d090 | INDIRECT@0x67d094 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | 0x67d018 | INDIRECT@0x67d01c |
| local_96 | (stack, 0xffffffffffffff6a, 1) | 0x67d054 | INDIRECT@0x67d058 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | 0x67d090 | INDIRECT@0x67d094 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_96 | (stack, 0xffffffffffffff6a, 1) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_97 | (stack, 0xffffffffffffff69, 1) | 0x67d018 | INDIRECT@0x67d01c |
| local_97 | (stack, 0xffffffffffffff69, 1) | 0x67d054 | INDIRECT@0x67d058 |
| local_97 | (stack, 0xffffffffffffff69, 1) | 0x67d090 | INDIRECT@0x67d094 |
| local_97 | (stack, 0xffffffffffffff69, 1) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_97 | (stack, 0xffffffffffffff69, 1) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x67d018 | INDIRECT@0x67d01c |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x67d054 | INDIRECT@0x67d058 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x67d090 | INDIRECT@0x67d094 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x67d0cc | INDIRECT@0x67d0d0 |
| UStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x67d018 | INDIRECT@0x67d01c |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x67d054 | INDIRECT@0x67d058 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x67d090 | INDIRECT@0x67d094 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x67d120 | INDIRECT@0x67d170 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x67d018 | INDIRECT@0x67d01c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x67d054 | INDIRECT@0x67d058 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x67d090 | INDIRECT@0x67d094 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x67d018 | INDIRECT@0x67d01c |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x67d054 | INDIRECT@0x67d058 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x67d090 | INDIRECT@0x67d094 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x67d0cc | INDIRECT@0x67d0d0 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67d018 | INDIRECT@0x67d01c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67d054 | INDIRECT@0x67d058 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67d090 | INDIRECT@0x67d094 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | 0x67d018 | INDIRECT@0x67d01c |
| local_74 | (stack, 0xffffffffffffff8c, 8) | 0x67d054 | INDIRECT@0x67d058 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | 0x67d090 | INDIRECT@0x67d094 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| uStack_6c | (stack, 0xffffffffffffff94, 8) | 0x67d018 | INDIRECT@0x67d01c |
| uStack_6c | (stack, 0xffffffffffffff94, 8) | 0x67d054 | INDIRECT@0x67d058 |
| uStack_6c | (stack, 0xffffffffffffff94, 8) | 0x67d090 | INDIRECT@0x67d094 |
| uStack_6c | (stack, 0xffffffffffffff94, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| uStack_6c | (stack, 0xffffffffffffff94, 8) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| uStack_7c | (stack, 0xffffffffffffff84, 8) | 0x67d018 | INDIRECT@0x67d01c |
| uStack_7c | (stack, 0xffffffffffffff84, 8) | 0x67d054 | INDIRECT@0x67d058 |
| uStack_7c | (stack, 0xffffffffffffff84, 8) | 0x67d090 | INDIRECT@0x67d094 |
| uStack_7c | (stack, 0xffffffffffffff84, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| uStack_7c | (stack, 0xffffffffffffff84, 8) | 0x67d1b8 | INDIRECT@0x67d1e4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67d018 | INDIRECT@0x67d01c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67d054 | INDIRECT@0x67d058 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67d090 | INDIRECT@0x67d094 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67d120 | INDIRECT@0x67d170 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67d1b8 | INT_EQUAL@0x67d1c0, INDIRECT@0x67d1e4 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d018 | INDIRECT@0x67d01c |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d054 | INDIRECT@0x67d058 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d090 | INDIRECT@0x67d094 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d0cc | INDIRECT@0x67d0d0 |
| uStack_8c | (stack, 0xffffffffffffff74, 8) | 0x67d1b8 | INDIRECT@0x67d1e4 |

### SSA Def-Use Graph

Nodes: 914 | Edges: 1972

## Decompiler AST

Nodes: 4111 | Edges: 4110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67ce3c | — |
| block_1 | BlockNode | B1 | 0x67d018 | — |
| block_2 | BlockNode | B2 | 0x67d04c | — |
| block_3 | BlockNode | B3 | 0x67d054 | — |
| block_4 | BlockNode | B4 | 0x67d088 | — |
| block_5 | BlockNode | B5 | 0x67d090 | — |
| block_6 | BlockNode | B6 | 0x67d0c4 | — |
| block_7 | BlockNode | B7 | 0x67d0cc | — |
| block_8 | BlockNode | B8 | 0x67d100 | — |
| block_9 | BlockNode | B9 | 0x67d108 | — |
| block_10 | BlockNode | B10 | 0x67d120 | — |
| block_11 | BlockNode | B11 | 0x67d1b8 | — |
| block_12 | BlockNode | B12 | 0x67d1e4 | — |
| block_13 | BlockNode | B13 | 0x67d1c8 | — |
| stmt_0 | StmtNode | call | 0x67ce54 | 0 |
| expr_1 | ExprNode | (unique, 0x100001b9, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67ce58 | 1 |
| expr_3 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x100001b9, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67ce58 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67ce58 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000087f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x67ce60 | 4 |
| expr_9 | ExprNode | None (ram, 0x31b7e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67ce60 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67ce60 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67ce60 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67ce60 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67ce60 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67ce60 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67ce60 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67ce60 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67ce60 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67ce60 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67ce60 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67ce60 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67ce60 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67ce60 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67ce60 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67ce60 | 20 |
| expr_41 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67ce60 | 21 |
| expr_43 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67ce60 | 22 |
| expr_45 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67ce60 | 23 |
| expr_47 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67ce60 | 24 |
| expr_49 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67ce60 | 25 |
| expr_51 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67ce60 | 26 |
| expr_53 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67ce60 | 27 |
| expr_55 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x27, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67ce60 | 28 |
| expr_57 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x27, 4) | — | — |
| stmt_58 | StmtNode | call | 0x67ce68 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67ce68 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67ce68 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x2a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67ce68 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x2a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67ce68 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x2a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67ce68 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x2a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67ce68 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x2a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67ce68 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x2a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67ce68 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x2a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67ce68 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x2a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67ce68 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67ce68 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67ce68 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67ce68 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67ce68 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x2a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67ce68 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67ce68 | 45 |
| expr_91 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x2a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67ce68 | 46 |
| expr_93 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x2a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67ce68 | 47 |
| expr_95 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x2a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67ce68 | 48 |
| expr_97 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x2a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67ce68 | 49 |
| expr_99 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x2a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67ce68 | 50 |
| expr_101 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x2a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67ce68 | 51 |
| expr_103 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x2a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67ce68 | 52 |
| expr_105 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x2a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67ce68 | 53 |
| expr_107 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x2a, 4) | — | — |
| stmt_108 | StmtNode | store | 0x67ce80 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85560, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67ce80 | 55 |
| expr_111 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67ce80 | 56 |
| expr_113 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x34, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67ce80 | 57 |
| expr_115 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67ce80 | 58 |
| expr_117 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x34, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67ce80 | 59 |
| expr_119 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x34, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67ce80 | 60 |
| expr_121 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x34, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67ce80 | 61 |
| expr_123 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x34, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67ce80 | 62 |
| expr_125 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x34, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67ce80 | 63 |
| expr_127 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x34, 4) | — | — |
| stmt_128 | StmtNode | call | 0x67ce84 | 64 |
| expr_129 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67ce84 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x36, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67ce84 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x36, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67ce84 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x36, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67ce84 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x36, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67ce84 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x36, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67ce84 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x36, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67ce84 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x36, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67ce84 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x36, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67ce84 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x36, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67ce84 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67ce84 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x36, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67ce84 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x36, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67ce84 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67ce84 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x36, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67ce84 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x36, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67ce84 | 80 |
| expr_161 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x36, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67ce84 | 81 |
| expr_163 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x36, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67ce84 | 82 |
| expr_165 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x36, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67ce84 | 83 |
| expr_167 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x36, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67ce84 | 84 |
| expr_169 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x36, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67ce84 | 85 |
| expr_171 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x36, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67ce84 | 86 |
| expr_173 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x36, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67ce84 | 87 |
| expr_175 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x36, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67ce84 | 88 |
| expr_177 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x36, 4) | — | — |
| stmt_178 | StmtNode | call | 0x67ce8c | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x67ce8c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x39, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67ce8c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x39, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67ce8c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x39, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67ce8c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x39, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67ce8c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x39, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67ce8c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x39, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67ce8c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x39, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67ce8c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x39, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67ce8c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x39, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67ce8c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x39, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67ce8c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x39, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67ce8c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x39, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67ce8c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x39, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67ce8c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x39, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67ce8c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x39, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67ce8c | 105 |
| expr_211 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x39, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67ce8c | 106 |
| expr_213 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x39, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67ce8c | 107 |
| expr_215 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x39, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67ce8c | 108 |
| expr_217 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x39, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67ce8c | 109 |
| expr_219 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x39, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67ce8c | 110 |
| expr_221 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x39, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67ce8c | 111 |
| expr_223 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x39, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67ce8c | 112 |
| expr_225 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x39, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67ce8c | 113 |
| expr_227 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x39, 4) | — | — |
| stmt_228 | StmtNode | call | 0x67ce9c | 114 |
| expr_229 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000337, 8), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67ce9c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x3f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67ce9c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x3f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67ce9c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x3f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67ce9c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x3f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67ce9c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x3f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67ce9c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x3f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67ce9c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x3f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67ce9c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x3f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67ce9c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x3f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67ce9c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67ce9c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67ce9c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67ce9c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67ce9c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x3f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67ce9c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67ce9c | 130 |
| expr_261 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x3f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67ce9c | 131 |
| expr_263 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x3f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67ce9c | 132 |
| expr_265 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x3f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67ce9c | 133 |
| expr_267 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x3f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67ce9c | 134 |
| expr_269 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x3f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67ce9c | 135 |
| expr_271 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x3f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67ce9c | 136 |
| expr_273 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x3f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67ce9c | 137 |
| expr_275 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x3f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67ce9c | 138 |
| expr_277 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x3f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67ce9c | 139 |
| expr_279 | ExprNode | (unique, 0x10000337, 8) (const, 0x0, 8), (const, 0xa8557d, 8) | — | — |
| stmt_280 | StmtNode | call | 0x67ceac | 140 |
| expr_281 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000033f, 8), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67ceac | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x45, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67ceac | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x45, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67ceac | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x45, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67ceac | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x45, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67ceac | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x45, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67ceac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x45, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67ceac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x45, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67ceac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x45, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67ceac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x45, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67ceac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67ceac | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67ceac | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x45, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67ceac | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67ceac | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x45, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67ceac | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x45, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67ceac | 156 |
| expr_313 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x45, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67ceac | 157 |
| expr_315 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x45, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67ceac | 158 |
| expr_317 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x45, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67ceac | 159 |
| expr_319 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x45, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67ceac | 160 |
| expr_321 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x45, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67ceac | 161 |
| expr_323 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x45, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67ceac | 162 |
| expr_325 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x45, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67ceac | 163 |
| expr_327 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x45, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67ceac | 164 |
| expr_329 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x45, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67ceac | 165 |
| expr_331 | ExprNode | (unique, 0x1000033f, 8) (const, 0x0, 8), (const, 0xa8557e, 8) | — | — |
| stmt_332 | StmtNode | call | 0x67cebc | 166 |
| expr_333 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000347, 8), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67cebc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x4b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67cebc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x4b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67cebc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x4b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67cebc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x4b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67cebc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x4b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67cebc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x4b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67cebc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x4b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67cebc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x4b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67cebc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x4b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67cebc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67cebc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x4b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67cebc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67cebc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67cebc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x4b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x67cebc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67cebc | 182 |
| expr_365 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x4b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67cebc | 183 |
| expr_367 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x4b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67cebc | 184 |
| expr_369 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x4b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67cebc | 185 |
| expr_371 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x4b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67cebc | 186 |
| expr_373 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x4b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67cebc | 187 |
| expr_375 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x4b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67cebc | 188 |
| expr_377 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x4b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67cebc | 189 |
| expr_379 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x4b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67cebc | 190 |
| expr_381 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x4b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67cebc | 191 |
| expr_383 | ExprNode | (unique, 0x10000347, 8) (const, 0x0, 8), (const, 0xa8557f, 8) | — | — |
| stmt_384 | StmtNode | call | 0x67cec4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67cec4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x4e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67cec4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x4e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67cec4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x4e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67cec4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x4e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67cec4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x4e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67cec4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x4e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67cec4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x4e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67cec4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x4e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67cec4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x4e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67cec4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67cec4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x4e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67cec4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67cec4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67cec4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x4e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67cec4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67cec4 | 208 |
| expr_417 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x4e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67cec4 | 209 |
| expr_419 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x4e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67cec4 | 210 |
| expr_421 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x4e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67cec4 | 211 |
| expr_423 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x4e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67cec4 | 212 |
| expr_425 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x4e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67cec4 | 213 |
| expr_427 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x4e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67cec4 | 214 |
| expr_429 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x4e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67cec4 | 215 |
| expr_431 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x4e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67cec4 | 216 |
| expr_433 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x4e, 4) | — | — |
| stmt_434 | StmtNode | store | 0x67cedc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85580, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67cedc | 218 |
| expr_437 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x58, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67cedc | 219 |
| expr_439 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x58, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67cedc | 220 |
| expr_441 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x58, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67cedc | 221 |
| expr_443 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x58, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67cedc | 222 |
| expr_445 | ExprNode | (ram, 0xa8558c, 4) (ram, 0xa8558c, 4), (const, 0x58, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67cedc | 223 |
| expr_447 | ExprNode | (ram, 0xa85590, 4) (ram, 0xa85590, 4), (const, 0x58, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67cedc | 224 |
| expr_449 | ExprNode | (ram, 0xa85594, 4) (ram, 0xa85594, 4), (const, 0x58, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67cedc | 225 |
| expr_451 | ExprNode | (ram, 0xa85598, 4) (ram, 0xa85598, 4), (const, 0x58, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67cedc | 226 |
| expr_453 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x58, 4) | — | — |
| stmt_454 | StmtNode | call | 0x67cee0 | 227 |
| expr_455 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67cee0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x5a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67cee0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x5a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67cee0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x5a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67cee0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x5a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67cee0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x5a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67cee0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x5a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67cee0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x5a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67cee0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x5a, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67cee0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x5a, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67cee0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x67cee0 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x67cee0 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x67cee0 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x67cee0 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x5a, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x67cee0 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67ce54 | (unique, 0x100001b9, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001b9, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x67ce58 | (unique, 0x1000087f, 8) = (unique, 0x100001b9, 8) + (const, 0x28, 8) | (unique, 0x1000087f, 8) | (unique, 0x100001b9, 8), (const, 0x28, 8) | exact |
| 2 | 0x67ce58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x67ce58 | (unique, 0xc200, 8) = cast((unique, 0x1000087f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000087f, 8) | inferred |
| 4 | 0x67ce60 | (ram, 0x31b7e0, 8)() |  | (ram, 0x31b7e0, 8) | inferred |
| 5 | 0x67ce60 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x27, 4) | inferred |
| 6 | 0x67ce60 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x27, 4) | inferred |
| 7 | 0x67ce60 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x27, 4) | inferred |
| 8 | 0x67ce60 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x27, 4) | inferred |
| 9 | 0x67ce60 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x27, 4) | inferred |
| 10 | 0x67ce60 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x27, 4) | inferred |
| 11 | 0x67ce60 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x27, 4) | inferred |
| 12 | 0x67ce60 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x27, 4) | inferred |
| 13 | 0x67ce60 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x27, 4) | inferred |
| 14 | 0x67ce60 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x27, 4) | inferred |
| 15 | 0x67ce60 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27, 4) | inferred |
| 16 | 0x67ce60 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x27, 4) | inferred |
| 17 | 0x67ce60 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x27, 4) | inferred |
| 18 | 0x67ce60 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x27, 4) | inferred |
| 19 | 0x67ce60 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 20 | 0x67ce60 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x27, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x27, 4) | inferred |
| 21 | 0x67ce60 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x27, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x27, 4) | inferred |
| 22 | 0x67ce60 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x27, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x27, 4) | inferred |
| 23 | 0x67ce60 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x27, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x27, 4) | inferred |
| 24 | 0x67ce60 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x27, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x27, 4) | inferred |
| 25 | 0x67ce60 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x27, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x27, 4) | inferred |
| 26 | 0x67ce60 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x27, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x27, 4) | inferred |
| 27 | 0x67ce60 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x27, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x27, 4) | inferred |
| 28 | 0x67ce60 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x27, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x27, 4) | inferred |
| 29 | 0x67ce68 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 30 | 0x67ce68 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x2a, 4) | inferred |
| 31 | 0x67ce68 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x2a, 4) | inferred |
| 32 | 0x67ce68 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x2a, 4) | inferred |
| 33 | 0x67ce68 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x2a, 4) | inferred |
| 34 | 0x67ce68 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x2a, 4) | inferred |
| 35 | 0x67ce68 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x2a, 4) | inferred |
| 36 | 0x67ce68 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x2a, 4) | inferred |
| 37 | 0x67ce68 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x2a, 4) | inferred |
| 38 | 0x67ce68 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x2a, 4) | inferred |
| 39 | 0x67ce68 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2a, 4) | inferred |
| 40 | 0x67ce68 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4) | inferred |
| 41 | 0x67ce68 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2a, 4) | inferred |
| 42 | 0x67ce68 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2a, 4) | inferred |
| 43 | 0x67ce68 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x2a, 4) | inferred |
| 44 | 0x67ce68 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4) | inferred |
| 45 | 0x67ce68 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x2a, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x2a, 4) | inferred |
| 46 | 0x67ce68 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x2a, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x2a, 4) | inferred |
| 47 | 0x67ce68 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x2a, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x2a, 4) | inferred |
| 48 | 0x67ce68 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x2a, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x2a, 4) | inferred |
| 49 | 0x67ce68 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x2a, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x2a, 4) | inferred |
| 50 | 0x67ce68 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x2a, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x2a, 4) | inferred |
| 51 | 0x67ce68 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x2a, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x2a, 4) | inferred |
| 52 | 0x67ce68 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x2a, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x2a, 4) | inferred |
| 53 | 0x67ce68 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x2a, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x2a, 4) | inferred |
| 54 | 0x67ce80 | *((register, 0x4000, 8)) = (ram, 0xa85560, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85560, 4) | exact |
| 55 | 0x67ce80 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x34, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x34, 4) | inferred |
| 56 | 0x67ce80 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x34, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x34, 4) | inferred |
| 57 | 0x67ce80 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x34, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x34, 4) | inferred |
| 58 | 0x67ce80 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x34, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x34, 4) | inferred |
| 59 | 0x67ce80 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x34, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x34, 4) | inferred |
| 60 | 0x67ce80 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x34, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x34, 4) | inferred |
| 61 | 0x67ce80 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x34, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x34, 4) | inferred |
| 62 | 0x67ce80 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x34, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x34, 4) | inferred |
| 63 | 0x67ce80 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x34, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x34, 4) | inferred |
| 64 | 0x67ce84 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 65 | 0x67ce84 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x36, 4) | inferred |
| 66 | 0x67ce84 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x36, 4) | inferred |
| 67 | 0x67ce84 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x36, 4) | inferred |
| 68 | 0x67ce84 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x36, 4) | inferred |
| 69 | 0x67ce84 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x36, 4) | inferred |
| 70 | 0x67ce84 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x36, 4) | inferred |
| 71 | 0x67ce84 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x36, 4) | inferred |
| 72 | 0x67ce84 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x36, 4) | inferred |
| 73 | 0x67ce84 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x36, 4) | inferred |
| 74 | 0x67ce84 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | inferred |
| 75 | 0x67ce84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x36, 4) | inferred |
| 76 | 0x67ce84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x36, 4) | inferred |
| 77 | 0x67ce84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | inferred |
| 78 | 0x67ce84 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x36, 4) | inferred |
| 79 | 0x67ce84 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x36, 4) | inferred |
| 80 | 0x67ce84 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x36, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x36, 4) | inferred |
| 81 | 0x67ce84 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x36, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x36, 4) | inferred |
| 82 | 0x67ce84 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x36, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x36, 4) | inferred |
| 83 | 0x67ce84 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x36, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x36, 4) | inferred |
| 84 | 0x67ce84 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x36, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x36, 4) | inferred |
| 85 | 0x67ce84 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x36, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x36, 4) | inferred |
| 86 | 0x67ce84 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x36, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x36, 4) | inferred |
| 87 | 0x67ce84 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x36, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x36, 4) | inferred |
| 88 | 0x67ce84 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x36, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x36, 4) | inferred |
| 89 | 0x67ce8c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x67ce8c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x39, 4) | inferred |
| 91 | 0x67ce8c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x39, 4) | inferred |
| 92 | 0x67ce8c | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x39, 4) | inferred |
| 93 | 0x67ce8c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x39, 4) | inferred |
| 94 | 0x67ce8c | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x39, 4) | inferred |
| 95 | 0x67ce8c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x39, 4) | inferred |
| 96 | 0x67ce8c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x39, 4) | inferred |
| 97 | 0x67ce8c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x39, 4) | inferred |
| 98 | 0x67ce8c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x39, 4) | inferred |
| 99 | 0x67ce8c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x39, 4) | inferred |
| 100 | 0x67ce8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x39, 4) | inferred |
| 101 | 0x67ce8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x39, 4) | inferred |
| 102 | 0x67ce8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x39, 4) | inferred |
| 103 | 0x67ce8c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x39, 4) | inferred |
| 104 | 0x67ce8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x39, 4) | inferred |
| 105 | 0x67ce8c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x39, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x39, 4) | inferred |
| 106 | 0x67ce8c | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x39, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x39, 4) | inferred |
| 107 | 0x67ce8c | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x39, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x39, 4) | inferred |
| 108 | 0x67ce8c | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x39, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x39, 4) | inferred |
| 109 | 0x67ce8c | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x39, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x39, 4) | inferred |
| 110 | 0x67ce8c | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x39, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x39, 4) | inferred |
| 111 | 0x67ce8c | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x39, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x39, 4) | inferred |
| 112 | 0x67ce8c | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x39, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x39, 4) | inferred |
| 113 | 0x67ce8c | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x39, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x39, 4) | inferred |
| 114 | 0x67ce9c | (ram, 0x32eaa0, 8)((unique, 0x10000337, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000337, 8), (const, 0x1, 4) | inferred |
| 115 | 0x67ce9c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x3f, 4) | inferred |
| 116 | 0x67ce9c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x3f, 4) | inferred |
| 117 | 0x67ce9c | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x3f, 4) | inferred |
| 118 | 0x67ce9c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x3f, 4) | inferred |
| 119 | 0x67ce9c | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x3f, 4) | inferred |
| 120 | 0x67ce9c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x3f, 4) | inferred |
| 121 | 0x67ce9c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x3f, 4) | inferred |
| 122 | 0x67ce9c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x3f, 4) | inferred |
| 123 | 0x67ce9c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x3f, 4) | inferred |
| 124 | 0x67ce9c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3f, 4) | inferred |
| 125 | 0x67ce9c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4) | inferred |
| 126 | 0x67ce9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4) | inferred |
| 127 | 0x67ce9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3f, 4) | inferred |
| 128 | 0x67ce9c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x3f, 4) | inferred |
| 129 | 0x67ce9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | inferred |
| 130 | 0x67ce9c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x3f, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x3f, 4) | inferred |
| 131 | 0x67ce9c | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x3f, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x3f, 4) | inferred |
| 132 | 0x67ce9c | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x3f, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x3f, 4) | inferred |
| 133 | 0x67ce9c | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x3f, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x3f, 4) | inferred |
| 134 | 0x67ce9c | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x3f, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x3f, 4) | inferred |
| 135 | 0x67ce9c | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x3f, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x3f, 4) | inferred |
| 136 | 0x67ce9c | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x3f, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x3f, 4) | inferred |
| 137 | 0x67ce9c | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x3f, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x3f, 4) | inferred |
| 138 | 0x67ce9c | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x3f, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x3f, 4) | inferred |
| 139 | 0x67ce9c | (unique, 0x10000337, 8) = ptrsub((const, 0x0, 8), (const, 0xa8557d, 8)) | (unique, 0x10000337, 8) | (const, 0x0, 8), (const, 0xa8557d, 8) | inferred |
| 140 | 0x67ceac | (ram, 0x32eaa0, 8)((unique, 0x1000033f, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000033f, 8), (const, 0x1, 4) | inferred |
| 141 | 0x67ceac | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x45, 4) | inferred |
| 142 | 0x67ceac | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x45, 4) | inferred |
| 143 | 0x67ceac | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x45, 4) | inferred |
| 144 | 0x67ceac | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x45, 4) | inferred |
| 145 | 0x67ceac | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x45, 4) | inferred |
| 146 | 0x67ceac | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x45, 4) | inferred |
| 147 | 0x67ceac | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x45, 4) | inferred |
| 148 | 0x67ceac | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x45, 4) | inferred |
| 149 | 0x67ceac | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x45, 4) | inferred |
| 150 | 0x67ceac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | inferred |
| 151 | 0x67ceac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | inferred |
| 152 | 0x67ceac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x45, 4) | inferred |
| 153 | 0x67ceac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 154 | 0x67ceac | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x45, 4) | inferred |
| 155 | 0x67ceac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x45, 4) | inferred |
| 156 | 0x67ceac | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x45, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x45, 4) | inferred |
| 157 | 0x67ceac | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x45, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x45, 4) | inferred |
| 158 | 0x67ceac | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x45, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x45, 4) | inferred |
| 159 | 0x67ceac | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x45, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x45, 4) | inferred |
| 160 | 0x67ceac | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x45, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x45, 4) | inferred |
| 161 | 0x67ceac | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x45, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x45, 4) | inferred |
| 162 | 0x67ceac | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x45, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x45, 4) | inferred |
| 163 | 0x67ceac | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x45, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x45, 4) | inferred |
| 164 | 0x67ceac | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x45, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x45, 4) | inferred |
| 165 | 0x67ceac | (unique, 0x1000033f, 8) = ptrsub((const, 0x0, 8), (const, 0xa8557e, 8)) | (unique, 0x1000033f, 8) | (const, 0x0, 8), (const, 0xa8557e, 8) | inferred |
| 166 | 0x67cebc | (ram, 0x32eaa0, 8)((unique, 0x10000347, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000347, 8), (const, 0x1, 4) | inferred |
| 167 | 0x67cebc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x4b, 4) | inferred |
| 168 | 0x67cebc | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x4b, 4) | inferred |
| 169 | 0x67cebc | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x4b, 4) | inferred |
| 170 | 0x67cebc | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x4b, 4) | inferred |
| 171 | 0x67cebc | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x4b, 4) | inferred |
| 172 | 0x67cebc | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x4b, 4) | inferred |
| 173 | 0x67cebc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x4b, 4) | inferred |
| 174 | 0x67cebc | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x4b, 4) | inferred |
| 175 | 0x67cebc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x4b, 4) | inferred |
| 176 | 0x67cebc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | inferred |
| 177 | 0x67cebc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4b, 4) | inferred |
| 178 | 0x67cebc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4b, 4) | inferred |
| 179 | 0x67cebc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4b, 4) | inferred |
| 180 | 0x67cebc | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x4b, 4) | inferred |
| 181 | 0x67cebc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4) | inferred |
| 182 | 0x67cebc | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x4b, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x4b, 4) | inferred |
| 183 | 0x67cebc | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x4b, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x4b, 4) | inferred |
| 184 | 0x67cebc | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x4b, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x4b, 4) | inferred |
| 185 | 0x67cebc | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x4b, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x4b, 4) | inferred |
| 186 | 0x67cebc | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x4b, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x4b, 4) | inferred |
| 187 | 0x67cebc | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x4b, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x4b, 4) | inferred |
| 188 | 0x67cebc | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x4b, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x4b, 4) | inferred |
| 189 | 0x67cebc | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x4b, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x4b, 4) | inferred |
| 190 | 0x67cebc | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x4b, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x4b, 4) | inferred |
| 191 | 0x67cebc | (unique, 0x10000347, 8) = ptrsub((const, 0x0, 8), (const, 0xa8557f, 8)) | (unique, 0x10000347, 8) | (const, 0x0, 8), (const, 0xa8557f, 8) | inferred |
| 192 | 0x67cec4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 193 | 0x67cec4 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x4e, 4) | inferred |
| 194 | 0x67cec4 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x4e, 4) | inferred |
| 195 | 0x67cec4 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x4e, 4) | inferred |
| 196 | 0x67cec4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x4e, 4) | inferred |
| 197 | 0x67cec4 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x4e, 4) | inferred |
| 198 | 0x67cec4 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x4e, 4) | inferred |
| 199 | 0x67cec4 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x4e, 4) | inferred |
| 200 | 0x67cec4 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x4e, 4) | inferred |
| 201 | 0x67cec4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x4e, 4) | inferred |
| 202 | 0x67cec4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4) | inferred |
| 203 | 0x67cec4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4e, 4) | inferred |
| 204 | 0x67cec4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4e, 4) | inferred |
| 205 | 0x67cec4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4e, 4) | inferred |
| 206 | 0x67cec4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x4e, 4) | inferred |
| 207 | 0x67cec4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | inferred |
| 208 | 0x67cec4 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x4e, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x4e, 4) | inferred |
| 209 | 0x67cec4 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x4e, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x4e, 4) | inferred |
| 210 | 0x67cec4 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x4e, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x4e, 4) | inferred |
| 211 | 0x67cec4 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x4e, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x4e, 4) | inferred |
| 212 | 0x67cec4 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x4e, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x4e, 4) | inferred |
| 213 | 0x67cec4 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x4e, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x4e, 4) | inferred |
| 214 | 0x67cec4 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x4e, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x4e, 4) | inferred |
| 215 | 0x67cec4 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x4e, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x4e, 4) | inferred |
| 216 | 0x67cec4 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x4e, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x4e, 4) | inferred |
| 217 | 0x67cedc | *((register, 0x4000, 8)) = (ram, 0xa85580, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85580, 4) | exact |
| 218 | 0x67cedc | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x58, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x58, 4) | inferred |
| 219 | 0x67cedc | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x58, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x58, 4) | inferred |
| 220 | 0x67cedc | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x58, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x58, 4) | inferred |
| 221 | 0x67cedc | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x58, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x58, 4) | inferred |
| 222 | 0x67cedc | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x58, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x58, 4) | inferred |
| 223 | 0x67cedc | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x58, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x58, 4) | inferred |
| 224 | 0x67cedc | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x58, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x58, 4) | inferred |
| 225 | 0x67cedc | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x58, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x58, 4) | inferred |
| 226 | 0x67cedc | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x58, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x58, 4) | inferred |
| 227 | 0x67cee0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 228 | 0x67cee0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x5a, 4) | inferred |
| 229 | 0x67cee0 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x5a, 4) | inferred |
| 230 | 0x67cee0 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x5a, 4) | inferred |
| 231 | 0x67cee0 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x5a, 4) | inferred |
| 232 | 0x67cee0 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x5a, 4) | inferred |
| 233 | 0x67cee0 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x5a, 4) | inferred |
| 234 | 0x67cee0 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x5a, 4) | inferred |
| 235 | 0x67cee0 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x5a, 4) | inferred |
| 236 | 0x67cee0 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x5a, 4) | inferred |
| 237 | 0x67cee0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4) | inferred |
| 238 | 0x67cee0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4) | inferred |
| 239 | 0x67cee0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4) | inferred |
| 240 | 0x67cee0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4) | inferred |
| 241 | 0x67cee0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x5a, 4) | inferred |
| 242 | 0x67cee0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | inferred |
| 243 | 0x67cee0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x5a, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x5a, 4) | inferred |
| 244 | 0x67cee0 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x5a, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x5a, 4) | inferred |
| 245 | 0x67cee0 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x5a, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x5a, 4) | inferred |
| 246 | 0x67cee0 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x5a, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x5a, 4) | inferred |
| 247 | 0x67cee0 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x5a, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x5a, 4) | inferred |
| 248 | 0x67cee0 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x5a, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x5a, 4) | inferred |
| 249 | 0x67cee0 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x5a, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x5a, 4) | inferred |
| 250 | 0x67cee0 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x5a, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x5a, 4) | inferred |
| 251 | 0x67cee0 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x5a, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x5a, 4) | inferred |
| 252 | 0x67cee8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x67cee8 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x5d, 4) | inferred |
| 254 | 0x67cee8 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x5d, 4) | inferred |
| 255 | 0x67cee8 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x5d, 4) | inferred |
| 256 | 0x67cee8 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x5d, 4) | inferred |
| 257 | 0x67cee8 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x5d, 4) | inferred |
| 258 | 0x67cee8 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x5d, 4) | inferred |
| 259 | 0x67cee8 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x5d, 4) | inferred |
| 260 | 0x67cee8 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x5d, 4) | inferred |
| 261 | 0x67cee8 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x5d, 4) | inferred |
| 262 | 0x67cee8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | inferred |
| 263 | 0x67cee8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4) | inferred |
| 264 | 0x67cee8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4) | inferred |
| 265 | 0x67cee8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | inferred |
| 266 | 0x67cee8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4) | inferred |
| 267 | 0x67cee8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | inferred |
| 268 | 0x67cee8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x5d, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x5d, 4) | inferred |
| 269 | 0x67cee8 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x5d, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x5d, 4) | inferred |
| 270 | 0x67cee8 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x5d, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x5d, 4) | inferred |
| 271 | 0x67cee8 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x5d, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x5d, 4) | inferred |
| 272 | 0x67cee8 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x5d, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x5d, 4) | inferred |
| 273 | 0x67cee8 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x5d, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x5d, 4) | inferred |
| 274 | 0x67cee8 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x5d, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x5d, 4) | inferred |
| 275 | 0x67cee8 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x5d, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x5d, 4) | inferred |
| 276 | 0x67cee8 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x5d, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x5d, 4) | inferred |
| 277 | 0x67cef0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 278 | 0x67cef0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x60, 4) | inferred |
| 279 | 0x67cef0 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x60, 4) | inferred |
| 280 | 0x67cef0 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x60, 4) | inferred |
| 281 | 0x67cef0 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x60, 4) | inferred |
| 282 | 0x67cef0 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x60, 4) | inferred |
| 283 | 0x67cef0 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x60, 4) | inferred |
| 284 | 0x67cef0 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x60, 4) | inferred |
| 285 | 0x67cef0 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x60, 4) | inferred |
| 286 | 0x67cef0 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x60, 4) | inferred |
| 287 | 0x67cef0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | inferred |
| 288 | 0x67cef0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x60, 4) | inferred |
| 289 | 0x67cef0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x60, 4) | inferred |
| 290 | 0x67cef0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x60, 4) | inferred |
| 291 | 0x67cef0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x60, 4) | inferred |
| 292 | 0x67cef0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x60, 4) | inferred |
| 293 | 0x67cef0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x60, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x60, 4) | inferred |
| 294 | 0x67cef0 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x60, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x60, 4) | inferred |
| 295 | 0x67cef0 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x60, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x60, 4) | inferred |
| 296 | 0x67cef0 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x60, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x60, 4) | inferred |
| 297 | 0x67cef0 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x60, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x60, 4) | inferred |
| 298 | 0x67cef0 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x60, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x60, 4) | inferred |
| 299 | 0x67cef0 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x60, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x60, 4) | inferred |
| 300 | 0x67cef0 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x60, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x60, 4) | inferred |
| 301 | 0x67cef0 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x60, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x60, 4) | inferred |
| 302 | 0x67cf08 | *((register, 0x4000, 8)) = (ram, 0xa85584, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85584, 4) | exact |
| 303 | 0x67cf08 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x6a, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x6a, 4) | inferred |
| 304 | 0x67cf08 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x6a, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x6a, 4) | inferred |
| 305 | 0x67cf08 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x6a, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x6a, 4) | inferred |
| 306 | 0x67cf08 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x6a, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x6a, 4) | inferred |
| 307 | 0x67cf08 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x6a, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x6a, 4) | inferred |
| 308 | 0x67cf08 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x6a, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x6a, 4) | inferred |
| 309 | 0x67cf08 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x6a, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x6a, 4) | inferred |
| 310 | 0x67cf08 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x6a, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x6a, 4) | inferred |
| 311 | 0x67cf08 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x6a, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x6a, 4) | inferred |
| 312 | 0x67cf0c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 313 | 0x67cf0c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x6c, 4) | inferred |
| 314 | 0x67cf0c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x6c, 4) | inferred |
| 315 | 0x67cf0c | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x6c, 4) | inferred |
| 316 | 0x67cf0c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x6c, 4) | inferred |
| 317 | 0x67cf0c | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x6c, 4) | inferred |
| 318 | 0x67cf0c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x6c, 4) | inferred |
| 319 | 0x67cf0c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x6c, 4) | inferred |
| 320 | 0x67cf0c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x6c, 4) | inferred |
| 321 | 0x67cf0c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x6c, 4) | inferred |
| 322 | 0x67cf0c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4) | inferred |
| 323 | 0x67cf0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4) | inferred |
| 324 | 0x67cf0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6c, 4) | inferred |
| 325 | 0x67cf0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4) | inferred |
| 326 | 0x67cf0c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4) | inferred |
| 327 | 0x67cf0c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6c, 4) | inferred |
| 328 | 0x67cf0c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x6c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x6c, 4) | inferred |
| 329 | 0x67cf0c | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x6c, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x6c, 4) | inferred |
| 330 | 0x67cf0c | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x6c, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x6c, 4) | inferred |
| 331 | 0x67cf0c | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x6c, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x6c, 4) | inferred |
| 332 | 0x67cf0c | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x6c, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x6c, 4) | inferred |
| 333 | 0x67cf0c | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x6c, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x6c, 4) | inferred |
| 334 | 0x67cf0c | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x6c, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x6c, 4) | inferred |
| 335 | 0x67cf0c | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x6c, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x6c, 4) | inferred |
| 336 | 0x67cf0c | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x6c, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x6c, 4) | inferred |
| 337 | 0x67cf14 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 338 | 0x67cf14 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x6f, 4) | inferred |
| 339 | 0x67cf14 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x6f, 4) | inferred |
| 340 | 0x67cf14 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x6f, 4) | inferred |
| 341 | 0x67cf14 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x6f, 4) | inferred |
| 342 | 0x67cf14 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x6f, 4) | inferred |
| 343 | 0x67cf14 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4) | inferred |
| 344 | 0x67cf14 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x6f, 4) | inferred |
| 345 | 0x67cf14 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x6f, 4) | inferred |
| 346 | 0x67cf14 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x6f, 4) | inferred |
| 347 | 0x67cf14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4) | inferred |
| 348 | 0x67cf14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4) | inferred |
| 349 | 0x67cf14 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4) | inferred |
| 350 | 0x67cf14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4) | inferred |
| 351 | 0x67cf14 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x6f, 4) | inferred |
| 352 | 0x67cf14 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6f, 4) | inferred |
| 353 | 0x67cf14 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x6f, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x6f, 4) | inferred |
| 354 | 0x67cf14 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x6f, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x6f, 4) | inferred |
| 355 | 0x67cf14 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x6f, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x6f, 4) | inferred |
| 356 | 0x67cf14 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x6f, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x6f, 4) | inferred |
| 357 | 0x67cf14 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x6f, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x6f, 4) | inferred |
| 358 | 0x67cf14 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x6f, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x6f, 4) | inferred |
| 359 | 0x67cf14 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x6f, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x6f, 4) | inferred |
| 360 | 0x67cf14 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x6f, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x6f, 4) | inferred |
| 361 | 0x67cf14 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x6f, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x6f, 4) | inferred |
| 362 | 0x67cf1c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 363 | 0x67cf1c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x72, 4) | inferred |
| 364 | 0x67cf1c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x72, 4) | inferred |
| 365 | 0x67cf1c | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x72, 4) | inferred |
| 366 | 0x67cf1c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x72, 4) | inferred |
| 367 | 0x67cf1c | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x72, 4) | inferred |
| 368 | 0x67cf1c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x72, 4) | inferred |
| 369 | 0x67cf1c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x72, 4) | inferred |
| 370 | 0x67cf1c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x72, 4) | inferred |
| 371 | 0x67cf1c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x72, 4) | inferred |
| 372 | 0x67cf1c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x72, 4) | inferred |
| 373 | 0x67cf1c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x72, 4) | inferred |
| 374 | 0x67cf1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x72, 4) | inferred |
| 375 | 0x67cf1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x72, 4) | inferred |
| 376 | 0x67cf1c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x72, 4) | inferred |
| 377 | 0x67cf1c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x72, 4) | inferred |
| 378 | 0x67cf1c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x72, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x72, 4) | inferred |
| 379 | 0x67cf1c | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x72, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x72, 4) | inferred |
| 380 | 0x67cf1c | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x72, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x72, 4) | inferred |
| 381 | 0x67cf1c | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x72, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x72, 4) | inferred |
| 382 | 0x67cf1c | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x72, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x72, 4) | inferred |
| 383 | 0x67cf1c | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x72, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x72, 4) | inferred |
| 384 | 0x67cf1c | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x72, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x72, 4) | inferred |
| 385 | 0x67cf1c | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x72, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x72, 4) | inferred |
| 386 | 0x67cf1c | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x72, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x72, 4) | inferred |
| 387 | 0x67cf34 | *((register, 0x4000, 8)) = (ram, 0xa85588, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa85588, 4) | exact |
| 388 | 0x67cf34 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x7c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x7c, 4) | inferred |
| 389 | 0x67cf34 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x7c, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x7c, 4) | inferred |
| 390 | 0x67cf34 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x7c, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x7c, 4) | inferred |
| 391 | 0x67cf34 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x7c, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x7c, 4) | inferred |
| 392 | 0x67cf34 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x7c, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x7c, 4) | inferred |
| 393 | 0x67cf34 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x7c, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x7c, 4) | inferred |
| 394 | 0x67cf34 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x7c, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x7c, 4) | inferred |
| 395 | 0x67cf34 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x7c, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x7c, 4) | inferred |
| 396 | 0x67cf34 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x7c, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x7c, 4) | inferred |
| 397 | 0x67cf38 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 398 | 0x67cf38 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x7e, 4) | inferred |
| 399 | 0x67cf38 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x7e, 4) | inferred |
| 400 | 0x67cf38 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x7e, 4) | inferred |
| 401 | 0x67cf38 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4) | inferred |
| 402 | 0x67cf38 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x7e, 4) | inferred |
| 403 | 0x67cf38 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x7e, 4) | inferred |
| 404 | 0x67cf38 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x7e, 4) | inferred |
| 405 | 0x67cf38 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x7e, 4) | inferred |
| 406 | 0x67cf38 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x7e, 4) | inferred |
| 407 | 0x67cf38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4) | inferred |
| 408 | 0x67cf38 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4) | inferred |
| 409 | 0x67cf38 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4) | inferred |
| 410 | 0x67cf38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | inferred |
| 411 | 0x67cf38 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x7e, 4) | inferred |
| 412 | 0x67cf38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4) | inferred |
| 413 | 0x67cf38 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x7e, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x7e, 4) | inferred |
| 414 | 0x67cf38 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x7e, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x7e, 4) | inferred |
| 415 | 0x67cf38 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x7e, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x7e, 4) | inferred |
| 416 | 0x67cf38 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x7e, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x7e, 4) | inferred |
| 417 | 0x67cf38 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x7e, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x7e, 4) | inferred |
| 418 | 0x67cf38 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x7e, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x7e, 4) | inferred |
| 419 | 0x67cf38 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x7e, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x7e, 4) | inferred |
| 420 | 0x67cf38 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x7e, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x7e, 4) | inferred |
| 421 | 0x67cf38 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x7e, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x7e, 4) | inferred |
| 422 | 0x67cf40 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 423 | 0x67cf40 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x81, 4) | inferred |
| 424 | 0x67cf40 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x81, 4) | inferred |
| 425 | 0x67cf40 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x81, 4) | inferred |
| 426 | 0x67cf40 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x81, 4) | inferred |
| 427 | 0x67cf40 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x81, 4) | inferred |
| 428 | 0x67cf40 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x81, 4) | inferred |
| 429 | 0x67cf40 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x81, 4) | inferred |
| 430 | 0x67cf40 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x81, 4) | inferred |
| 431 | 0x67cf40 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x81, 4) | inferred |
| 432 | 0x67cf40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x81, 4) | inferred |
| 433 | 0x67cf40 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x81, 4) | inferred |
| 434 | 0x67cf40 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x81, 4) | inferred |
| 435 | 0x67cf40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x81, 4) | inferred |
| 436 | 0x67cf40 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x81, 4) | inferred |
| 437 | 0x67cf40 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x81, 4) | inferred |
| 438 | 0x67cf40 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x81, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x81, 4) | inferred |
| 439 | 0x67cf40 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x81, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x81, 4) | inferred |
| 440 | 0x67cf40 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x81, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x81, 4) | inferred |
| 441 | 0x67cf40 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x81, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x81, 4) | inferred |
| 442 | 0x67cf40 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x81, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x81, 4) | inferred |
| 443 | 0x67cf40 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x81, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x81, 4) | inferred |
| 444 | 0x67cf40 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x81, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x81, 4) | inferred |
| 445 | 0x67cf40 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x81, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x81, 4) | inferred |
| 446 | 0x67cf40 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x81, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x81, 4) | inferred |
| 447 | 0x67cf48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 448 | 0x67cf48 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x84, 4) | inferred |
| 449 | 0x67cf48 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x84, 4) | inferred |
| 450 | 0x67cf48 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x84, 4) | inferred |
| 451 | 0x67cf48 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x84, 4) | inferred |
| 452 | 0x67cf48 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x84, 4) | inferred |
| 453 | 0x67cf48 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x84, 4) | inferred |
| 454 | 0x67cf48 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x84, 4) | inferred |
| 455 | 0x67cf48 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x84, 4) | inferred |
| 456 | 0x67cf48 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x84, 4) | inferred |
| 457 | 0x67cf48 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | inferred |
| 458 | 0x67cf48 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x84, 4) | inferred |
| 459 | 0x67cf48 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x84, 4) | inferred |
| 460 | 0x67cf48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | inferred |
| 461 | 0x67cf48 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x84, 4) | inferred |
| 462 | 0x67cf48 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x84, 4) | inferred |
| 463 | 0x67cf48 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x84, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x84, 4) | inferred |
| 464 | 0x67cf48 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x84, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x84, 4) | inferred |
| 465 | 0x67cf48 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x84, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x84, 4) | inferred |
| 466 | 0x67cf48 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x84, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x84, 4) | inferred |
| 467 | 0x67cf48 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x84, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x84, 4) | inferred |
| 468 | 0x67cf48 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x84, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x84, 4) | inferred |
| 469 | 0x67cf48 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x84, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x84, 4) | inferred |
| 470 | 0x67cf48 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x84, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x84, 4) | inferred |
| 471 | 0x67cf48 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x84, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x84, 4) | inferred |
| 472 | 0x67cf60 | *((register, 0x4000, 8)) = (ram, 0xa8558c, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa8558c, 4) | exact |
| 473 | 0x67cf60 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x8e, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x8e, 4) | inferred |
| 474 | 0x67cf60 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x8e, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x8e, 4) | inferred |
| 475 | 0x67cf60 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x8e, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x8e, 4) | inferred |
| 476 | 0x67cf60 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x8e, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x8e, 4) | inferred |
| 477 | 0x67cf60 | (ram, 0xa8558c, 4) = indirect((ram, 0xa8558c, 4), (const, 0x8e, 4)) | (ram, 0xa8558c, 4) | (ram, 0xa8558c, 4), (const, 0x8e, 4) | inferred |
| 478 | 0x67cf60 | (ram, 0xa85590, 4) = indirect((ram, 0xa85590, 4), (const, 0x8e, 4)) | (ram, 0xa85590, 4) | (ram, 0xa85590, 4), (const, 0x8e, 4) | inferred |
| 479 | 0x67cf60 | (ram, 0xa85594, 4) = indirect((ram, 0xa85594, 4), (const, 0x8e, 4)) | (ram, 0xa85594, 4) | (ram, 0xa85594, 4), (const, 0x8e, 4) | inferred |
| 480 | 0x67cf60 | (ram, 0xa85598, 4) = indirect((ram, 0xa85598, 4), (const, 0x8e, 4)) | (ram, 0xa85598, 4) | (ram, 0xa85598, 4), (const, 0x8e, 4) | inferred |
| 481 | 0x67cf60 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x8e, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x8e, 4) | inferred |
| 482 | 0x67cf64 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 483 | 0x67cf64 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x90, 4) | inferred |
| 484 | 0x67cf64 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x90, 4) | inferred |
| 485 | 0x67cf64 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x90, 4) | inferred |
| 486 | 0x67cf64 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x90, 4) | inferred |
| 487 | 0x67cf64 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x90, 4) | inferred |
| 488 | 0x67cf64 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x90, 4) | inferred |
| 489 | 0x67cf64 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x90, 4) | inferred |
| 490 | 0x67cf64 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x90, 4) | inferred |
| 491 | 0x67cf64 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x90, 4) | inferred |
| 492 | 0x67cf64 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | inferred |
| 493 | 0x67cf64 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x90, 4) | inferred |
| 494 | 0x67cf64 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x90, 4) | inferred |
| 495 | 0x67cf64 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | inferred |
| 496 | 0x67cf64 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x90, 4) | inferred |
| 497 | 0x67cf64 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | inferred |
| 498 | 0x67cf64 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x90, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x90, 4) | inferred |
| 499 | 0x67cf64 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x90, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x90, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -151 | local_97 | undefined1 | local | 0 | 0 | 0 |
| -150 | local_96 | undefined1 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1[16] | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1[16] | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1[16] | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x67ce3c\n0x67d014"]
    BB1["Block 1\n0x67d018\n0x67d048"]
    BB2["Block 2\n0x67d04c\n0x67d050"]
    BB3["Block 3\n0x67d054\n0x67d084"]
    BB4["Block 4\n0x67d088\n0x67d08c"]
    BB5["Block 5\n0x67d090\n0x67d0c0"]
    BB6["Block 6\n0x67d0c4\n0x67d0c8"]
    BB7["Block 7\n0x67d0cc\n0x67d0fc"]
    BB8["Block 8\n0x67d100\n0x67d104"]
    BB9["Block 9\n0x67d108\n0x67d11c"]
    BB10["Block 10\n0x67d120\n0x67d1b4"]
    BB11["Block 11\n0x67d1b8\n0x67d1c4"]
    BB12["Block 12\n0x67d1e4\n0x67d1e4"]
    BB13["Block 13\n0x67d1c8\n0x67d1e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67ce3c | 0x67d014 | 0 | 1 |
| 1 | 0x67d018 | 0x67d048 | 2 | 2 |
| 2 | 0x67d04c | 0x67d050 | 1 | 1 |
| 3 | 0x67d054 | 0x67d084 | 2 | 2 |
| 4 | 0x67d088 | 0x67d08c | 1 | 1 |
| 5 | 0x67d090 | 0x67d0c0 | 2 | 2 |
| 6 | 0x67d0c4 | 0x67d0c8 | 1 | 1 |
| 7 | 0x67d0cc | 0x67d0fc | 2 | 2 |
| 8 | 0x67d100 | 0x67d104 | 1 | 2 |
| 9 | 0x67d108 | 0x67d11c | 1 | 1 |
| 10 | 0x67d120 | 0x67d1b4 | 2 | 2 |
| 11 | 0x67d1b8 | 0x67d1c4 | 2 | 2 |
| 12 | 0x67d1e4 | 0x67d1e4 | 1 | 0 |
| 13 | 0x67d1c8 | 0x67d1e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x67ce3c\n0x67d017"]
    BB1["Block 1\n0x67d018\n0x67d04b"]
    BB2["Block 2\n0x67d04c\n0x67d053"]
    BB3["Block 3\n0x67d054\n0x67d087"]
    BB4["Block 4\n0x67d088\n0x67d08f"]
    BB5["Block 5\n0x67d090\n0x67d0c3"]
    BB6["Block 6\n0x67d0c4\n0x67d0cb"]
    BB7["Block 7\n0x67d0cc\n0x67d0ff"]
    BB8["Block 8\n0x67d100\n0x67d107"]
    BB9["Block 9\n0x67d108\n0x67d11f"]
    BB10["Block 10\n0x67d120\n0x67d1b7"]
    BB11["Block 11\n0x67d1b8\n0x67d1c7"]
    BB12["Block 12\n0x67d1c8\n0x67d1e3"]
    BB13["Block 13\n0x67d1e4\n0x67d1e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67ce3c | 0x67d017 | 119 |
| 1 | 0x67d018 | 0x67d04b | 13 |
| 2 | 0x67d04c | 0x67d053 | 2 |
| 3 | 0x67d054 | 0x67d087 | 13 |
| 4 | 0x67d088 | 0x67d08f | 2 |
| 5 | 0x67d090 | 0x67d0c3 | 13 |
| 6 | 0x67d0c4 | 0x67d0cb | 2 |
| 7 | 0x67d0cc | 0x67d0ff | 13 |
| 8 | 0x67d100 | 0x67d107 | 2 |
| 9 | 0x67d108 | 0x67d11f | 6 |
| 10 | 0x67d120 | 0x67d1b7 | 38 |
| 11 | 0x67d1b8 | 0x67d1c7 | 4 |
| 12 | 0x67d1c8 | 0x67d1e3 | 7 |
| 13 | 0x67d1e4 | 0x67d1e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31b7e0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    None_callee[""]
    Save -->|"call"| None_callee
    CloseHideOutGaragesBeforeSave_callee["CloseHideOutGaragesBeforeSave"]
    Save -->|"call"| CloseHideOutGaragesBeforeSave_callee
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
    strcpy_callee["strcpy"]
    Save -->|"call"| strcpy_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Save -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CGarages` | `0x32d250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67ce54` | No | No |  |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` | `0x67ce60` | No | Yes | CloseHideOutGaragesBeforeSave |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ce68` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ce84` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ce8c` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ce9c` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ceac` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cebc` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cec4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cee0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cee8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cef0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cf0c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cf14` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cf1c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cf38` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cf40` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cf48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cf64` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cf6c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cf74` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cf88` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cf90` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cf98` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cfac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cfb4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cfbc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cfd0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cfd8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cfe0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cffc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d004` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d01c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d038` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d040` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d058` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d074` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d07c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d094` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d0b0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d0b8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d0d0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d0ec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d0f4` | No | Yes | free |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x67d170` | No | Yes | strcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d180` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x67d190` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d19c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d1a4` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67d1e4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479d8` | — | — | DATA | No | Yes |
| `0x32d25c` | CGarages::Save | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x87c130` | — | — | INDIRECTION | No | Yes |
| `0x8df7b0` | — | — | DATA | No | Yes |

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

