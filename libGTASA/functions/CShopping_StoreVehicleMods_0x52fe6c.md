# Function: `StoreVehicleMods`

> **Qualified Name:** `CShopping::StoreVehicleMods`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fe6c` |
| **Signature** | `void StoreVehicleMods(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x52fe6c` .. `0x52ff63` |

## Function Metadata

**Comment:**

shopping.cpp:1156
DWARF DIE: 74a875
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52fe6c
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void StoreVehicleMods(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: eDoors | eDoors
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* shopping.cpp:1156
   DWARF DIE: 74a875
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::StoreVehicleMods(void)

{
  int8 iVar1;
  uint32 uVar2;
  CVehicle *pCVar3;
  int32 iVar4;
  eDoors DoorID;
  long lVar5;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = FindPlayerVehicle(-1,false);
  gStoredVehicleMods._22_8_ = *(undefined8 *)(pCVar3->m_upgrades + 0xb);
  gStoredVehicleMods._16_6_ = (undefined6)((ulong)*(undefined8 *)(pCVar3->m_upgrades + 7) >> 0x10);
  gStoredVehicleMods._0_8_ = *(undefined8 *)pCVar3->m_upgrades;
  gStoredVehicleMods._8_6_ = (undefined6)*(undefined8 *)(pCVar3->m_upgrades + 4);
  gStoredVehicleMods[7] = (int16)((ulong)*(undefined8 *)(pCVar3->m_upgrades + 4) >> 0x30);
  if (pCVar3->m_baseVehicleType == 0) {
    lVar5 = 0;
    pCVar3 = pCVar3 + 1;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAutomobile * pCar@[???] */
      iVar1 = '\0';
      switch((int)lVar5) {
      case 2:
        iVar4 = 2;
        goto LAB_0052ff08;
      case 4:
        iVar4 = 3;
        goto LAB_0052ff08;
      case 5:
        uVar2 = CDamageManager::GetWheelStatus((CDamageManager *)pCVar3,0);
        iVar1 = (int8)uVar2;
        break;
      case 7:
        iVar4 = 1;
LAB_0052ff08:
        uVar2 = CDamageManager::GetWheelStatus((CDamageManager *)pCVar3,iVar4);
        iVar1 = (int8)uVar2;
        break;
      case 0xc:
        iVar4 = 5;
        goto LAB_0052ff20;
      case 0xd:
        iVar4 = 6;
LAB_0052ff20:
        uVar2 = CDamageManager::GetPanelStatus((CDamageManager *)pCVar3,iVar4);
        iVar1 = (int8)uVar2;
        break;
      case 0x10:
        DoorID = BONNET;
        goto LAB_0052ff40;
      case 0x11:
        DoorID = BOOT;
LAB_0052ff40:
        uVar2 = CDamageManager::GetDoorStatus((CDamageManager *)pCVar3,DoorID);
        iVar1 = (int8)uVar2;
      }
      gComponentDamageState[lVar5] = iVar1;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x19);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fe84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x52fe84` | **INDIRECT** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52fe84` | **INDIRECT** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52fe84` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x52fe84` | **INDIRECT** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x52fe84` | **INDIRECT** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52fe88` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52fe88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x52fe8c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 9 | `0x52fe8c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 10 | `0x52fe8c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52fe8c` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000086, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x52fe8c` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 13 | `0x52fe8c` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x52fe98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x52fe9c` | **SUBPIECE** | `(ram, 0xb05880, 6)` | `(unique, 0x100000d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x52fe9c` | **INT_RIGHT** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x52fe9c` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18 | `0x52fea0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 19 | `0x52fea0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 20 | `0x52fea0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x52fea0` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x52fea0` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 23 | `0x52fea0` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x52fea4` | **SUBPIECE** | `(ram, 0xb05878, 6)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x52fea4` | **SUBPIECE** | `(ram, 0xb0587e, 2)` | `(unique, 0x100000de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x52fea4` | **INT_RIGHT** | `(unique, 0x100000de, 8)` | `(unique, 0x1000010e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x52fea4` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 28 | `0x52fea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x52fea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x52feac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x52feac` | **CBRANCH** | `` | `(ram, 0x52ff54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x52feb8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x52febc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x52fec8` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x52fec8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x52fec8` | **MULTIEQUAL** | `(ram, 0xb05870, 8)` | `(register, 0x5000, 8), (ram, 0xb05870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x52fec8` | **MULTIEQUAL** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (ram, 0xb05878, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x52fec8` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x52fec8` | **MULTIEQUAL** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (ram, 0xb05880, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x52fec8` | **MULTIEQUAL** | `(ram, 0xb05886, 8)` | `(register, 0x5008, 8), (ram, 0xb05886, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x52fed0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x52fee0` | **BRANCHIND** | `` | `(register, 0x40a0, 4)` | Indirect (computed) branch; target from register/memory |
| 43 | `0x52fee4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 44 | `0x52fee8` | **BRANCH** | `` | `(ram, 0x52ff08, 1)` | Unconditional jump to target address |
| 45 | `0x52feec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 46 | `0x52fef0` | **BRANCH** | `` | `(ram, 0x52ff08, 1)` | Unconditional jump to target address |
| 47 | `0x52fefc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x10000126, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x52fefc` | **INDIRECT** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x52fefc` | **INDIRECT** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x52fefc` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x52fefc` | **INDIRECT** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x52fefc` | **INDIRECT** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52fefc` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x52fefc` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x52ff00` | **BRANCH** | `` | `(ram, 0x52ff44, 1)` | Unconditional jump to target address |
| 56 | `0x52ff04` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 57 | `0x52ff08` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x52ff0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x1000012e, 8), (register, 0x4008, 4)` | Direct function call |
| 59 | `0x52ff0c` | **INDIRECT** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x52ff0c` | **INDIRECT** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x52ff0c` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x52ff0c` | **INDIRECT** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x52ff0c` | **INDIRECT** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x52ff0c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x52ff0c` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x52ff10` | **BRANCH** | `` | `(ram, 0x52ff44, 1)` | Unconditional jump to target address |
| 67 | `0x52ff14` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 68 | `0x52ff18` | **BRANCH** | `` | `(ram, 0x52ff20, 1)` | Unconditional jump to target address |
| 69 | `0x52ff1c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 70 | `0x52ff20` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x52ff24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x1000011e, 8), (register, 0x4008, 4)` | Direct function call |
| 72 | `0x52ff24` | **INDIRECT** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x52ff24` | **INDIRECT** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x52ff24` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x52ff24` | **INDIRECT** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x52ff24` | **INDIRECT** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x52ff24` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x52ff24` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x52ff28` | **BRANCH** | `` | `(ram, 0x52ff44, 1)` | Unconditional jump to target address |
| 80 | `0x52ff30` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x52ff34` | **BRANCH** | `` | `(ram, 0x52ff40, 1)` | Unconditional jump to target address |
| 82 | `0x52ff38` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x52ff40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x10000116, 8), (register, 0x4008, 4)` | Direct function call |
| 84 | `0x52ff40` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x52ff40` | **INDIRECT** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x52ff40` | **INDIRECT** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x52ff40` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x52ff40` | **INDIRECT** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x52ff40` | **INDIRECT** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x52ff40` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x52ff40` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x52ff44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x52ff44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 94 | `0x52ff44` | **INDIRECT** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x52ff44` | **MULTIEQUAL** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x52ff44` | **INDIRECT** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x52ff44` | **MULTIEQUAL** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x52ff44` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x52ff44` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x52ff44` | **INDIRECT** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x52ff44` | **MULTIEQUAL** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x52ff44` | **INDIRECT** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x52ff44` | **MULTIEQUAL** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x52ff44` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x52ff44` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x52ff48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x52ff4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x19, 8)` | Integer inequality comparison (!=) |
| 108 | `0x52ff50` | **CBRANCH** | `` | `(ram, 0x52fec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x52ff54` | **MULTIEQUAL** | `(ram, 0xb05870, 8)` | `(register, 0x5000, 8), (ram, 0xb05870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x52ff54` | **MULTIEQUAL** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6), (ram, 0xb05878, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x52ff54` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x52ff54` | **MULTIEQUAL** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6), (ram, 0xb05880, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x52ff54` | **MULTIEQUAL** | `(ram, 0xb05886, 8)` | `(register, 0x5008, 8), (ram, 0xb05886, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x52ff60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x52ff60` | **COPY** | `(ram, 0xb05870, 8)` | `(ram, 0xb05870, 8)` | Direct copy/assignment of a value |
| 116 | `0x52ff60` | **COPY** | `(ram, 0xb05878, 6)` | `(ram, 0xb05878, 6)` | Direct copy/assignment of a value |
| 117 | `0x52ff60` | **COPY** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2)` | Direct copy/assignment of a value |
| 118 | `0x52ff60` | **COPY** | `(ram, 0xb05880, 6)` | `(ram, 0xb05880, 6)` | Direct copy/assignment of a value |
| 119 | `0x52ff60` | **COPY** | `(ram, 0xb05886, 8)` | `(ram, 0xb05886, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 174 | 583 | 409 |
| uVar2 | (register, 0x4000, 4) | ? | — | 184 | 584 | 400 |
| uVar2 | (register, 0x4000, 4) | ? | — | 197 | 586 | 389 |
| uVar2 | (register, 0x4000, 4) | ? | — | 191 | 585 | 394 |
| iVar1 | (register, 0x4000, 1) | ? | — | 130 | 587 | 457 |
| iVar1 | (register, 0x4000, 1) | ? | — | 582 | 587 | 5 |
| iVar1 | (register, 0x4000, 1) | ? | — | 583 | 587 | 4 |
| iVar1 | (register, 0x4000, 1) | ? | — | 584 | 587 | 3 |
| iVar1 | (register, 0x4000, 1) | ? | — | 585 | 587 | 2 |
| iVar1 | (register, 0x4000, 1) | ? | — | 586 | 587 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 184 | 473 | 289 |
| iVar4 | (register, 0x4008, 4) | ? | — | 472 | 473 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 473 | 474 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 191 | 468 | 277 |
| iVar4 | (register, 0x4008, 4) | ? | — | 468 | 470 | 2 |
| iVar4 | (register, 0x4008, 4) | ? | — | 467 | 468 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 468 | 469 | 1 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 597 | 612 | 15 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 29 | 597 | 568 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 134 | 419 | 285 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 129 | 419 | 290 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 71 | 419 | 348 |
| DoorID | (register, 0x4008, 4) | ? | — | 174 | 476 | 302 |
| DoorID | (register, 0x4008, 4) | ? | — | 476 | 477 | 1 |
| DoorID | (register, 0x4008, 4) | ? | — | 475 | 476 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 1) | 0x52ff44 | STORE@0x52ff44 |
| iVar4 | (register, 0x4008, 4) | 0x52ff20 | CALL@0x52ff24 |
| iVar4 | (register, 0x4008, 4) | 0x52ff08 | CALL@0x52ff0c |
| lVar5 | (register, 0x40a0, 8) | 0x52fec8 | SUBPIECE@0x52fec8, PTRADD@0x52ff44, INT_ADD@0x52ff48 |
| DoorID | (register, 0x4008, 4) | 0x52ff40 | CALL@0x52ff40 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 61

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52fe6c | — |
| block_1 | BlockNode | B1 | 0x52feb0 | — |
| block_2 | BlockNode | B2 | 0x52fec8 | — |
| block_3 | BlockNode | B3 | 0x52ff38 | — |
| block_4 | BlockNode | B4 | 0x52ff2c | — |
| block_5 | BlockNode | B5 | 0x52ff40 | — |
| block_6 | BlockNode | B6 | 0x52ff1c | — |
| block_7 | BlockNode | B7 | 0x52ff14 | — |
| block_8 | BlockNode | B8 | 0x52ff20 | — |
| block_9 | BlockNode | B9 | 0x52ff04 | — |
| block_10 | BlockNode | B10 | 0x52fef4 | — |
| block_11 | BlockNode | B11 | 0x52feec | — |
| block_12 | BlockNode | B12 | 0x52fee4 | — |
| block_13 | BlockNode | B13 | 0x52ff08 | — |
| block_14 | BlockNode | B14 | 0x52ff44 | — |
| block_15 | BlockNode | B15 | 0x52ff54 | — |
| stmt_0 | StmtNode | call | 0x52fe84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x52fe84 | 1 |
| expr_3 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52fe84 | 2 |
| expr_5 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52fe84 | 3 |
| expr_7 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52fe84 | 4 |
| expr_9 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52fe84 | 5 |
| expr_11 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52fe88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52fe88 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | load | 0x52fe8c | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_18 | StmtNode | load | 0x52fe8c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52fe8c | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52fe8c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000086, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x52fe8c | 12 |
| expr_25 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52fe8c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52fe98 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52fe9c | 15 |
| expr_31 | ExprNode | (ram, 0xb05880, 6) (unique, 0x100000d6, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52fe9c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000f6, 8), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52fe9c | 17 |
| expr_35 | ExprNode | (unique, 0x100000f6, 8) (register, 0x5000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x52fea0 | 18 |
| expr_37 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_38 | StmtNode | load | 0x52fea0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x52fea0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52fea0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x52fea0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000035, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52fea0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52fea4 | 24 |
| expr_49 | ExprNode | (ram, 0xb05878, 6) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52fea4 | 25 |
| expr_51 | ExprNode | (ram, 0xb0587e, 2) (unique, 0x100000de, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52fea4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000010e, 8), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x52fea4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010e, 8) (register, 0x5008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x52fea8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52fea8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52feac | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x52feac | 31 |
| expr_63 | ExprNode | None (ram, 0x52ff54, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x52feb8 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52febc | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52fec8 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52fec8 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52fec8 | 36 |
| expr_73 | ExprNode | (ram, 0xb05870, 8) (register, 0x5000, 8), (ram, 0xb05870, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52fec8 | 37 |
| expr_75 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (ram, 0xb05878, 6) | — | — |
| stmt_76 | StmtNode | assignment | 0x52fec8 | 38 |
| expr_77 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x52fec8 | 39 |
| expr_79 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (ram, 0xb05880, 6) | — | — |
| stmt_80 | StmtNode | assignment | 0x52fec8 | 40 |
| expr_81 | ExprNode | (ram, 0xb05886, 8) (register, 0x5008, 8), (ram, 0xb05886, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52fed0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x52fee0 | 42 |
| expr_85 | ExprNode | None (register, 0x40a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x52fee4 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x52fee8 | 44 |
| expr_89 | ExprNode | None (ram, 0x52ff08, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x52feec | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x52fef0 | 46 |
| expr_93 | ExprNode | None (ram, 0x52ff08, 1) | — | — |
| stmt_94 | StmtNode | call | 0x52fefc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x10000126, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x52fefc | 48 |
| expr_97 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (const, 0xc5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52fefc | 49 |
| expr_99 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (const, 0xc5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52fefc | 50 |
| expr_101 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0xc5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x52fefc | 51 |
| expr_103 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (const, 0xc5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x52fefc | 52 |
| expr_105 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (const, 0xc5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x52fefc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x52fefc | 54 |
| expr_109 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x52ff00 | 55 |
| expr_111 | ExprNode | None (ram, 0x52ff44, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x52ff04 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52ff08 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_116 | StmtNode | call | 0x52ff0c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x1000012e, 8), (register,... | — | — |
| stmt_118 | StmtNode | assignment | 0x52ff0c | 59 |
| expr_119 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (const, 0xbf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x52ff0c | 60 |
| expr_121 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (const, 0xbf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x52ff0c | 61 |
| expr_123 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0xbf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x52ff0c | 62 |
| expr_125 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (const, 0xbf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x52ff0c | 63 |
| expr_127 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (const, 0xbf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x52ff0c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52ff0c | 65 |
| expr_131 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x52ff10 | 66 |
| expr_133 | ExprNode | None (ram, 0x52ff44, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x52ff14 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x52ff18 | 68 |
| expr_137 | ExprNode | None (ram, 0x52ff20, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x52ff1c | 69 |
| expr_139 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x52ff20 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_142 | StmtNode | call | 0x52ff24 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x32d100, 8), (unique, 0x1000011e, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x52ff24 | 72 |
| expr_145 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (const, 0xb8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x52ff24 | 73 |
| expr_147 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x52ff24 | 74 |
| expr_149 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x52ff24 | 75 |
| expr_151 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x52ff24 | 76 |
| expr_153 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (const, 0xb8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x52ff24 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x52ff24 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x52ff28 | 79 |
| expr_159 | ExprNode | None (ram, 0x52ff44, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x52ff30 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x52ff34 | 81 |
| expr_163 | ExprNode | None (ram, 0x52ff40, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x52ff38 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | call | 0x52ff40 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x10000116, 8), (register,... | — | — |
| stmt_168 | StmtNode | assignment | 0x52ff40 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x52ff40 | 85 |
| expr_171 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x52ff40 | 86 |
| expr_173 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x52ff40 | 87 |
| expr_175 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52ff40 | 88 |
| expr_177 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x52ff40 | 89 |
| expr_179 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x52ff40 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52ff40 | 91 |
| expr_183 | ExprNode | (unique, 0x10000116, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x52ff44 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | store | 0x52ff44 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x52ff44 | 94 |
| expr_189 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (const, 0x82, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52ff44 | 95 |
| expr_191 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb05870, 8)... | — | — |
| stmt_192 | StmtNode | assignment | 0x52ff44 | 96 |
| expr_193 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (const, 0x82, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x52ff44 | 97 |
| expr_195 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb05878, 6)... | — | — |
| stmt_196 | StmtNode | assignment | 0x52ff44 | 98 |
| expr_197 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x52ff44 | 99 |
| expr_199 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2)... | — | — |
| stmt_200 | StmtNode | assignment | 0x52ff44 | 100 |
| expr_201 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (const, 0x82, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52ff44 | 101 |
| expr_203 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb05880, 6)... | — | — |
| stmt_204 | StmtNode | assignment | 0x52ff44 | 102 |
| expr_205 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (const, 0x82, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x52ff44 | 103 |
| expr_207 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb05886, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x52ff44 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x52ff44 | 105 |
| expr_211 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xb0588e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52ff48 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x52ff4c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x19, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x52ff50 | 108 |
| expr_217 | ExprNode | None (ram, 0x52fec8, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x52ff54 | 109 |
| expr_219 | ExprNode | (ram, 0xb05870, 8) (register, 0x5000, 8), (ram, 0xb05870, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x52ff54 | 110 |
| expr_221 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6), (ram, 0xb05878, 6) | — | — |
| stmt_222 | StmtNode | assignment | 0x52ff54 | 111 |
| expr_223 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x52ff54 | 112 |
| expr_225 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6), (ram, 0xb05880, 6) | — | — |
| stmt_226 | StmtNode | assignment | 0x52ff54 | 113 |
| expr_227 | ExprNode | (ram, 0xb05886, 8) (register, 0x5008, 8), (ram, 0xb05886, 8) | — | — |
| stmt_228 | StmtNode | return | 0x52ff60 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52ff60 | 115 |
| expr_231 | ExprNode | (ram, 0xb05870, 8) (ram, 0xb05870, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x52ff60 | 116 |
| expr_233 | ExprNode | (ram, 0xb05878, 6) (ram, 0xb05878, 6) | — | — |
| stmt_234 | StmtNode | assignment | 0x52ff60 | 117 |
| expr_235 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x52ff60 | 118 |
| expr_237 | ExprNode | (ram, 0xb05880, 6) (ram, 0xb05880, 6) | — | — |
| stmt_238 | StmtNode | assignment | 0x52ff60 | 119 |
| expr_239 | ExprNode | (ram, 0xb05886, 8) (ram, 0xb05886, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52fe84 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x52fe84 | (ram, 0xb05870, 8) = indirect((ram, 0xb05870, 8), (const, 0x1d, 4)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x52fe84 | (ram, 0xb05878, 6) = indirect((ram, 0xb05878, 6), (const, 0x1d, 4)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (const, 0x1d, 4) | inferred |
| 3 | 0x52fe84 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x1d, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x1d, 4) | inferred |
| 4 | 0x52fe84 | (ram, 0xb05880, 6) = indirect((ram, 0xb05880, 6), (const, 0x1d, 4)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (const, 0x1d, 4) | inferred |
| 5 | 0x52fe84 | (ram, 0xb05886, 8) = indirect((ram, 0xb05886, 8), (const, 0x1d, 4)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (const, 0x1d, 4) | inferred |
| 6 | 0x52fe88 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 7 | 0x52fe88 | (unique, 0x23700, 8) = ptradd((unique, 0x10000076, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 8 | 0x52fe8c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 9 | 0x52fe8c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 10 | 0x52fe8c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 11 | 0x52fe8c | (unique, 0x1000002d, 8) = ptradd((unique, 0x10000086, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000086, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 12 | 0x52fe8c | (unique, 0x100000e6, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000002d, 8) | inferred |
| 13 | 0x52fe8c | (unique, 0x100000ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ee, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x52fe98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 15 | 0x52fe9c | (ram, 0xb05880, 6) = subpiece((unique, 0x100000d6, 8), (const, 0x0, 4)) | (ram, 0xb05880, 6) | (unique, 0x100000d6, 8), (const, 0x0, 4) | inferred |
| 16 | 0x52fe9c | (unique, 0x100000d6, 8) = int_right((unique, 0x100000f6, 8), (const, 0x10, 4)) | (unique, 0x100000d6, 8) | (unique, 0x100000f6, 8), (const, 0x10, 4) | inferred |
| 17 | 0x52fe9c | (unique, 0x100000f6, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000f6, 8) | (register, 0x5000, 8) | inferred |
| 18 | 0x52fea0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 19 | 0x52fea0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 20 | 0x52fea0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 21 | 0x52fea0 | (unique, 0x10000035, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 22 | 0x52fea0 | (unique, 0x100000fe, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000035, 8) | inferred |
| 23 | 0x52fea0 | (unique, 0x10000106, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x52fea4 | (ram, 0xb05878, 6) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (ram, 0xb05878, 6) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 25 | 0x52fea4 | (ram, 0xb0587e, 2) = subpiece((unique, 0x100000de, 8), (const, 0x0, 4)) | (ram, 0xb0587e, 2) | (unique, 0x100000de, 8), (const, 0x0, 4) | inferred |
| 26 | 0x52fea4 | (unique, 0x100000de, 8) = int_right((unique, 0x1000010e, 8), (const, 0x30, 4)) | (unique, 0x100000de, 8) | (unique, 0x1000010e, 8), (const, 0x30, 4) | inferred |
| 27 | 0x52fea4 | (unique, 0x1000010e, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000010e, 8) | (register, 0x5008, 8) | inferred |
| 28 | 0x52fea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x52fea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 30 | 0x52feac | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x52feac | if ((unique, 0x31300, 1)) goto (ram, 0x52ff54, 1) |  | (ram, 0x52ff54, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x52feb8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x52febc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 34 | 0x52fec8 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 35 | 0x52fec8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x52fec8 | (ram, 0xb05870, 8) = phi((register, 0x5000, 8), (ram, 0xb05870, 8)) | (ram, 0xb05870, 8) | (register, 0x5000, 8), (ram, 0xb05870, 8) | inferred |
| 37 | 0x52fec8 | (ram, 0xb05878, 6) = phi((ram, 0xb05878, 6), (ram, 0xb05878, 6)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (ram, 0xb05878, 6) | inferred |
| 38 | 0x52fec8 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 39 | 0x52fec8 | (ram, 0xb05880, 6) = phi((ram, 0xb05880, 6), (ram, 0xb05880, 6)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (ram, 0xb05880, 6) | inferred |
| 40 | 0x52fec8 | (ram, 0xb05886, 8) = phi((register, 0x5008, 8), (ram, 0xb05886, 8)) | (ram, 0xb05886, 8) | (register, 0x5008, 8), (ram, 0xb05886, 8) | inferred |
| 41 | 0x52fed0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x52fee0 | goto *((register, 0x40a0, 4)) |  | (register, 0x40a0, 4) | inferred |
| 43 | 0x52fee4 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 44 | 0x52fee8 | branch((ram, 0x52ff08, 1)) |  | (ram, 0x52ff08, 1) | inferred |
| 45 | 0x52feec | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 46 | 0x52fef0 | branch((ram, 0x52ff08, 1)) |  | (ram, 0x52ff08, 1) | inferred |
| 47 | 0x52fefc | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x10000126, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x10000126, 8), (const, 0x0, 4) | inferred |
| 48 | 0x52fefc | (ram, 0xb05870, 8) = indirect((ram, 0xb05870, 8), (const, 0xc5, 4)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (const, 0xc5, 4) | inferred |
| 49 | 0x52fefc | (ram, 0xb05878, 6) = indirect((ram, 0xb05878, 6), (const, 0xc5, 4)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (const, 0xc5, 4) | inferred |
| 50 | 0x52fefc | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xc5, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xc5, 4) | inferred |
| 51 | 0x52fefc | (ram, 0xb05880, 6) = indirect((ram, 0xb05880, 6), (const, 0xc5, 4)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (const, 0xc5, 4) | inferred |
| 52 | 0x52fefc | (ram, 0xb05886, 8) = indirect((ram, 0xb05886, 8), (const, 0xc5, 4)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (const, 0xc5, 4) | inferred |
| 53 | 0x52fefc | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x52fefc | (unique, 0x10000126, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x52ff00 | branch((ram, 0x52ff44, 1)) |  | (ram, 0x52ff44, 1) | inferred |
| 56 | 0x52ff04 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 57 | 0x52ff08 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 58 | 0x52ff0c | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x1000012e, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x1000012e, 8), (register, 0x4008, 4) | inferred |
| 59 | 0x52ff0c | (ram, 0xb05870, 8) = indirect((ram, 0xb05870, 8), (const, 0xbf, 4)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (const, 0xbf, 4) | inferred |
| 60 | 0x52ff0c | (ram, 0xb05878, 6) = indirect((ram, 0xb05878, 6), (const, 0xbf, 4)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (const, 0xbf, 4) | inferred |
| 61 | 0x52ff0c | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xbf, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xbf, 4) | inferred |
| 62 | 0x52ff0c | (ram, 0xb05880, 6) = indirect((ram, 0xb05880, 6), (const, 0xbf, 4)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (const, 0xbf, 4) | inferred |
| 63 | 0x52ff0c | (ram, 0xb05886, 8) = indirect((ram, 0xb05886, 8), (const, 0xbf, 4)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (const, 0xbf, 4) | inferred |
| 64 | 0x52ff0c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x52ff0c | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x52ff10 | branch((ram, 0x52ff44, 1)) |  | (ram, 0x52ff44, 1) | inferred |
| 67 | 0x52ff14 | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 68 | 0x52ff18 | branch((ram, 0x52ff20, 1)) |  | (ram, 0x52ff20, 1) | inferred |
| 69 | 0x52ff1c | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 70 | 0x52ff20 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 71 | 0x52ff24 | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x1000011e, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x1000011e, 8), (register, 0x4008, 4) | inferred |
| 72 | 0x52ff24 | (ram, 0xb05870, 8) = indirect((ram, 0xb05870, 8), (const, 0xb8, 4)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (const, 0xb8, 4) | inferred |
| 73 | 0x52ff24 | (ram, 0xb05878, 6) = indirect((ram, 0xb05878, 6), (const, 0xb8, 4)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (const, 0xb8, 4) | inferred |
| 74 | 0x52ff24 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xb8, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xb8, 4) | inferred |
| 75 | 0x52ff24 | (ram, 0xb05880, 6) = indirect((ram, 0xb05880, 6), (const, 0xb8, 4)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (const, 0xb8, 4) | inferred |
| 76 | 0x52ff24 | (ram, 0xb05886, 8) = indirect((ram, 0xb05886, 8), (const, 0xb8, 4)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (const, 0xb8, 4) | inferred |
| 77 | 0x52ff24 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x52ff24 | (unique, 0x1000011e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x52ff28 | branch((ram, 0x52ff44, 1)) |  | (ram, 0x52ff44, 1) | inferred |
| 80 | 0x52ff30 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x52ff34 | branch((ram, 0x52ff40, 1)) |  | (ram, 0x52ff40, 1) | inferred |
| 82 | 0x52ff38 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x52ff40 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x10000116, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x10000116, 8), (register, 0x4008, 4) | inferred |
| 84 | 0x52ff40 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 85 | 0x52ff40 | (ram, 0xb05870, 8) = indirect((ram, 0xb05870, 8), (const, 0xae, 4)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (const, 0xae, 4) | inferred |
| 86 | 0x52ff40 | (ram, 0xb05878, 6) = indirect((ram, 0xb05878, 6), (const, 0xae, 4)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (const, 0xae, 4) | inferred |
| 87 | 0x52ff40 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xae, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xae, 4) | inferred |
| 88 | 0x52ff40 | (ram, 0xb05880, 6) = indirect((ram, 0xb05880, 6), (const, 0xae, 4)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (const, 0xae, 4) | inferred |
| 89 | 0x52ff40 | (ram, 0xb05886, 8) = indirect((ram, 0xb05886, 8), (const, 0xae, 4)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (const, 0xae, 4) | inferred |
| 90 | 0x52ff40 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x52ff40 | (unique, 0x10000116, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000116, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x52ff44 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 93 | 0x52ff44 | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 94 | 0x52ff44 | (ram, 0xb05870, 8) = indirect((ram, 0xb05870, 8), (const, 0x82, 4)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (const, 0x82, 4) | inferred |
| 95 | 0x52ff44 | (ram, 0xb05870, 8) = phi((ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb05870, 8)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0xb05870, 8), (ram, 0... | inferred |
| 96 | 0x52ff44 | (ram, 0xb05878, 6) = indirect((ram, 0xb05878, 6), (const, 0x82, 4)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (const, 0x82, 4) | inferred |
| 97 | 0x52ff44 | (ram, 0xb05878, 6) = phi((ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb05878, 6)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0xb05878, 6), (ram, 0... | inferred |
| 98 | 0x52ff44 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x82, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x82, 4) | inferred |
| 99 | 0x52ff44 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0... | inferred |
| 100 | 0x52ff44 | (ram, 0xb05880, 6) = indirect((ram, 0xb05880, 6), (const, 0x82, 4)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (const, 0x82, 4) | inferred |
| 101 | 0x52ff44 | (ram, 0xb05880, 6) = phi((ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb05880, 6)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0xb05880, 6), (ram, 0... | inferred |
| 102 | 0x52ff44 | (ram, 0xb05886, 8) = indirect((ram, 0xb05886, 8), (const, 0x82, 4)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (const, 0x82, 4) | inferred |
| 103 | 0x52ff44 | (ram, 0xb05886, 8) = phi((ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb05886, 8)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0xb05886, 8), (ram, 0... | inferred |
| 104 | 0x52ff44 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 105 | 0x52ff44 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xb0588e, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xb0588e, 8) | inferred |
| 106 | 0x52ff48 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 107 | 0x52ff4c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x19, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x19, 8) | inferred |
| 108 | 0x52ff50 | if ((register, 0x108, 1)) goto (ram, 0x52fec8, 1) |  | (ram, 0x52fec8, 1), (register, 0x108, 1) | inferred |
| 109 | 0x52ff54 | (ram, 0xb05870, 8) = phi((register, 0x5000, 8), (ram, 0xb05870, 8)) | (ram, 0xb05870, 8) | (register, 0x5000, 8), (ram, 0xb05870, 8) | inferred |
| 110 | 0x52ff54 | (ram, 0xb05878, 6) = phi((ram, 0xb05878, 6), (ram, 0xb05878, 6)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6), (ram, 0xb05878, 6) | inferred |
| 111 | 0x52ff54 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 112 | 0x52ff54 | (ram, 0xb05880, 6) = phi((ram, 0xb05880, 6), (ram, 0xb05880, 6)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6), (ram, 0xb05880, 6) | inferred |
| 113 | 0x52ff54 | (ram, 0xb05886, 8) = phi((register, 0x5008, 8), (ram, 0xb05886, 8)) | (ram, 0xb05886, 8) | (register, 0x5008, 8), (ram, 0xb05886, 8) | inferred |
| 114 | 0x52ff60 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x52ff60 | (ram, 0xb05870, 8) = copy((ram, 0xb05870, 8)) | (ram, 0xb05870, 8) | (ram, 0xb05870, 8) | inferred |
| 116 | 0x52ff60 | (ram, 0xb05878, 6) = copy((ram, 0xb05878, 6)) | (ram, 0xb05878, 6) | (ram, 0xb05878, 6) | inferred |
| 117 | 0x52ff60 | (ram, 0xb0587e, 2) = copy((ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2) | inferred |
| 118 | 0x52ff60 | (ram, 0xb05880, 6) = copy((ram, 0xb05880, 6)) | (ram, 0xb05880, 6) | (ram, 0xb05880, 6) | inferred |
| 119 | 0x52ff60 | (ram, 0xb05886, 8) = copy((ram, 0xb05886, 8)) | (ram, 0xb05886, 8) | (ram, 0xb05886, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x52fe6c\n0x52feac"]
    BB1["Block 1\n0x52feb0\n0x52fec4"]
    BB2["Block 2\n0x52fec8\n0x52fee0"]
    BB3["Block 3\n0x52ff38\n0x52ff3c"]
    BB4["Block 4\n0x52ff2c\n0x52ff34"]
    BB5["Block 5\n0x52ff40\n0x52ff40"]
    BB6["Block 6\n0x52ff1c\n0x52ff1c"]
    BB7["Block 7\n0x52ff14\n0x52ff18"]
    BB8["Block 8\n0x52ff20\n0x52ff28"]
    BB9["Block 9\n0x52ff04\n0x52ff04"]
    BB10["Block 10\n0x52fef4\n0x52ff00"]
    BB11["Block 11\n0x52feec\n0x52fef0"]
    BB12["Block 12\n0x52fee4\n0x52fee8"]
    BB13["Block 13\n0x52ff08\n0x52ff10"]
    BB14["Block 14\n0x52ff44\n0x52ff50"]
    BB15["Block 15\n0x52ff54\n0x52ff60"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fe6c | 0x52feac | 0 | 2 |
| 1 | 0x52feb0 | 0x52fec4 | 1 | 1 |
| 2 | 0x52fec8 | 0x52fee0 | 2 | 9 |
| 3 | 0x52ff38 | 0x52ff3c | 1 | 1 |
| 4 | 0x52ff2c | 0x52ff34 | 1 | 1 |
| 5 | 0x52ff40 | 0x52ff40 | 2 | 1 |
| 6 | 0x52ff1c | 0x52ff1c | 1 | 1 |
| 7 | 0x52ff14 | 0x52ff18 | 1 | 1 |
| 8 | 0x52ff20 | 0x52ff28 | 2 | 1 |
| 9 | 0x52ff04 | 0x52ff04 | 1 | 1 |
| 10 | 0x52fef4 | 0x52ff00 | 1 | 1 |
| 11 | 0x52feec | 0x52fef0 | 1 | 1 |
| 12 | 0x52fee4 | 0x52fee8 | 1 | 1 |
| 13 | 0x52ff08 | 0x52ff10 | 3 | 1 |
| 14 | 0x52ff44 | 0x52ff50 | 5 | 2 |
| 15 | 0x52ff54 | 0x52ff60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x52fe6c\n0x52feaf"]
    BB1["Block 1\n0x52feb0\n0x52fec7"]
    BB2["Block 2\n0x52fec8\n0x52fed7"]
    BB3["Block 3\n0x52fed8\n0x52fedf"]
    BB4["Block 4\n0x52fee0\n0x52fee3"]
    BB5["Block 5\n0x52fee4\n0x52feeb"]
    BB6["Block 6\n0x52feec\n0x52fef3"]
    BB7["Block 7\n0x52fef4\n0x52ff03"]
    BB8["Block 8\n0x52ff04\n0x52ff07"]
    BB9["Block 9\n0x52ff08\n0x52ff13"]
    BB10["Block 10\n0x52ff14\n0x52ff1b"]
    BB11["Block 11\n0x52ff1c\n0x52ff1f"]
    BB12["Block 12\n0x52ff20\n0x52ff2b"]
    BB13["Block 13\n0x52ff2c\n0x52ff37"]
    BB14["Block 14\n0x52ff38\n0x52ff3f"]
    BB15["Block 15\n0x52ff40\n0x52ff43"]
    BB16["Block 16\n0x52ff44\n0x52ff53"]
    BB17["Block 17\n0x52ff54\n0x52ff63"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52fe6c | 0x52feaf | 17 |
| 1 | 0x52feb0 | 0x52fec7 | 6 |
| 2 | 0x52fec8 | 0x52fed7 | 4 |
| 3 | 0x52fed8 | 0x52fedf | 2 |
| 4 | 0x52fee0 | 0x52fee3 | 1 |
| 5 | 0x52fee4 | 0x52feeb | 2 |
| 6 | 0x52feec | 0x52fef3 | 2 |
| 7 | 0x52fef4 | 0x52ff03 | 4 |
| 8 | 0x52ff04 | 0x52ff07 | 1 |
| 9 | 0x52ff08 | 0x52ff13 | 3 |
| 10 | 0x52ff14 | 0x52ff1b | 2 |
| 11 | 0x52ff1c | 0x52ff1f | 1 |
| 12 | 0x52ff20 | 0x52ff2b | 3 |
| 13 | 0x52ff2c | 0x52ff37 | 3 |
| 14 | 0x52ff38 | 0x52ff3f | 2 |
| 15 | 0x52ff40 | 0x52ff43 | 1 |
| 16 | 0x52ff44 | 0x52ff53 | 4 |
| 17 | 0x52ff54 | 0x52ff63 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |
| 2 | 14 |
| 0 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 9 | 0..8 | 12, 14, 11, 10, 9, 7, 6, 4, 3 | out_edges=9 |
| jump_table_candidate | 2 | 0x52fee0 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x32d100, 8) |
| call_arg | callee: (ram, 0x31fc10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreVehicleMods["StoreVehicleMods"]
    StoreVehicleMods_caller["StoreVehicleMods"]
    StoreVehicleMods_caller --> StoreVehicleMods
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StoreVehicleMods -->|"call"| FindPlayerVehicle_callee
    GetWheelStatus_callee["GetWheelStatus"]
    StoreVehicleMods -->|"call"| GetWheelStatus_callee
    GetWheelStatus_callee["GetWheelStatus"]
    StoreVehicleMods -->|"call"| GetWheelStatus_callee
    GetPanelStatus_callee["GetPanelStatus"]
    StoreVehicleMods -->|"call"| GetPanelStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    StoreVehicleMods -->|"call"| GetDoorStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreVehicleMods` | `CShopping` | `0x3302a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52fe84` | No | Yes | FindPlayerVehicle |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x52fefc` | No | Yes | GetWheelStatus |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x52ff0c` | No | Yes | GetWheelStatus |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x52ff24` | No | Yes | GetPanelStatus |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x52ff40` | No | Yes | GetDoorStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949200` | — | — | DATA | No | Yes |
| `0x3302ac` | CShopping::StoreVehicleMods | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8732d8` | — | — | INDIRECTION | No | Yes |
| `0x8bb270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CShopping::StoreVehicleMods | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

