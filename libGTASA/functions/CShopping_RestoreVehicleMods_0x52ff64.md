# Function: `RestoreVehicleMods`

> **Qualified Name:** `CShopping::RestoreVehicleMods`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ff64` |
| **Signature** | `void RestoreVehicleMods(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x52ff64` .. `0x530227` |

## Function Metadata

**Comment:**

shopping.cpp:1208
DWARF DIE: 74a8e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ff64
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RestoreVehicleMods(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RemoveVehicleUpgrade @ 0x32a770 | CVehicle
 * CALLEE: RequestVehicleUpgrade @ 0x31e510 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: SetupUpgradesAfterLoad @ 0x32abc0 | CVehicle
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * CALLEE: SetPanelStatus @ 0x32b220 | CDamageManager
 * CALLEE: SetPanelDamage @ 0x3288f0 | CAutomobile
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: SetDoorDamage @ 0x320550 | CAutomobile
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eDoors | eDoors
 * TYPE: ePanels | ePanels
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* shopping.cpp:1208
   DWARF DIE: 74a8e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::RestoreVehicleMods(void)

{
  CDamageManager *this;
  short sVar1;
  CAutomobile *this_00;
  int modelId;
  int32 WheelID;
  ePanels PanelID;
  eDoors DoorID;
  uint32 Status;
  long lVar2;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  this_00 = (CAutomobile *)FindPlayerVehicle(-1,false);
  lVar2 = 0;
  do {
    modelId = (int)*(short *)((long)(this_00->super_CVehicle).m_upgrades + lVar2);
    if (modelId != -1) {
      CVehicle::RemoveVehicleUpgrade((CVehicle *)this_00,modelId);
    }
    sVar1 = *(short *)((long)gStoredVehicleMods + lVar2);
    *(short *)((long)(this_00->super_CVehicle).m_upgrades + lVar2) = sVar1;
    if (sVar1 != -1) {
      CStreaming::RequestVehicleUpgrade((int)sVar1,10);
    }
    lVar2 = lVar2 + 2;
  } while (lVar2 != 0x1e);
  CStreaming::LoadAllRequestedModels(false);
  CVehicle::SetupUpgradesAfterLoad((CVehicle *)this_00);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (gStoredVehicleMods[0] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[0]);
  }
  if (gStoredVehicleMods[1] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[1]);
  }
  if (gStoredVehicleMods[2] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[2]);
  }
  if (gStoredVehicleMods[3] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[3]);
  }
  if (gStoredVehicleMods[4] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[4]);
  }
  if (gStoredVehicleMods[5] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[5]);
  }
  if (gStoredVehicleMods[6] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[6]);
  }
  if (gStoredVehicleMods[7] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[7]);
  }
  if (gStoredVehicleMods[8] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[8]);
  }
  if (gStoredVehicleMods[9] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[9]);
  }
  if (gStoredVehicleMods[10] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[10]);
  }
  if (gStoredVehicleMods[0xb] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[0xb]);
  }
  if (gStoredVehicleMods[0xc] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[0xc]);
  }
  if (gStoredVehicleMods[0xd] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[0xd]);
  }
  if (gStoredVehicleMods[0xe] != -1) {
    CStreaming::SetModelIsDeletable((int)gStoredVehicleMods[0xe]);
  }
  if ((this_00->super_CVehicle).m_baseVehicleType == 0) {
    lVar2 = 0;
    this = &this_00->Damage;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAutomobile * pCar@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
      switch((int)lVar2) {
      case 2:
        Status = (uint32)gComponentDamageState[lVar2];
        if ('\0' < gComponentDamageState[lVar2]) {
          WheelID = 2;
LAB_00530160:
          CDamageManager::SetWheelStatus(this,WheelID,Status);
        }
        break;
      case 4:
        Status = (uint32)gComponentDamageState[lVar2];
        if ('\0' < gComponentDamageState[lVar2]) {
          WheelID = 3;
          goto LAB_00530160;
        }
        break;
      case 5:
        if ('\0' < gComponentDamageState[lVar2]) {
          CDamageManager::SetWheelStatus(this,0,(int)gComponentDamageState[lVar2]);
        }
        break;
      case 7:
        Status = (uint32)gComponentDamageState[lVar2];
        if ('\0' < gComponentDamageState[lVar2]) {
          WheelID = 1;
          goto LAB_00530160;
        }
        break;
      case 0xc:
        if ('\0' < gComponentDamageState[lVar2]) {
          CDamageManager::SetPanelStatus(this,5,(int)gComponentDamageState[lVar2]);
          PanelID = FRONT_BUMPER;
LAB_005301a8:
          CAutomobile::SetPanelDamage(this_00,PanelID,true);
        }
        break;
      case 0xd:
        if ('\0' < gComponentDamageState[lVar2]) {
          CDamageManager::SetPanelStatus(this,6,(int)gComponentDamageState[lVar2]);
          PanelID = REAR_BUMPER;
          goto LAB_005301a8;
        }
        break;
      case 0x10:
        if ('\0' < gComponentDamageState[lVar2]) {
          CDamageManager::SetDoorStatus(this,BONNET,(int)gComponentDamageState[lVar2]);
          DoorID = BONNET;
LAB_00530204:
          CAutomobile::SetDoorDamage(this_00,DoorID,true);
        }
        break;
      case 0x11:
        if ('\0' < gComponentDamageState[lVar2]) {
          CDamageManager::SetDoorStatus(this,BOOT,(int)gComponentDamageState[lVar2]);
          DoorID = BOOT;
          goto LAB_00530204;
        }
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x19);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ff80` | **CALL** | `(unique, 0x10000217, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52ff80` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52ff80` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52ff80` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x52ff80` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52ff80` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x52ff80` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x52ff80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 17 | `0x52ff8c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x52ff94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x52ff94` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x52ff98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x52ff98` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52ff98` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001a7, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52ff98` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (register, 0x40a8, 8)` | Integer addition |
| 38 | `0x52ff98` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 39 | `0x52ff98` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 40 | `0x52ff9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 41 | `0x52ff9c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x52ffa0` | **CBRANCH** | `` | `(ram, 0x52ffac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x52ffa8` | **CALL** | `` | `(ram, 0x32a770, 8), (unique, 0x1000022f, 8), (register, 0x4008, 4)` | Direct function call |
| 44 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52ffa8` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52ffa8` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x52ffac` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (register, 0x40a8, 8)` | Integer addition |
| 61 | `0x52ffac` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x52ffac` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x52ffac` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xb05870, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x52ffac` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 79 | `0x52ffac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 80 | `0x52ffb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 81 | `0x52ffb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c700, 2)` | Store value to memory address |
| 82 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x52ffb4` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x52ffb4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x52ffb4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001b7, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x52ffb4` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (register, 0x40a8, 8)` | Integer addition |
| 100 | `0x52ffb4` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 101 | `0x52ffb4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 102 | `0x52ffb8` | **CBRANCH** | `` | `(ram, 0x52ffc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x52ffc0` | **CALL** | `` | `(ram, 0x31e510, 8), (register, 0x4000, 4), (const, 0xa, 4)` | Direct function call |
| 104 | `0x52ffc0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x52ffc0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x52ffc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 121 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x52ffc4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x52ffc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Integer inequality comparison (!=) |
| 137 | `0x52ffcc` | **CBRANCH** | `` | `(ram, 0x52ff94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x52ffd4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 139 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x52ffd4` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x52ffdc` | **CALL** | `` | `(ram, 0x32abc0, 8), (unique, 0x10000257, 8)` | Direct function call |
| 155 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x52ffdc` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x52ffdc` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x52ffe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 172 | `0x52ffe8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05870, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x52ffec` | **CBRANCH** | `` | `(ram, 0x52fff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x52fff0` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 175 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x52fff0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x52fff0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x52fff0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x52fff0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x52fff0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x52fff0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x52fff4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x52fff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 206 | `0x52fff8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05872, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x52fffc` | **CBRANCH** | `` | `(ram, 0x530004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x530000` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 209 | `0x530000` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x530000` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x530000` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x530000` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x530000` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x530000` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x530000` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x530000` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x530000` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x530000` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x530000` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x530000` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x530000` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x530000` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x530000` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x530004` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x530008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 240 | `0x530008` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05874, 2)` | Sign-extend integer to a larger bit-width |
| 241 | `0x53000c` | **CBRANCH** | `` | `(ram, 0x530014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x530010` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 243 | `0x530010` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x530010` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x530010` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x530010` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x530010` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x530010` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x530010` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x530010` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x530010` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x530010` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x530010` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x530010` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x530010` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x530010` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x530010` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x530014` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x530018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 274 | `0x530018` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05876, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x53001c` | **CBRANCH** | `` | `(ram, 0x530024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x530020` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 277 | `0x530020` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x530020` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x530020` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x530020` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x530020` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x530020` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x530020` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x530020` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x530020` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x530020` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x530020` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x530020` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x530020` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x530020` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x530020` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x530024` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x530028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 308 | `0x530028` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05878, 2)` | Sign-extend integer to a larger bit-width |
| 309 | `0x53002c` | **CBRANCH** | `` | `(ram, 0x530034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x530030` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 311 | `0x530030` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x530030` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x530030` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x530030` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x530030` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x530030` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x530030` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x530030` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x530030` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x530030` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x530030` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x530030` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x530030` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x530030` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x530030` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x530034` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x530038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 342 | `0x530038` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb0587a, 2)` | Sign-extend integer to a larger bit-width |
| 343 | `0x53003c` | **CBRANCH** | `` | `(ram, 0x530044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x530040` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 345 | `0x530040` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x530040` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x530040` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x530040` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x530040` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x530040` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x530040` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x530040` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x530040` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x530040` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x530040` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x530040` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x530040` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x530040` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x530040` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x530044` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x530048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 376 | `0x530048` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb0587c, 2)` | Sign-extend integer to a larger bit-width |
| 377 | `0x53004c` | **CBRANCH** | `` | `(ram, 0x530054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x530050` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 379 | `0x530050` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x530050` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x530050` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x530050` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x530050` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x530050` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x530050` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x530050` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x530050` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x530050` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x530050` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x530050` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x530050` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x530050` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x530050` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x530054` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x530058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 410 | `0x530058` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb0587e, 2)` | Sign-extend integer to a larger bit-width |
| 411 | `0x53005c` | **CBRANCH** | `` | `(ram, 0x530064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x530060` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 413 | `0x530060` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x530060` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x530060` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x530060` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x530060` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x530060` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x530060` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x530060` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x530060` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x530060` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x530060` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x530060` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x530060` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x530060` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x530060` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x530064` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x530068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 444 | `0x530068` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05880, 2)` | Sign-extend integer to a larger bit-width |
| 445 | `0x53006c` | **CBRANCH** | `` | `(ram, 0x530074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x530070` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 447 | `0x530070` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x530070` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x530070` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x530070` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x530070` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x530070` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x530070` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x530070` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x530070` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x530070` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x530070` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x530070` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x530070` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x530070` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x530070` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x530074` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x530078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 478 | `0x530078` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05882, 2)` | Sign-extend integer to a larger bit-width |
| 479 | `0x53007c` | **CBRANCH** | `` | `(ram, 0x530084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x530080` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 481 | `0x530080` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x530080` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x530080` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x530080` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x530080` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x530080` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x530080` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x530080` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x530080` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x530080` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x530080` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x530080` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x530080` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x530080` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x530080` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x530084` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x530088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 512 | `0x530088` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05884, 2)` | Sign-extend integer to a larger bit-width |
| 513 | `0x53008c` | **CBRANCH** | `` | `(ram, 0x530094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x530090` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 515 | `0x530090` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x530090` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x530090` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x530090` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x530090` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x530090` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x530090` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x530090` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x530090` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x530090` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x530090` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x530090` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x530090` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x530090` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x530090` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x530094` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x530098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 546 | `0x530098` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05886, 2)` | Sign-extend integer to a larger bit-width |
| 547 | `0x53009c` | **CBRANCH** | `` | `(ram, 0x5300a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x5300a0` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 549 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5300a0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5300a0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5300a0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5300a0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5300a0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5300a0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5300a4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5300a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 580 | `0x5300a8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb05888, 2)` | Sign-extend integer to a larger bit-width |
| 581 | `0x5300ac` | **CBRANCH** | `` | `(ram, 0x5300b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x5300b0` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 583 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5300b0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5300b0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5300b0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5300b0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5300b0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5300b0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5300b4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5300b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 614 | `0x5300b8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb0588a, 2)` | Sign-extend integer to a larger bit-width |
| 615 | `0x5300bc` | **CBRANCH** | `` | `(ram, 0x5300c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x5300c0` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 617 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5300c0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5300c0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5300c0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5300c0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5300c0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5300c0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5300c4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5300c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 648 | `0x5300c8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(ram, 0xb0588c, 2)` | Sign-extend integer to a larger bit-width |
| 649 | `0x5300cc` | **CBRANCH** | `` | `(ram, 0x5300d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 650 | `0x5300d0` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 651 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5300d0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5300d0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5300d0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5300d0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5300d0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5300d0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5300d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5300d4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5300d4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5300d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5300d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 685 | `0x5300d8` | **CBRANCH** | `` | `(ram, 0x530214, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 686 | `0x5300e4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 687 | `0x5300e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5300f4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x5300f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5300f4` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x530108` | **BRANCHIND** | `` | `(register, 0x40a8, 4)` | Indirect (computed) branch; target from register/memory |
| 706 | `0x53010c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000157, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x53010c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 708 | `0x53010c` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 709 | `0x53010c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x530114` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 711 | `0x530114` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 712 | `0x530118` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 713 | `0x53011c` | **BRANCH** | `` | `(ram, 0x530160, 1)` | Unconditional jump to target address |
| 714 | `0x530120` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x530120` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 716 | `0x530120` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 717 | `0x530120` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x530128` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 719 | `0x530128` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 720 | `0x53012c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 721 | `0x530130` | **BRANCH** | `` | `(ram, 0x530160, 1)` | Unconditional jump to target address |
| 722 | `0x530134` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x530134` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 724 | `0x530134` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x53013c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 726 | `0x53013c` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 727 | `0x530148` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 728 | `0x530148` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 729 | `0x530148` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x530148` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x530148` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x530148` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x530148` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x530148` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x530148` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x530148` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x530148` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x530148` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x530148` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x530148` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x530148` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x530148` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x530148` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x53014c` | **BRANCH** | `` | `(ram, 0x530208, 1)` | Unconditional jump to target address |
| 745 | `0x530150` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x530150` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 747 | `0x530150` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 748 | `0x530150` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x530158` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 750 | `0x530158` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 751 | `0x53015c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 752 | `0x530160` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x530160` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x530164` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 755 | `0x530164` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x530164` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x530164` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x530164` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x530164` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x530164` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x530164` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x530164` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x530164` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x530164` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x530164` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x530164` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x530164` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x530164` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x530164` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x530168` | **BRANCH** | `` | `(ram, 0x530208, 1)` | Unconditional jump to target address |
| 771 | `0x53016c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x53016c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 773 | `0x53016c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x530174` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 775 | `0x530174` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 776 | `0x530180` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (const, 0x5, 4), (register,...` | Direct function call |
| 777 | `0x530180` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 778 | `0x530180` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x530180` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x530180` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x530180` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x530180` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x530180` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x530180` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x530180` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x530180` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x530180` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x530180` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x530180` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x530180` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x530180` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x530180` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x530184` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 794 | `0x530188` | **BRANCH** | `` | `(ram, 0x5301a8, 1)` | Unconditional jump to target address |
| 795 | `0x53018c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x53018c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 797 | `0x53018c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x530194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 799 | `0x530194` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 800 | `0x5301a0` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (const, 0x6, 4), (register,...` | Direct function call |
| 801 | `0x5301a0` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 802 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5301a0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5301a0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5301a0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5301a0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5301a0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5301a0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5301a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 818 | `0x5301a8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x5301a8` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x5301b0` | **CALL** | `` | `(ram, 0x3288f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 835 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5301b0` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5301b0` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5301b0` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5301b0` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5301b0` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5301b0` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5301b4` | **BRANCH** | `` | `(ram, 0x530208, 1)` | Unconditional jump to target address |
| 851 | `0x5301b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000187, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x5301b8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 853 | `0x5301b8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x5301c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 855 | `0x5301c0` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 856 | `0x5301cc` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 857 | `0x5301cc` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 858 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5301cc` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5301cc` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5301cc` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5301cc` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5301cc` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5301cc` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5301d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 874 | `0x5301dc` | **BRANCH** | `` | `(ram, 0x530204, 1)` | Unconditional jump to target address |
| 875 | `0x5301e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x5301e0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 877 | `0x5301e0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xb0588e, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5301e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 879 | `0x5301e8` | **CBRANCH** | `` | `(ram, 0x530208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 880 | `0x5301f4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register,...` | Direct function call |
| 881 | `0x5301f4` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 882 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5301f4` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5301f4` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5301f4` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5301f4` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5301f4` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5301f4` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5301f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 898 | `0x530204` | **CALL** | `` | `(ram, 0x320550, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 899 | `0x530204` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x530204` | **INDIRECT** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x530204` | **INDIRECT** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x530204` | **INDIRECT** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x530204` | **INDIRECT** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x530204` | **INDIRECT** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x530204` | **INDIRECT** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x530204` | **INDIRECT** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x530204` | **INDIRECT** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x530204` | **INDIRECT** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x530204` | **INDIRECT** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x530204` | **INDIRECT** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x530204` | **INDIRECT** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x530204` | **INDIRECT** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x530204` | **INDIRECT** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x530204` | **INDIRECT** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x530204` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x530208` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 931 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2), (ram, 0xb05870, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2), (ram, 0xb05872, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2), (ram, 0xb05874, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2), (ram, 0xb05876, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2), (ram, 0xb05878, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2), (ram, 0xb0587a, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2), (ram, 0xb0587c, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb0587e, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2), (ram, 0xb05880, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2), (ram, 0xb05882, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2), (ram, 0xb05884, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2), (ram, 0xb05886, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2), (ram, 0xb05888, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2), (ram, 0xb0588a, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x530208` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2), (ram, 0xb0588c, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x53020c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x19, 8)` | Integer inequality comparison (!=) |
| 947 | `0x530210` | **CBRANCH** | `` | `(ram, 0x5300f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2), (ram, 0xb05870, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2), (ram, 0xb05872, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2), (ram, 0xb05874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2), (ram, 0xb05876, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2), (ram, 0xb05878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2), (ram, 0xb0587a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2), (ram, 0xb0587c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2), (ram, 0xb0587e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2), (ram, 0xb05880, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2), (ram, 0xb05882, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2), (ram, 0xb05884, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2), (ram, 0xb05886, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2), (ram, 0xb05888, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2), (ram, 0xb0588a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x530214` | **MULTIEQUAL** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2), (ram, 0xb0588c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x530224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 964 | `0x530224` | **COPY** | `(ram, 0xb05870, 2)` | `(ram, 0xb05870, 2)` | Direct copy/assignment of a value |
| 965 | `0x530224` | **COPY** | `(ram, 0xb05872, 2)` | `(ram, 0xb05872, 2)` | Direct copy/assignment of a value |
| 966 | `0x530224` | **COPY** | `(ram, 0xb05874, 2)` | `(ram, 0xb05874, 2)` | Direct copy/assignment of a value |
| 967 | `0x530224` | **COPY** | `(ram, 0xb05876, 2)` | `(ram, 0xb05876, 2)` | Direct copy/assignment of a value |
| 968 | `0x530224` | **COPY** | `(ram, 0xb05878, 2)` | `(ram, 0xb05878, 2)` | Direct copy/assignment of a value |
| 969 | `0x530224` | **COPY** | `(ram, 0xb0587a, 2)` | `(ram, 0xb0587a, 2)` | Direct copy/assignment of a value |
| 970 | `0x530224` | **COPY** | `(ram, 0xb0587c, 2)` | `(ram, 0xb0587c, 2)` | Direct copy/assignment of a value |
| 971 | `0x530224` | **COPY** | `(ram, 0xb0587e, 2)` | `(ram, 0xb0587e, 2)` | Direct copy/assignment of a value |
| 972 | `0x530224` | **COPY** | `(ram, 0xb05880, 2)` | `(ram, 0xb05880, 2)` | Direct copy/assignment of a value |
| 973 | `0x530224` | **COPY** | `(ram, 0xb05882, 2)` | `(ram, 0xb05882, 2)` | Direct copy/assignment of a value |
| 974 | `0x530224` | **COPY** | `(ram, 0xb05884, 2)` | `(ram, 0xb05884, 2)` | Direct copy/assignment of a value |
| 975 | `0x530224` | **COPY** | `(ram, 0xb05886, 2)` | `(ram, 0xb05886, 2)` | Direct copy/assignment of a value |
| 976 | `0x530224` | **COPY** | `(ram, 0xb05888, 2)` | `(ram, 0xb05888, 2)` | Direct copy/assignment of a value |
| 977 | `0x530224` | **COPY** | `(ram, 0xb0588a, 2)` | `(ram, 0xb0588a, 2)` | Direct copy/assignment of a value |
| 978 | `0x530224` | **COPY** | `(ram, 0xb0588c, 2)` | `(ram, 0xb0588c, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 479 | 2873 | 2394 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 93 | 1605 | 1512 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 419 | 1604 | 1185 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 70 | 2879 | 2809 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 35 | 1605 | 1570 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 419 | 1604 | 1185 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 364 | 1604 | 1240 |
| Status | (register, 0x4010, 4) | ? | — | 590 | 1650 | 1060 |
| Status | (register, 0x4010, 4) | ? | — | 1647 | 1650 | 3 |
| Status | (register, 0x4010, 4) | ? | — | 1648 | 1650 | 2 |
| Status | (register, 0x4010, 4) | ? | — | 1649 | 1650 | 1 |
| DoorID | (register, 0x4008, 4) | ? | — | 484 | 1660 | 1176 |
| DoorID | (register, 0x4008, 4) | ? | — | 1660 | 1661 | 1 |
| DoorID | (register, 0x4008, 4) | ? | — | 1659 | 1660 | 1 |
| PanelID | (register, 0x4008, 4) | ? | — | 543 | 1655 | 1112 |
| PanelID | (register, 0x4008, 4) | ? | — | 1654 | 1655 | 1 |
| PanelID | (register, 0x4008, 4) | ? | — | 1655 | 1656 | 1 |
| WheelID | (register, 0x4008, 4) | ? | — | 590 | 1641 | 1051 |
| WheelID | (register, 0x4008, 4) | ? | — | 1641 | 1643 | 2 |
| WheelID | (register, 0x4008, 4) | ? | — | 1640 | 1641 | 1 |
| WheelID | (register, 0x4008, 4) | ? | — | 1641 | 1642 | 1 |
| modelId | (register, 0x4008, 4) | ? | — | 58 | 1399 | 1341 |
| this_00 | (register, 0x4000, 8) | ? | — | 484 | 2889 | 2405 |
| sVar1 | (unique, 0x4c700, 2) | ? | — | 71 | 1330 | 1259 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x52ff94 | INT_ADD@0x52ff98, INT_ADD@0x52ffac, INT_ADD@0x52ffb4, INT_ADD@0x52ffc4 |
| lVar2 | (register, 0x40a8, 8) | 0x5300f4 | SUBPIECE@0x5300f4, PTRADD@0x5301e0, PTRADD@0x5301b8, PTRADD@0x53018c, PTRADD@0x53016c, ... |
| Status | (register, 0x4010, 4) | 0x530160 | CALL@0x530164 |
| DoorID | (register, 0x4008, 4) | 0x530204 | CALL@0x530204 |
| PanelID | (register, 0x4008, 4) | 0x5301a8 | CALL@0x5301b0 |
| WheelID | (register, 0x4008, 4) | 0x530160 | CALL@0x530164 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 77

## Decompiler AST

Nodes: 2019 | Edges: 2018

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52ff64 | — |
| block_1 | BlockNode | B1 | 0x52ff94 | — |
| block_2 | BlockNode | B2 | 0x52ffa4 | — |
| block_3 | BlockNode | B3 | 0x52ffac | — |
| block_4 | BlockNode | B4 | 0x52ffbc | — |
| block_5 | BlockNode | B5 | 0x52ffc4 | — |
| block_6 | BlockNode | B6 | 0x52ffd0 | — |
| block_7 | BlockNode | B7 | 0x52fff0 | — |
| block_8 | BlockNode | B8 | 0x52fff4 | — |
| block_9 | BlockNode | B9 | 0x530000 | — |
| block_10 | BlockNode | B10 | 0x530004 | — |
| block_11 | BlockNode | B11 | 0x530010 | — |
| block_12 | BlockNode | B12 | 0x530014 | — |
| block_13 | BlockNode | B13 | 0x530020 | — |
| block_14 | BlockNode | B14 | 0x530024 | — |
| block_15 | BlockNode | B15 | 0x530030 | — |
| block_16 | BlockNode | B16 | 0x530034 | — |
| block_17 | BlockNode | B17 | 0x530040 | — |
| block_18 | BlockNode | B18 | 0x530044 | — |
| block_19 | BlockNode | B19 | 0x530050 | — |
| block_20 | BlockNode | B20 | 0x530054 | — |
| block_21 | BlockNode | B21 | 0x530060 | — |
| block_22 | BlockNode | B22 | 0x530064 | — |
| block_23 | BlockNode | B23 | 0x530070 | — |
| block_24 | BlockNode | B24 | 0x530074 | — |
| block_25 | BlockNode | B25 | 0x530080 | — |
| block_26 | BlockNode | B26 | 0x530084 | — |
| block_27 | BlockNode | B27 | 0x530090 | — |
| block_28 | BlockNode | B28 | 0x530094 | — |
| block_29 | BlockNode | B29 | 0x5300a0 | — |
| block_30 | BlockNode | B30 | 0x5300a4 | — |
| block_31 | BlockNode | B31 | 0x5300b0 | — |
| block_32 | BlockNode | B32 | 0x5300b4 | — |
| block_33 | BlockNode | B33 | 0x5300c0 | — |
| block_34 | BlockNode | B34 | 0x5300c4 | — |
| block_35 | BlockNode | B35 | 0x5300d0 | — |
| block_36 | BlockNode | B36 | 0x5300d4 | — |
| block_37 | BlockNode | B37 | 0x5300dc | — |
| block_38 | BlockNode | B38 | 0x5300f4 | — |
| block_39 | BlockNode | B39 | 0x5301e0 | — |
| block_40 | BlockNode | B40 | 0x5301ec | — |
| block_41 | BlockNode | B41 | 0x5301b8 | — |
| block_42 | BlockNode | B42 | 0x5301c4 | — |
| block_43 | BlockNode | B43 | 0x530204 | — |
| block_44 | BlockNode | B44 | 0x53018c | — |
| block_45 | BlockNode | B45 | 0x530198 | — |
| block_46 | BlockNode | B46 | 0x53016c | — |
| block_47 | BlockNode | B47 | 0x530178 | — |
| block_48 | BlockNode | B48 | 0x5301a8 | — |
| block_49 | BlockNode | B49 | 0x530150 | — |
| block_50 | BlockNode | B50 | 0x53015c | — |
| block_51 | BlockNode | B51 | 0x530134 | — |
| block_52 | BlockNode | B52 | 0x530140 | — |
| block_53 | BlockNode | B53 | 0x530120 | — |
| block_54 | BlockNode | B54 | 0x53012c | — |
| block_55 | BlockNode | B55 | 0x53010c | — |
| block_56 | BlockNode | B56 | 0x530118 | — |
| block_57 | BlockNode | B57 | 0x530160 | — |
| block_58 | BlockNode | B58 | 0x530208 | — |
| block_59 | BlockNode | B59 | 0x530214 | — |
| stmt_0 | StmtNode | call | 0x52ff80 | 0 |
| expr_1 | ExprNode | (unique, 0x10000217, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x52ff80 | 1 |
| expr_3 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52ff80 | 2 |
| expr_5 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52ff80 | 3 |
| expr_7 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52ff80 | 4 |
| expr_9 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52ff80 | 5 |
| expr_11 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52ff80 | 6 |
| expr_13 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52ff80 | 7 |
| expr_15 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52ff80 | 8 |
| expr_17 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52ff80 | 9 |
| expr_19 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52ff80 | 10 |
| expr_21 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52ff80 | 11 |
| expr_23 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52ff80 | 12 |
| expr_25 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52ff80 | 13 |
| expr_27 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52ff80 | 14 |
| expr_29 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52ff80 | 15 |
| expr_31 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52ff80 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000217, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52ff8c | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52ff94 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52ff94 | 19 |
| expr_39 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (ram, 0xb05870, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x52ff94 | 20 |
| expr_41 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (ram, 0xb05872, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x52ff94 | 21 |
| expr_43 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (ram, 0xb05874, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x52ff94 | 22 |
| expr_45 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (ram, 0xb05876, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x52ff94 | 23 |
| expr_47 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (ram, 0xb05878, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x52ff94 | 24 |
| expr_49 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x52ff94 | 25 |
| expr_51 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x52ff94 | 26 |
| expr_53 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x52ff94 | 27 |
| expr_55 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (ram, 0xb05880, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x52ff94 | 28 |
| expr_57 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (ram, 0xb05882, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x52ff94 | 29 |
| expr_59 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (ram, 0xb05884, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x52ff94 | 30 |
| expr_61 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (ram, 0xb05886, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x52ff94 | 31 |
| expr_63 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (ram, 0xb05888, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x52ff94 | 32 |
| expr_65 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x52ff94 | 33 |
| expr_67 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | — | — |
| stmt_68 | StmtNode | load | 0x52ff98 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52ff98 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52ff98 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001a7, 8), (const, 0x57a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52ff98 | 37 |
| expr_75 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52ff98 | 38 |
| expr_77 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52ff98 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000227, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52ff9c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52ff9c | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x52ffa0 | 42 |
| expr_85 | ExprNode | None (ram, 0x52ffac, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | call | 0x52ffa8 | 43 |
| expr_87 | ExprNode | None (ram, 0x32a770, 8), (unique, 0x1000022f, 8), (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52ffa8 | 44 |
| expr_89 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x52ffa8 | 45 |
| expr_91 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x52ffa8 | 46 |
| expr_93 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x52ffa8 | 47 |
| expr_95 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x52ffa8 | 48 |
| expr_97 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x42, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52ffa8 | 49 |
| expr_99 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x42, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52ffa8 | 50 |
| expr_101 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x42, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x52ffa8 | 51 |
| expr_103 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x42, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x52ffa8 | 52 |
| expr_105 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x52ffa8 | 53 |
| expr_107 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x42, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x52ffa8 | 54 |
| expr_109 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x42, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x52ffa8 | 55 |
| expr_111 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x42, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52ffa8 | 56 |
| expr_113 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x42, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52ffa8 | 57 |
| expr_115 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x42, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52ffa8 | 58 |
| expr_117 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x42, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52ffa8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52ffac | 60 |
| expr_121 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x52ffac | 61 |
| expr_123 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52ffac | 62 |
| expr_125 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (ram, 0xb05870, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x52ffac | 63 |
| expr_127 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (ram, 0xb05872, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x52ffac | 64 |
| expr_129 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (ram, 0xb05874, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x52ffac | 65 |
| expr_131 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (ram, 0xb05876, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x52ffac | 66 |
| expr_133 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (ram, 0xb05878, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x52ffac | 67 |
| expr_135 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x52ffac | 68 |
| expr_137 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x52ffac | 69 |
| expr_139 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x52ffac | 70 |
| expr_141 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (ram, 0xb05880, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x52ffac | 71 |
| expr_143 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (ram, 0xb05882, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x52ffac | 72 |
| expr_145 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (ram, 0xb05884, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x52ffac | 73 |
| expr_147 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (ram, 0xb05886, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x52ffac | 74 |
| expr_149 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (ram, 0xb05888, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x52ffac | 75 |
| expr_151 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x52ffac | 76 |
| expr_153 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x52ffac | 77 |
| expr_155 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xb05870, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52ffac | 78 |
| expr_157 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52ffac | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52ffb0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | store | 0x52ffb4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c700, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x52ffb4 | 82 |
| expr_165 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x55, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x52ffb4 | 83 |
| expr_167 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x55, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x52ffb4 | 84 |
| expr_169 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x55, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x52ffb4 | 85 |
| expr_171 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x55, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x52ffb4 | 86 |
| expr_173 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x55, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x52ffb4 | 87 |
| expr_175 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x55, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52ffb4 | 88 |
| expr_177 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x55, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x52ffb4 | 89 |
| expr_179 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x55, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x52ffb4 | 90 |
| expr_181 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x55, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52ffb4 | 91 |
| expr_183 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x55, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52ffb4 | 92 |
| expr_185 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x55, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x52ffb4 | 93 |
| expr_187 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x55, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52ffb4 | 94 |
| expr_189 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x55, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52ffb4 | 95 |
| expr_191 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x55, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x52ffb4 | 96 |
| expr_193 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x55, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x52ffb4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x52ffb4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001b7, 8), (const, 0x57a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52ffb4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (register, 0x40a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x52ffb4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x52ffb4 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x52ffb8 | 102 |
| expr_205 | ExprNode | None (ram, 0x52ffc4, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | call | 0x52ffc0 | 103 |
| expr_207 | ExprNode | None (ram, 0x31e510, 8), (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x52ffc0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x52ffc0 | 105 |
| expr_211 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x59, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x52ffc0 | 106 |
| expr_213 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x59, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x52ffc0 | 107 |
| expr_215 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x59, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x52ffc0 | 108 |
| expr_217 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x59, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52ffc0 | 109 |
| expr_219 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x59, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52ffc0 | 110 |
| expr_221 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x59, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x52ffc0 | 111 |
| expr_223 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x59, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x52ffc0 | 112 |
| expr_225 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x59, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x52ffc0 | 113 |
| expr_227 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x59, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x52ffc0 | 114 |
| expr_229 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x59, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x52ffc0 | 115 |
| expr_231 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x59, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x52ffc0 | 116 |
| expr_233 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x59, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x52ffc0 | 117 |
| expr_235 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x59, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x52ffc0 | 118 |
| expr_237 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x59, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x52ffc0 | 119 |
| expr_239 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x59, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52ffc4 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x52ffc4 | 121 |
| expr_243 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (ram, 0xb05870, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x52ffc4 | 122 |
| expr_245 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (ram, 0xb05872, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x52ffc4 | 123 |
| expr_247 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (ram, 0xb05874, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x52ffc4 | 124 |
| expr_249 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (ram, 0xb05876, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x52ffc4 | 125 |
| expr_251 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (ram, 0xb05878, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x52ffc4 | 126 |
| expr_253 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x52ffc4 | 127 |
| expr_255 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x52ffc4 | 128 |
| expr_257 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x52ffc4 | 129 |
| expr_259 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (ram, 0xb05880, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x52ffc4 | 130 |
| expr_261 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (ram, 0xb05882, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x52ffc4 | 131 |
| expr_263 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (ram, 0xb05884, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x52ffc4 | 132 |
| expr_265 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (ram, 0xb05886, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x52ffc4 | 133 |
| expr_267 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (ram, 0xb05888, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x52ffc4 | 134 |
| expr_269 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x52ffc4 | 135 |
| expr_271 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x52ffc8 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1e, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x52ffcc | 137 |
| expr_275 | ExprNode | None (ram, 0x52ff94, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | call | 0x52ffd4 | 138 |
| expr_277 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x52ffd4 | 139 |
| expr_279 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x70, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x52ffd4 | 140 |
| expr_281 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x70, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x52ffd4 | 141 |
| expr_283 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x70, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x52ffd4 | 142 |
| expr_285 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x70, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x52ffd4 | 143 |
| expr_287 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x70, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52ffd4 | 144 |
| expr_289 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x70, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52ffd4 | 145 |
| expr_291 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x70, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x52ffd4 | 146 |
| expr_293 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x70, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x52ffd4 | 147 |
| expr_295 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x70, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x52ffd4 | 148 |
| expr_297 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x70, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x52ffd4 | 149 |
| expr_299 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x70, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x52ffd4 | 150 |
| expr_301 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x70, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x52ffd4 | 151 |
| expr_303 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x70, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x52ffd4 | 152 |
| expr_305 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x70, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x52ffd4 | 153 |
| expr_307 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x70, 4) | — | — |
| stmt_308 | StmtNode | call | 0x52ffdc | 154 |
| expr_309 | ExprNode | None (ram, 0x32abc0, 8), (unique, 0x10000257, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x52ffdc | 155 |
| expr_311 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x73, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x52ffdc | 156 |
| expr_313 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x73, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x52ffdc | 157 |
| expr_315 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x73, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x52ffdc | 158 |
| expr_317 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x73, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x52ffdc | 159 |
| expr_319 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x73, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x52ffdc | 160 |
| expr_321 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x73, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x52ffdc | 161 |
| expr_323 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x73, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x52ffdc | 162 |
| expr_325 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x73, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x52ffdc | 163 |
| expr_327 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x73, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x52ffdc | 164 |
| expr_329 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x73, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x52ffdc | 165 |
| expr_331 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x73, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x52ffdc | 166 |
| expr_333 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x73, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x52ffdc | 167 |
| expr_335 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x73, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x52ffdc | 168 |
| expr_337 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x73, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x52ffdc | 169 |
| expr_339 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x73, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x52ffdc | 170 |
| expr_341 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x52ffe8 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x52ffe8 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0xb05870, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x52ffec | 173 |
| expr_347 | ExprNode | None (ram, 0x52fff4, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | call | 0x52fff0 | 174 |
| expr_349 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x52fff0 | 175 |
| expr_351 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x84, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x52fff0 | 176 |
| expr_353 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x84, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x52fff0 | 177 |
| expr_355 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x84, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x52fff0 | 178 |
| expr_357 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x84, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x52fff0 | 179 |
| expr_359 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x84, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x52fff0 | 180 |
| expr_361 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x84, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x52fff0 | 181 |
| expr_363 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x84, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x52fff0 | 182 |
| expr_365 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x84, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x52fff0 | 183 |
| expr_367 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x84, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x52fff0 | 184 |
| expr_369 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x84, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x52fff0 | 185 |
| expr_371 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (const, 0x84, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x52fff0 | 186 |
| expr_373 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (const, 0x84, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x52fff0 | 187 |
| expr_375 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (const, 0x84, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x52fff0 | 188 |
| expr_377 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (const, 0x84, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x52fff0 | 189 |
| expr_379 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (const, 0x84, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x52fff4 | 190 |
| expr_381 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (ram, 0xb05870, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x52fff4 | 191 |
| expr_383 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (ram, 0xb05872, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x52fff4 | 192 |
| expr_385 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (ram, 0xb05874, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x52fff4 | 193 |
| expr_387 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (ram, 0xb05876, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x52fff4 | 194 |
| expr_389 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (ram, 0xb05878, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x52fff4 | 195 |
| expr_391 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x52fff4 | 196 |
| expr_393 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x52fff4 | 197 |
| expr_395 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x52fff4 | 198 |
| expr_397 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (ram, 0xb05880, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x52fff4 | 199 |
| expr_399 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (ram, 0xb05882, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x52fff4 | 200 |
| expr_401 | ExprNode | (ram, 0xb05884, 2) (ram, 0xb05884, 2), (ram, 0xb05884, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x52fff4 | 201 |
| expr_403 | ExprNode | (ram, 0xb05886, 2) (ram, 0xb05886, 2), (ram, 0xb05886, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x52fff4 | 202 |
| expr_405 | ExprNode | (ram, 0xb05888, 2) (ram, 0xb05888, 2), (ram, 0xb05888, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x52fff4 | 203 |
| expr_407 | ExprNode | (ram, 0xb0588a, 2) (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x52fff4 | 204 |
| expr_409 | ExprNode | (ram, 0xb0588c, 2) (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x52fff8 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x52fff8 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0xb05872, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x52fffc | 207 |
| expr_415 | ExprNode | None (ram, 0x530004, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | call | 0x530000 | 208 |
| expr_417 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x530000 | 209 |
| expr_419 | ExprNode | (ram, 0xb05870, 2) (ram, 0xb05870, 2), (const, 0x94, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x530000 | 210 |
| expr_421 | ExprNode | (ram, 0xb05872, 2) (ram, 0xb05872, 2), (const, 0x94, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x530000 | 211 |
| expr_423 | ExprNode | (ram, 0xb05874, 2) (ram, 0xb05874, 2), (const, 0x94, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x530000 | 212 |
| expr_425 | ExprNode | (ram, 0xb05876, 2) (ram, 0xb05876, 2), (const, 0x94, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x530000 | 213 |
| expr_427 | ExprNode | (ram, 0xb05878, 2) (ram, 0xb05878, 2), (const, 0x94, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x530000 | 214 |
| expr_429 | ExprNode | (ram, 0xb0587a, 2) (ram, 0xb0587a, 2), (const, 0x94, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x530000 | 215 |
| expr_431 | ExprNode | (ram, 0xb0587c, 2) (ram, 0xb0587c, 2), (const, 0x94, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x530000 | 216 |
| expr_433 | ExprNode | (ram, 0xb0587e, 2) (ram, 0xb0587e, 2), (const, 0x94, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x530000 | 217 |
| expr_435 | ExprNode | (ram, 0xb05880, 2) (ram, 0xb05880, 2), (const, 0x94, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x530000 | 218 |
| expr_437 | ExprNode | (ram, 0xb05882, 2) (ram, 0xb05882, 2), (const, 0x94, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x530000 | 219 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52ff80 | (unique, 0x10000217, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000217, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x52ff80 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x20, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x20, 4) | inferred |
| 2 | 0x52ff80 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x20, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x20, 4) | inferred |
| 3 | 0x52ff80 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x20, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x20, 4) | inferred |
| 4 | 0x52ff80 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x20, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x20, 4) | inferred |
| 5 | 0x52ff80 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x20, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x20, 4) | inferred |
| 6 | 0x52ff80 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x20, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x20, 4) | inferred |
| 7 | 0x52ff80 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x20, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x20, 4) | inferred |
| 8 | 0x52ff80 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x20, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x20, 4) | inferred |
| 9 | 0x52ff80 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x20, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x20, 4) | inferred |
| 10 | 0x52ff80 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x20, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x20, 4) | inferred |
| 11 | 0x52ff80 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x20, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x20, 4) | inferred |
| 12 | 0x52ff80 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x20, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x20, 4) | inferred |
| 13 | 0x52ff80 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x20, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x20, 4) | inferred |
| 14 | 0x52ff80 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x20, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x20, 4) | inferred |
| 15 | 0x52ff80 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x20, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x20, 4) | inferred |
| 16 | 0x52ff80 | (register, 0x4000, 8) = cast((unique, 0x10000217, 8)) | (register, 0x4000, 8) | (unique, 0x10000217, 8) | inferred |
| 17 | 0x52ff8c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x52ff94 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x52ff94 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 20 | 0x52ff94 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 21 | 0x52ff94 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 22 | 0x52ff94 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 23 | 0x52ff94 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 24 | 0x52ff94 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 25 | 0x52ff94 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 26 | 0x52ff94 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 27 | 0x52ff94 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 28 | 0x52ff94 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 29 | 0x52ff94 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 30 | 0x52ff94 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 31 | 0x52ff94 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 32 | 0x52ff94 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 33 | 0x52ff94 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 34 | 0x52ff98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x52ff98 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x52ff98 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x57a, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001a7, 8), (const, 0x57a, 8) | inferred |
| 37 | 0x52ff98 | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (register, 0x40a8, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (register, 0x40a8, 8) | exact |
| 38 | 0x52ff98 | (unique, 0x1000021f, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001e7, 8) | inferred |
| 39 | 0x52ff98 | (unique, 0xbe00, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000227, 8) | inferred |
| 40 | 0x52ff9c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 41 | 0x52ff9c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 42 | 0x52ffa0 | if ((register, 0x108, 1)) goto (ram, 0x52ffac, 1) |  | (ram, 0x52ffac, 1), (register, 0x108, 1) | inferred |
| 43 | 0x52ffa8 | (ram, 0x32a770, 8)((unique, 0x1000022f, 8), (register, 0x4008, 4)) |  | (ram, 0x32a770, 8), (unique, 0x1000022f, 8), (register, 0x4008, 4) | inferred |
| 44 | 0x52ffa8 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x42, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x42, 4) | inferred |
| 45 | 0x52ffa8 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x42, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x42, 4) | inferred |
| 46 | 0x52ffa8 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x42, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x42, 4) | inferred |
| 47 | 0x52ffa8 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x42, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x42, 4) | inferred |
| 48 | 0x52ffa8 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x42, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x42, 4) | inferred |
| 49 | 0x52ffa8 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x42, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x42, 4) | inferred |
| 50 | 0x52ffa8 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x42, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x42, 4) | inferred |
| 51 | 0x52ffa8 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x42, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x42, 4) | inferred |
| 52 | 0x52ffa8 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x42, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x42, 4) | inferred |
| 53 | 0x52ffa8 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x42, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x42, 4) | inferred |
| 54 | 0x52ffa8 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x42, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x42, 4) | inferred |
| 55 | 0x52ffa8 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x42, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x42, 4) | inferred |
| 56 | 0x52ffa8 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x42, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x42, 4) | inferred |
| 57 | 0x52ffa8 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x42, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x42, 4) | inferred |
| 58 | 0x52ffa8 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x42, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x42, 4) | inferred |
| 59 | 0x52ffa8 | (unique, 0x1000022f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x52ffac | (unique, 0x1000023f, 8) = (unique, 0x10000237, 8) + (register, 0x40a8, 8) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (register, 0x40a8, 8) | exact |
| 61 | 0x52ffac | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x52ffac | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 63 | 0x52ffac | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 64 | 0x52ffac | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 65 | 0x52ffac | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 66 | 0x52ffac | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 67 | 0x52ffac | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 68 | 0x52ffac | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 69 | 0x52ffac | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 70 | 0x52ffac | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 71 | 0x52ffac | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 72 | 0x52ffac | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 73 | 0x52ffac | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 74 | 0x52ffac | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 75 | 0x52ffac | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 76 | 0x52ffac | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 77 | 0x52ffac | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xb05870, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xb05870, 8) | inferred |
| 78 | 0x52ffac | (unique, 0x10000237, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000014f, 8) | inferred |
| 79 | 0x52ffac | (unique, 0xe300, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023f, 8) | inferred |
| 80 | 0x52ffb0 | (register, 0x108, 1) = int_notequal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 81 | 0x52ffb4 | *((unique, 0xbe00, 8)) = (unique, 0x4c700, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c700, 2) | exact |
| 82 | 0x52ffb4 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x55, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x55, 4) | inferred |
| 83 | 0x52ffb4 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x55, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x55, 4) | inferred |
| 84 | 0x52ffb4 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x55, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x55, 4) | inferred |
| 85 | 0x52ffb4 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x55, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x55, 4) | inferred |
| 86 | 0x52ffb4 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x55, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x55, 4) | inferred |
| 87 | 0x52ffb4 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x55, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x55, 4) | inferred |
| 88 | 0x52ffb4 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x55, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x55, 4) | inferred |
| 89 | 0x52ffb4 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x55, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x55, 4) | inferred |
| 90 | 0x52ffb4 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x55, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x55, 4) | inferred |
| 91 | 0x52ffb4 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x55, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x55, 4) | inferred |
| 92 | 0x52ffb4 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x55, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x55, 4) | inferred |
| 93 | 0x52ffb4 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x55, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x55, 4) | inferred |
| 94 | 0x52ffb4 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x55, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x55, 4) | inferred |
| 95 | 0x52ffb4 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x55, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x55, 4) | inferred |
| 96 | 0x52ffb4 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x55, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x55, 4) | inferred |
| 97 | 0x52ffb4 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x52ffb4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x57a, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001b7, 8), (const, 0x57a, 8) | inferred |
| 99 | 0x52ffb4 | (unique, 0x1000024f, 8) = (unique, 0x10000247, 8) + (register, 0x40a8, 8) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (register, 0x40a8, 8) | exact |
| 100 | 0x52ffb4 | (unique, 0x10000247, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001ff, 8) | inferred |
| 101 | 0x52ffb4 | (unique, 0xbe00, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024f, 8) | inferred |
| 102 | 0x52ffb8 | if ((register, 0x108, 1)) goto (ram, 0x52ffc4, 1) |  | (ram, 0x52ffc4, 1), (register, 0x108, 1) | inferred |
| 103 | 0x52ffc0 | (ram, 0x31e510, 8)((register, 0x4000, 4), (const, 0xa, 4)) |  | (ram, 0x31e510, 8), (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 104 | 0x52ffc0 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 105 | 0x52ffc0 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x59, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x59, 4) | inferred |
| 106 | 0x52ffc0 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x59, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x59, 4) | inferred |
| 107 | 0x52ffc0 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x59, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x59, 4) | inferred |
| 108 | 0x52ffc0 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x59, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x59, 4) | inferred |
| 109 | 0x52ffc0 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x59, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x59, 4) | inferred |
| 110 | 0x52ffc0 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x59, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x59, 4) | inferred |
| 111 | 0x52ffc0 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x59, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x59, 4) | inferred |
| 112 | 0x52ffc0 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x59, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x59, 4) | inferred |
| 113 | 0x52ffc0 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x59, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x59, 4) | inferred |
| 114 | 0x52ffc0 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x59, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x59, 4) | inferred |
| 115 | 0x52ffc0 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x59, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x59, 4) | inferred |
| 116 | 0x52ffc0 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x59, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x59, 4) | inferred |
| 117 | 0x52ffc0 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x59, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x59, 4) | inferred |
| 118 | 0x52ffc0 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x59, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x59, 4) | inferred |
| 119 | 0x52ffc0 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x59, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x59, 4) | inferred |
| 120 | 0x52ffc4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 121 | 0x52ffc4 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 122 | 0x52ffc4 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 123 | 0x52ffc4 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 124 | 0x52ffc4 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 125 | 0x52ffc4 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 126 | 0x52ffc4 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 127 | 0x52ffc4 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 128 | 0x52ffc4 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 129 | 0x52ffc4 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 130 | 0x52ffc4 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 131 | 0x52ffc4 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 132 | 0x52ffc4 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 133 | 0x52ffc4 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 134 | 0x52ffc4 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 135 | 0x52ffc4 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 136 | 0x52ffc8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1e, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1e, 8) | inferred |
| 137 | 0x52ffcc | if ((register, 0x108, 1)) goto (ram, 0x52ff94, 1) |  | (ram, 0x52ff94, 1), (register, 0x108, 1) | inferred |
| 138 | 0x52ffd4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 139 | 0x52ffd4 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x70, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x70, 4) | inferred |
| 140 | 0x52ffd4 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x70, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x70, 4) | inferred |
| 141 | 0x52ffd4 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x70, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x70, 4) | inferred |
| 142 | 0x52ffd4 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x70, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x70, 4) | inferred |
| 143 | 0x52ffd4 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x70, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x70, 4) | inferred |
| 144 | 0x52ffd4 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x70, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x70, 4) | inferred |
| 145 | 0x52ffd4 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x70, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x70, 4) | inferred |
| 146 | 0x52ffd4 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x70, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x70, 4) | inferred |
| 147 | 0x52ffd4 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x70, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x70, 4) | inferred |
| 148 | 0x52ffd4 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x70, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x70, 4) | inferred |
| 149 | 0x52ffd4 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x70, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x70, 4) | inferred |
| 150 | 0x52ffd4 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x70, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x70, 4) | inferred |
| 151 | 0x52ffd4 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x70, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x70, 4) | inferred |
| 152 | 0x52ffd4 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x70, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x70, 4) | inferred |
| 153 | 0x52ffd4 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x70, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x70, 4) | inferred |
| 154 | 0x52ffdc | (ram, 0x32abc0, 8)((unique, 0x10000257, 8)) |  | (ram, 0x32abc0, 8), (unique, 0x10000257, 8) | inferred |
| 155 | 0x52ffdc | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x73, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x73, 4) | inferred |
| 156 | 0x52ffdc | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x73, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x73, 4) | inferred |
| 157 | 0x52ffdc | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x73, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x73, 4) | inferred |
| 158 | 0x52ffdc | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x73, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x73, 4) | inferred |
| 159 | 0x52ffdc | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x73, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x73, 4) | inferred |
| 160 | 0x52ffdc | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x73, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x73, 4) | inferred |
| 161 | 0x52ffdc | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x73, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x73, 4) | inferred |
| 162 | 0x52ffdc | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x73, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x73, 4) | inferred |
| 163 | 0x52ffdc | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x73, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x73, 4) | inferred |
| 164 | 0x52ffdc | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x73, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x73, 4) | inferred |
| 165 | 0x52ffdc | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x73, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x73, 4) | inferred |
| 166 | 0x52ffdc | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x73, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x73, 4) | inferred |
| 167 | 0x52ffdc | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x73, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x73, 4) | inferred |
| 168 | 0x52ffdc | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x73, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x73, 4) | inferred |
| 169 | 0x52ffdc | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x73, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x73, 4) | inferred |
| 170 | 0x52ffdc | (unique, 0x10000257, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x52ffe8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 172 | 0x52ffe8 | (register, 0x4000, 4) = int_sext((ram, 0xb05870, 2)) | (register, 0x4000, 4) | (ram, 0xb05870, 2) | inferred |
| 173 | 0x52ffec | if ((register, 0x108, 1)) goto (ram, 0x52fff4, 1) |  | (ram, 0x52fff4, 1), (register, 0x108, 1) | inferred |
| 174 | 0x52fff0 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 175 | 0x52fff0 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x84, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x84, 4) | inferred |
| 176 | 0x52fff0 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x84, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x84, 4) | inferred |
| 177 | 0x52fff0 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x84, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x84, 4) | inferred |
| 178 | 0x52fff0 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x84, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x84, 4) | inferred |
| 179 | 0x52fff0 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x84, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x84, 4) | inferred |
| 180 | 0x52fff0 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x84, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x84, 4) | inferred |
| 181 | 0x52fff0 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x84, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x84, 4) | inferred |
| 182 | 0x52fff0 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x84, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x84, 4) | inferred |
| 183 | 0x52fff0 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x84, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x84, 4) | inferred |
| 184 | 0x52fff0 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x84, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x84, 4) | inferred |
| 185 | 0x52fff0 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x84, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x84, 4) | inferred |
| 186 | 0x52fff0 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x84, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x84, 4) | inferred |
| 187 | 0x52fff0 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x84, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x84, 4) | inferred |
| 188 | 0x52fff0 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x84, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x84, 4) | inferred |
| 189 | 0x52fff0 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x84, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x84, 4) | inferred |
| 190 | 0x52fff4 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 191 | 0x52fff4 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 192 | 0x52fff4 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 193 | 0x52fff4 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 194 | 0x52fff4 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 195 | 0x52fff4 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 196 | 0x52fff4 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 197 | 0x52fff4 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 198 | 0x52fff4 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 199 | 0x52fff4 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 200 | 0x52fff4 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 201 | 0x52fff4 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 202 | 0x52fff4 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 203 | 0x52fff4 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 204 | 0x52fff4 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 205 | 0x52fff8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 206 | 0x52fff8 | (register, 0x4000, 4) = int_sext((ram, 0xb05872, 2)) | (register, 0x4000, 4) | (ram, 0xb05872, 2) | inferred |
| 207 | 0x52fffc | if ((register, 0x108, 1)) goto (ram, 0x530004, 1) |  | (ram, 0x530004, 1), (register, 0x108, 1) | inferred |
| 208 | 0x530000 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 209 | 0x530000 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x94, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x94, 4) | inferred |
| 210 | 0x530000 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x94, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x94, 4) | inferred |
| 211 | 0x530000 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x94, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x94, 4) | inferred |
| 212 | 0x530000 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x94, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x94, 4) | inferred |
| 213 | 0x530000 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x94, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x94, 4) | inferred |
| 214 | 0x530000 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x94, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x94, 4) | inferred |
| 215 | 0x530000 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x94, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x94, 4) | inferred |
| 216 | 0x530000 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x94, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x94, 4) | inferred |
| 217 | 0x530000 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x94, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x94, 4) | inferred |
| 218 | 0x530000 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x94, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x94, 4) | inferred |
| 219 | 0x530000 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x94, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x94, 4) | inferred |
| 220 | 0x530000 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x94, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x94, 4) | inferred |
| 221 | 0x530000 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x94, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x94, 4) | inferred |
| 222 | 0x530000 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x94, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x94, 4) | inferred |
| 223 | 0x530000 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x94, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x94, 4) | inferred |
| 224 | 0x530004 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 225 | 0x530004 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 226 | 0x530004 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 227 | 0x530004 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 228 | 0x530004 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 229 | 0x530004 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 230 | 0x530004 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 231 | 0x530004 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 232 | 0x530004 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 233 | 0x530004 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 234 | 0x530004 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 235 | 0x530004 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 236 | 0x530004 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 237 | 0x530004 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 238 | 0x530004 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 239 | 0x530008 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 240 | 0x530008 | (register, 0x4000, 4) = int_sext((ram, 0xb05874, 2)) | (register, 0x4000, 4) | (ram, 0xb05874, 2) | inferred |
| 241 | 0x53000c | if ((register, 0x108, 1)) goto (ram, 0x530014, 1) |  | (ram, 0x530014, 1), (register, 0x108, 1) | inferred |
| 242 | 0x530010 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 243 | 0x530010 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0xa4, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0xa4, 4) | inferred |
| 244 | 0x530010 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0xa4, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0xa4, 4) | inferred |
| 245 | 0x530010 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0xa4, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0xa4, 4) | inferred |
| 246 | 0x530010 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0xa4, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0xa4, 4) | inferred |
| 247 | 0x530010 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0xa4, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0xa4, 4) | inferred |
| 248 | 0x530010 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0xa4, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0xa4, 4) | inferred |
| 249 | 0x530010 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0xa4, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0xa4, 4) | inferred |
| 250 | 0x530010 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xa4, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xa4, 4) | inferred |
| 251 | 0x530010 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0xa4, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0xa4, 4) | inferred |
| 252 | 0x530010 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0xa4, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0xa4, 4) | inferred |
| 253 | 0x530010 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0xa4, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0xa4, 4) | inferred |
| 254 | 0x530010 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0xa4, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0xa4, 4) | inferred |
| 255 | 0x530010 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0xa4, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0xa4, 4) | inferred |
| 256 | 0x530010 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0xa4, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0xa4, 4) | inferred |
| 257 | 0x530010 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0xa4, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0xa4, 4) | inferred |
| 258 | 0x530014 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 259 | 0x530014 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 260 | 0x530014 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 261 | 0x530014 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 262 | 0x530014 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 263 | 0x530014 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 264 | 0x530014 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 265 | 0x530014 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 266 | 0x530014 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 267 | 0x530014 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 268 | 0x530014 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 269 | 0x530014 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 270 | 0x530014 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 271 | 0x530014 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 272 | 0x530014 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 273 | 0x530018 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 274 | 0x530018 | (register, 0x4000, 4) = int_sext((ram, 0xb05876, 2)) | (register, 0x4000, 4) | (ram, 0xb05876, 2) | inferred |
| 275 | 0x53001c | if ((register, 0x108, 1)) goto (ram, 0x530024, 1) |  | (ram, 0x530024, 1), (register, 0x108, 1) | inferred |
| 276 | 0x530020 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 277 | 0x530020 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0xb4, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0xb4, 4) | inferred |
| 278 | 0x530020 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0xb4, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0xb4, 4) | inferred |
| 279 | 0x530020 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0xb4, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0xb4, 4) | inferred |
| 280 | 0x530020 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0xb4, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0xb4, 4) | inferred |
| 281 | 0x530020 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0xb4, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0xb4, 4) | inferred |
| 282 | 0x530020 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0xb4, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0xb4, 4) | inferred |
| 283 | 0x530020 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0xb4, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0xb4, 4) | inferred |
| 284 | 0x530020 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xb4, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xb4, 4) | inferred |
| 285 | 0x530020 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0xb4, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0xb4, 4) | inferred |
| 286 | 0x530020 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0xb4, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0xb4, 4) | inferred |
| 287 | 0x530020 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0xb4, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0xb4, 4) | inferred |
| 288 | 0x530020 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0xb4, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0xb4, 4) | inferred |
| 289 | 0x530020 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0xb4, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0xb4, 4) | inferred |
| 290 | 0x530020 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0xb4, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0xb4, 4) | inferred |
| 291 | 0x530020 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0xb4, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0xb4, 4) | inferred |
| 292 | 0x530024 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 293 | 0x530024 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 294 | 0x530024 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 295 | 0x530024 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 296 | 0x530024 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 297 | 0x530024 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 298 | 0x530024 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 299 | 0x530024 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 300 | 0x530024 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 301 | 0x530024 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 302 | 0x530024 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 303 | 0x530024 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 304 | 0x530024 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 305 | 0x530024 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 306 | 0x530024 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 307 | 0x530028 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 308 | 0x530028 | (register, 0x4000, 4) = int_sext((ram, 0xb05878, 2)) | (register, 0x4000, 4) | (ram, 0xb05878, 2) | inferred |
| 309 | 0x53002c | if ((register, 0x108, 1)) goto (ram, 0x530034, 1) |  | (ram, 0x530034, 1), (register, 0x108, 1) | inferred |
| 310 | 0x530030 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 311 | 0x530030 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0xc4, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0xc4, 4) | inferred |
| 312 | 0x530030 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0xc4, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0xc4, 4) | inferred |
| 313 | 0x530030 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0xc4, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0xc4, 4) | inferred |
| 314 | 0x530030 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0xc4, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0xc4, 4) | inferred |
| 315 | 0x530030 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0xc4, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0xc4, 4) | inferred |
| 316 | 0x530030 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0xc4, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0xc4, 4) | inferred |
| 317 | 0x530030 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0xc4, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0xc4, 4) | inferred |
| 318 | 0x530030 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xc4, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xc4, 4) | inferred |
| 319 | 0x530030 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0xc4, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0xc4, 4) | inferred |
| 320 | 0x530030 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0xc4, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0xc4, 4) | inferred |
| 321 | 0x530030 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0xc4, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0xc4, 4) | inferred |
| 322 | 0x530030 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0xc4, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0xc4, 4) | inferred |
| 323 | 0x530030 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0xc4, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0xc4, 4) | inferred |
| 324 | 0x530030 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0xc4, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0xc4, 4) | inferred |
| 325 | 0x530030 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0xc4, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0xc4, 4) | inferred |
| 326 | 0x530034 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 327 | 0x530034 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 328 | 0x530034 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 329 | 0x530034 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 330 | 0x530034 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 331 | 0x530034 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 332 | 0x530034 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 333 | 0x530034 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 334 | 0x530034 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 335 | 0x530034 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 336 | 0x530034 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 337 | 0x530034 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 338 | 0x530034 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 339 | 0x530034 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 340 | 0x530034 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 341 | 0x530038 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 342 | 0x530038 | (register, 0x4000, 4) = int_sext((ram, 0xb0587a, 2)) | (register, 0x4000, 4) | (ram, 0xb0587a, 2) | inferred |
| 343 | 0x53003c | if ((register, 0x108, 1)) goto (ram, 0x530044, 1) |  | (ram, 0x530044, 1), (register, 0x108, 1) | inferred |
| 344 | 0x530040 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 345 | 0x530040 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0xd4, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0xd4, 4) | inferred |
| 346 | 0x530040 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0xd4, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0xd4, 4) | inferred |
| 347 | 0x530040 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0xd4, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0xd4, 4) | inferred |
| 348 | 0x530040 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0xd4, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0xd4, 4) | inferred |
| 349 | 0x530040 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0xd4, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0xd4, 4) | inferred |
| 350 | 0x530040 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0xd4, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0xd4, 4) | inferred |
| 351 | 0x530040 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0xd4, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0xd4, 4) | inferred |
| 352 | 0x530040 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xd4, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xd4, 4) | inferred |
| 353 | 0x530040 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0xd4, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0xd4, 4) | inferred |
| 354 | 0x530040 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0xd4, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0xd4, 4) | inferred |
| 355 | 0x530040 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0xd4, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0xd4, 4) | inferred |
| 356 | 0x530040 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0xd4, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0xd4, 4) | inferred |
| 357 | 0x530040 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0xd4, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0xd4, 4) | inferred |
| 358 | 0x530040 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0xd4, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0xd4, 4) | inferred |
| 359 | 0x530040 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0xd4, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0xd4, 4) | inferred |
| 360 | 0x530044 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 361 | 0x530044 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 362 | 0x530044 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 363 | 0x530044 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 364 | 0x530044 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 365 | 0x530044 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 366 | 0x530044 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 367 | 0x530044 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 368 | 0x530044 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 369 | 0x530044 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 370 | 0x530044 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 371 | 0x530044 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 372 | 0x530044 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 373 | 0x530044 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 374 | 0x530044 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 375 | 0x530048 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 376 | 0x530048 | (register, 0x4000, 4) = int_sext((ram, 0xb0587c, 2)) | (register, 0x4000, 4) | (ram, 0xb0587c, 2) | inferred |
| 377 | 0x53004c | if ((register, 0x108, 1)) goto (ram, 0x530054, 1) |  | (ram, 0x530054, 1), (register, 0x108, 1) | inferred |
| 378 | 0x530050 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 379 | 0x530050 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0xe4, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0xe4, 4) | inferred |
| 380 | 0x530050 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0xe4, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0xe4, 4) | inferred |
| 381 | 0x530050 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0xe4, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0xe4, 4) | inferred |
| 382 | 0x530050 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0xe4, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0xe4, 4) | inferred |
| 383 | 0x530050 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0xe4, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0xe4, 4) | inferred |
| 384 | 0x530050 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0xe4, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0xe4, 4) | inferred |
| 385 | 0x530050 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0xe4, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0xe4, 4) | inferred |
| 386 | 0x530050 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xe4, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xe4, 4) | inferred |
| 387 | 0x530050 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0xe4, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0xe4, 4) | inferred |
| 388 | 0x530050 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0xe4, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0xe4, 4) | inferred |
| 389 | 0x530050 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0xe4, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0xe4, 4) | inferred |
| 390 | 0x530050 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0xe4, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0xe4, 4) | inferred |
| 391 | 0x530050 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0xe4, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0xe4, 4) | inferred |
| 392 | 0x530050 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0xe4, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0xe4, 4) | inferred |
| 393 | 0x530050 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0xe4, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0xe4, 4) | inferred |
| 394 | 0x530054 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 395 | 0x530054 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 396 | 0x530054 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 397 | 0x530054 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 398 | 0x530054 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 399 | 0x530054 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 400 | 0x530054 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 401 | 0x530054 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 402 | 0x530054 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 403 | 0x530054 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 404 | 0x530054 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 405 | 0x530054 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 406 | 0x530054 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 407 | 0x530054 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 408 | 0x530054 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 409 | 0x530058 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 410 | 0x530058 | (register, 0x4000, 4) = int_sext((ram, 0xb0587e, 2)) | (register, 0x4000, 4) | (ram, 0xb0587e, 2) | inferred |
| 411 | 0x53005c | if ((register, 0x108, 1)) goto (ram, 0x530064, 1) |  | (ram, 0x530064, 1), (register, 0x108, 1) | inferred |
| 412 | 0x530060 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 413 | 0x530060 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0xf4, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0xf4, 4) | inferred |
| 414 | 0x530060 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0xf4, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0xf4, 4) | inferred |
| 415 | 0x530060 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0xf4, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0xf4, 4) | inferred |
| 416 | 0x530060 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0xf4, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0xf4, 4) | inferred |
| 417 | 0x530060 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0xf4, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0xf4, 4) | inferred |
| 418 | 0x530060 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0xf4, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0xf4, 4) | inferred |
| 419 | 0x530060 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0xf4, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0xf4, 4) | inferred |
| 420 | 0x530060 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0xf4, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0xf4, 4) | inferred |
| 421 | 0x530060 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0xf4, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0xf4, 4) | inferred |
| 422 | 0x530060 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0xf4, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0xf4, 4) | inferred |
| 423 | 0x530060 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0xf4, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0xf4, 4) | inferred |
| 424 | 0x530060 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0xf4, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0xf4, 4) | inferred |
| 425 | 0x530060 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0xf4, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0xf4, 4) | inferred |
| 426 | 0x530060 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0xf4, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0xf4, 4) | inferred |
| 427 | 0x530060 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0xf4, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0xf4, 4) | inferred |
| 428 | 0x530064 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 429 | 0x530064 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 430 | 0x530064 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 431 | 0x530064 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 432 | 0x530064 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 433 | 0x530064 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 434 | 0x530064 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 435 | 0x530064 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 436 | 0x530064 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 437 | 0x530064 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 438 | 0x530064 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 439 | 0x530064 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 440 | 0x530064 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 441 | 0x530064 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 442 | 0x530064 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 443 | 0x530068 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 444 | 0x530068 | (register, 0x4000, 4) = int_sext((ram, 0xb05880, 2)) | (register, 0x4000, 4) | (ram, 0xb05880, 2) | inferred |
| 445 | 0x53006c | if ((register, 0x108, 1)) goto (ram, 0x530074, 1) |  | (ram, 0x530074, 1), (register, 0x108, 1) | inferred |
| 446 | 0x530070 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 447 | 0x530070 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x104, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x104, 4) | inferred |
| 448 | 0x530070 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x104, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x104, 4) | inferred |
| 449 | 0x530070 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x104, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x104, 4) | inferred |
| 450 | 0x530070 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x104, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x104, 4) | inferred |
| 451 | 0x530070 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x104, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x104, 4) | inferred |
| 452 | 0x530070 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x104, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x104, 4) | inferred |
| 453 | 0x530070 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x104, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x104, 4) | inferred |
| 454 | 0x530070 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x104, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x104, 4) | inferred |
| 455 | 0x530070 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x104, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x104, 4) | inferred |
| 456 | 0x530070 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x104, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x104, 4) | inferred |
| 457 | 0x530070 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x104, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x104, 4) | inferred |
| 458 | 0x530070 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x104, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x104, 4) | inferred |
| 459 | 0x530070 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x104, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x104, 4) | inferred |
| 460 | 0x530070 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x104, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x104, 4) | inferred |
| 461 | 0x530070 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x104, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x104, 4) | inferred |
| 462 | 0x530074 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 463 | 0x530074 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 464 | 0x530074 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 465 | 0x530074 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |
| 466 | 0x530074 | (ram, 0xb05878, 2) = phi((ram, 0xb05878, 2), (ram, 0xb05878, 2)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (ram, 0xb05878, 2) | inferred |
| 467 | 0x530074 | (ram, 0xb0587a, 2) = phi((ram, 0xb0587a, 2), (ram, 0xb0587a, 2)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (ram, 0xb0587a, 2) | inferred |
| 468 | 0x530074 | (ram, 0xb0587c, 2) = phi((ram, 0xb0587c, 2), (ram, 0xb0587c, 2)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (ram, 0xb0587c, 2) | inferred |
| 469 | 0x530074 | (ram, 0xb0587e, 2) = phi((ram, 0xb0587e, 2), (ram, 0xb0587e, 2)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (ram, 0xb0587e, 2) | inferred |
| 470 | 0x530074 | (ram, 0xb05880, 2) = phi((ram, 0xb05880, 2), (ram, 0xb05880, 2)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (ram, 0xb05880, 2) | inferred |
| 471 | 0x530074 | (ram, 0xb05882, 2) = phi((ram, 0xb05882, 2), (ram, 0xb05882, 2)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (ram, 0xb05882, 2) | inferred |
| 472 | 0x530074 | (ram, 0xb05884, 2) = phi((ram, 0xb05884, 2), (ram, 0xb05884, 2)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (ram, 0xb05884, 2) | inferred |
| 473 | 0x530074 | (ram, 0xb05886, 2) = phi((ram, 0xb05886, 2), (ram, 0xb05886, 2)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (ram, 0xb05886, 2) | inferred |
| 474 | 0x530074 | (ram, 0xb05888, 2) = phi((ram, 0xb05888, 2), (ram, 0xb05888, 2)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (ram, 0xb05888, 2) | inferred |
| 475 | 0x530074 | (ram, 0xb0588a, 2) = phi((ram, 0xb0588a, 2), (ram, 0xb0588a, 2)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (ram, 0xb0588a, 2) | inferred |
| 476 | 0x530074 | (ram, 0xb0588c, 2) = phi((ram, 0xb0588c, 2), (ram, 0xb0588c, 2)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (ram, 0xb0588c, 2) | inferred |
| 477 | 0x530078 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 478 | 0x530078 | (register, 0x4000, 4) = int_sext((ram, 0xb05882, 2)) | (register, 0x4000, 4) | (ram, 0xb05882, 2) | inferred |
| 479 | 0x53007c | if ((register, 0x108, 1)) goto (ram, 0x530084, 1) |  | (ram, 0x530084, 1), (register, 0x108, 1) | inferred |
| 480 | 0x530080 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 481 | 0x530080 | (ram, 0xb05870, 2) = indirect((ram, 0xb05870, 2), (const, 0x114, 4)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (const, 0x114, 4) | inferred |
| 482 | 0x530080 | (ram, 0xb05872, 2) = indirect((ram, 0xb05872, 2), (const, 0x114, 4)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (const, 0x114, 4) | inferred |
| 483 | 0x530080 | (ram, 0xb05874, 2) = indirect((ram, 0xb05874, 2), (const, 0x114, 4)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (const, 0x114, 4) | inferred |
| 484 | 0x530080 | (ram, 0xb05876, 2) = indirect((ram, 0xb05876, 2), (const, 0x114, 4)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (const, 0x114, 4) | inferred |
| 485 | 0x530080 | (ram, 0xb05878, 2) = indirect((ram, 0xb05878, 2), (const, 0x114, 4)) | (ram, 0xb05878, 2) | (ram, 0xb05878, 2), (const, 0x114, 4) | inferred |
| 486 | 0x530080 | (ram, 0xb0587a, 2) = indirect((ram, 0xb0587a, 2), (const, 0x114, 4)) | (ram, 0xb0587a, 2) | (ram, 0xb0587a, 2), (const, 0x114, 4) | inferred |
| 487 | 0x530080 | (ram, 0xb0587c, 2) = indirect((ram, 0xb0587c, 2), (const, 0x114, 4)) | (ram, 0xb0587c, 2) | (ram, 0xb0587c, 2), (const, 0x114, 4) | inferred |
| 488 | 0x530080 | (ram, 0xb0587e, 2) = indirect((ram, 0xb0587e, 2), (const, 0x114, 4)) | (ram, 0xb0587e, 2) | (ram, 0xb0587e, 2), (const, 0x114, 4) | inferred |
| 489 | 0x530080 | (ram, 0xb05880, 2) = indirect((ram, 0xb05880, 2), (const, 0x114, 4)) | (ram, 0xb05880, 2) | (ram, 0xb05880, 2), (const, 0x114, 4) | inferred |
| 490 | 0x530080 | (ram, 0xb05882, 2) = indirect((ram, 0xb05882, 2), (const, 0x114, 4)) | (ram, 0xb05882, 2) | (ram, 0xb05882, 2), (const, 0x114, 4) | inferred |
| 491 | 0x530080 | (ram, 0xb05884, 2) = indirect((ram, 0xb05884, 2), (const, 0x114, 4)) | (ram, 0xb05884, 2) | (ram, 0xb05884, 2), (const, 0x114, 4) | inferred |
| 492 | 0x530080 | (ram, 0xb05886, 2) = indirect((ram, 0xb05886, 2), (const, 0x114, 4)) | (ram, 0xb05886, 2) | (ram, 0xb05886, 2), (const, 0x114, 4) | inferred |
| 493 | 0x530080 | (ram, 0xb05888, 2) = indirect((ram, 0xb05888, 2), (const, 0x114, 4)) | (ram, 0xb05888, 2) | (ram, 0xb05888, 2), (const, 0x114, 4) | inferred |
| 494 | 0x530080 | (ram, 0xb0588a, 2) = indirect((ram, 0xb0588a, 2), (const, 0x114, 4)) | (ram, 0xb0588a, 2) | (ram, 0xb0588a, 2), (const, 0x114, 4) | inferred |
| 495 | 0x530080 | (ram, 0xb0588c, 2) = indirect((ram, 0xb0588c, 2), (const, 0x114, 4)) | (ram, 0xb0588c, 2) | (ram, 0xb0588c, 2), (const, 0x114, 4) | inferred |
| 496 | 0x530084 | (ram, 0xb05870, 2) = phi((ram, 0xb05870, 2), (ram, 0xb05870, 2)) | (ram, 0xb05870, 2) | (ram, 0xb05870, 2), (ram, 0xb05870, 2) | inferred |
| 497 | 0x530084 | (ram, 0xb05872, 2) = phi((ram, 0xb05872, 2), (ram, 0xb05872, 2)) | (ram, 0xb05872, 2) | (ram, 0xb05872, 2), (ram, 0xb05872, 2) | inferred |
| 498 | 0x530084 | (ram, 0xb05874, 2) = phi((ram, 0xb05874, 2), (ram, 0xb05874, 2)) | (ram, 0xb05874, 2) | (ram, 0xb05874, 2), (ram, 0xb05874, 2) | inferred |
| 499 | 0x530084 | (ram, 0xb05876, 2) = phi((ram, 0xb05876, 2), (ram, 0xb05876, 2)) | (ram, 0xb05876, 2) | (ram, 0xb05876, 2), (ram, 0xb05876, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x52ff64\n0x52ff90"]
    BB1["Block 1\n0x52ff94\n0x52ffa0"]
    BB2["Block 2\n0x52ffa4\n0x52ffa8"]
    BB3["Block 3\n0x52ffac\n0x52ffb8"]
    BB4["Block 4\n0x52ffbc\n0x52ffc0"]
    BB5["Block 5\n0x52ffc4\n0x52ffcc"]
    BB6["Block 6\n0x52ffd0\n0x52ffec"]
    BB7["Block 7\n0x52fff0\n0x52fff0"]
    BB8["Block 8\n0x52fff4\n0x52fffc"]
    BB9["Block 9\n0x530000\n0x530000"]
    BB10["Block 10\n0x530004\n0x53000c"]
    BB11["Block 11\n0x530010\n0x530010"]
    BB12["Block 12\n0x530014\n0x53001c"]
    BB13["Block 13\n0x530020\n0x530020"]
    BB14["Block 14\n0x530024\n0x53002c"]
    BB15["Block 15\n0x530030\n0x530030"]
    BB16["Block 16\n0x530034\n0x53003c"]
    BB17["Block 17\n0x530040\n0x530040"]
    BB18["Block 18\n0x530044\n0x53004c"]
    BB19["Block 19\n0x530050\n0x530050"]
    BB20["Block 20\n0x530054\n0x53005c"]
    BB21["Block 21\n0x530060\n0x530060"]
    BB22["Block 22\n0x530064\n0x53006c"]
    BB23["Block 23\n0x530070\n0x530070"]
    BB24["Block 24\n0x530074\n0x53007c"]
    BB25["Block 25\n0x530080\n0x530080"]
    BB26["Block 26\n0x530084\n0x53008c"]
    BB27["Block 27\n0x530090\n0x530090"]
    BB28["Block 28\n0x530094\n0x53009c"]
    BB29["Block 29\n0x5300a0\n0x5300a0"]
    BB30["Block 30\n0x5300a4\n0x5300ac"]
    BB31["Block 31\n0x5300b0\n0x5300b0"]
    BB32["Block 32\n0x5300b4\n0x5300bc"]
    BB33["Block 33\n0x5300c0\n0x5300c0"]
    BB34["Block 34\n0x5300c4\n0x5300cc"]
    BB35["Block 35\n0x5300d0\n0x5300d0"]
    BB36["Block 36\n0x5300d4\n0x5300d8"]
    BB37["Block 37\n0x5300dc\n0x5300f0"]
    BB38["Block 38\n0x5300f4\n0x530108"]
    BB39["Block 39\n0x5301e0\n0x5301e8"]
    BB40["Block 40\n0x5301ec\n0x530200"]
    BB41["Block 41\n0x5301b8\n0x5301c0"]
    BB42["Block 42\n0x5301c4\n0x5301dc"]
    BB43["Block 43\n0x530204\n0x530204"]
    BB44["Block 44\n0x53018c\n0x530194"]
    BB45["Block 45\n0x530198\n0x5301a4"]
    BB46["Block 46\n0x53016c\n0x530174"]
    BB47["Block 47\n0x530178\n0x530188"]
    BB48["Block 48\n0x5301a8\n0x5301b4"]
    BB49["Block 49\n0x530150\n0x530158"]
    BB50["Block 50\n0x53015c\n0x53015c"]
    BB51["Block 51\n0x530134\n0x53013c"]
    BB52["Block 52\n0x530140\n0x53014c"]
    BB53["Block 53\n0x530120\n0x530128"]
    BB54["Block 54\n0x53012c\n0x530130"]
    BB55["Block 55\n0x53010c\n0x530114"]
    BB56["Block 56\n0x530118\n0x53011c"]
    BB57["Block 57\n0x530160\n0x530168"]
    BB58["Block 58\n0x530208\n0x530210"]
    BB59["Block 59\n0x530214\n0x530224"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB59
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"switch case"| BB55
    BB38 -->|"switch case"| BB58
    BB38 -->|"switch case"| BB53
    BB38 -->|"switch case"| BB51
    BB38 -->|"switch case"| BB49
    BB38 -->|"switch case"| BB46
    BB38 -->|"switch case"| BB44
    BB38 -->|"switch case"| BB41
    BB38 -->|"switch case"| BB39
    BB39 -->|"branch false"| BB58
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB58
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB58
    BB44 -->|"branch false"| BB58
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB58
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB58
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB57
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB58
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ff64 | 0x52ff90 | 0 | 1 |
| 1 | 0x52ff94 | 0x52ffa0 | 2 | 2 |
| 2 | 0x52ffa4 | 0x52ffa8 | 1 | 1 |
| 3 | 0x52ffac | 0x52ffb8 | 2 | 2 |
| 4 | 0x52ffbc | 0x52ffc0 | 1 | 1 |
| 5 | 0x52ffc4 | 0x52ffcc | 2 | 2 |
| 6 | 0x52ffd0 | 0x52ffec | 1 | 2 |
| 7 | 0x52fff0 | 0x52fff0 | 1 | 1 |
| 8 | 0x52fff4 | 0x52fffc | 2 | 2 |
| 9 | 0x530000 | 0x530000 | 1 | 1 |
| 10 | 0x530004 | 0x53000c | 2 | 2 |
| 11 | 0x530010 | 0x530010 | 1 | 1 |
| 12 | 0x530014 | 0x53001c | 2 | 2 |
| 13 | 0x530020 | 0x530020 | 1 | 1 |
| 14 | 0x530024 | 0x53002c | 2 | 2 |
| 15 | 0x530030 | 0x530030 | 1 | 1 |
| 16 | 0x530034 | 0x53003c | 2 | 2 |
| 17 | 0x530040 | 0x530040 | 1 | 1 |
| 18 | 0x530044 | 0x53004c | 2 | 2 |
| 19 | 0x530050 | 0x530050 | 1 | 1 |
| 20 | 0x530054 | 0x53005c | 2 | 2 |
| 21 | 0x530060 | 0x530060 | 1 | 1 |
| 22 | 0x530064 | 0x53006c | 2 | 2 |
| 23 | 0x530070 | 0x530070 | 1 | 1 |
| 24 | 0x530074 | 0x53007c | 2 | 2 |
| 25 | 0x530080 | 0x530080 | 1 | 1 |
| 26 | 0x530084 | 0x53008c | 2 | 2 |
| 27 | 0x530090 | 0x530090 | 1 | 1 |
| 28 | 0x530094 | 0x53009c | 2 | 2 |
| 29 | 0x5300a0 | 0x5300a0 | 1 | 1 |
| 30 | 0x5300a4 | 0x5300ac | 2 | 2 |
| 31 | 0x5300b0 | 0x5300b0 | 1 | 1 |
| 32 | 0x5300b4 | 0x5300bc | 2 | 2 |
| 33 | 0x5300c0 | 0x5300c0 | 1 | 1 |
| 34 | 0x5300c4 | 0x5300cc | 2 | 2 |
| 35 | 0x5300d0 | 0x5300d0 | 1 | 1 |
| 36 | 0x5300d4 | 0x5300d8 | 2 | 2 |
| 37 | 0x5300dc | 0x5300f0 | 1 | 1 |
| 38 | 0x5300f4 | 0x530108 | 2 | 9 |
| 39 | 0x5301e0 | 0x5301e8 | 1 | 2 |
| 40 | 0x5301ec | 0x530200 | 1 | 1 |
| 41 | 0x5301b8 | 0x5301c0 | 1 | 2 |
| 42 | 0x5301c4 | 0x5301dc | 1 | 1 |
| 43 | 0x530204 | 0x530204 | 2 | 1 |
| 44 | 0x53018c | 0x530194 | 1 | 2 |
| 45 | 0x530198 | 0x5301a4 | 1 | 1 |
| 46 | 0x53016c | 0x530174 | 1 | 2 |
| 47 | 0x530178 | 0x530188 | 1 | 1 |
| 48 | 0x5301a8 | 0x5301b4 | 2 | 1 |
| 49 | 0x530150 | 0x530158 | 1 | 2 |
| 50 | 0x53015c | 0x53015c | 1 | 1 |
| 51 | 0x530134 | 0x53013c | 1 | 2 |
| 52 | 0x530140 | 0x53014c | 1 | 1 |
| 53 | 0x530120 | 0x530128 | 1 | 2 |
| 54 | 0x53012c | 0x530130 | 1 | 1 |
| 55 | 0x53010c | 0x530114 | 1 | 2 |
| 56 | 0x530118 | 0x53011c | 1 | 1 |
| 57 | 0x530160 | 0x530168 | 3 | 1 |
| 58 | 0x530208 | 0x530210 | 13 | 2 |
| 59 | 0x530214 | 0x530224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x52ff64\n0x52ff93"]
    BB1["Block 1\n0x52ff94\n0x52ffa3"]
    BB2["Block 2\n0x52ffa4\n0x52ffab"]
    BB3["Block 3\n0x52ffac\n0x52ffbb"]
    BB4["Block 4\n0x52ffbc\n0x52ffc3"]
    BB5["Block 5\n0x52ffc4\n0x52ffcf"]
    BB6["Block 6\n0x52ffd0\n0x52ffef"]
    BB7["Block 7\n0x52fff0\n0x52fff3"]
    BB8["Block 8\n0x52fff4\n0x52ffff"]
    BB9["Block 9\n0x530000\n0x530003"]
    BB10["Block 10\n0x530004\n0x53000f"]
    BB11["Block 11\n0x530010\n0x530013"]
    BB12["Block 12\n0x530014\n0x53001f"]
    BB13["Block 13\n0x530020\n0x530023"]
    BB14["Block 14\n0x530024\n0x53002f"]
    BB15["Block 15\n0x530030\n0x530033"]
    BB16["Block 16\n0x530034\n0x53003f"]
    BB17["Block 17\n0x530040\n0x530043"]
    BB18["Block 18\n0x530044\n0x53004f"]
    BB19["Block 19\n0x530050\n0x530053"]
    BB20["Block 20\n0x530054\n0x53005f"]
    BB21["Block 21\n0x530060\n0x530063"]
    BB22["Block 22\n0x530064\n0x53006f"]
    BB23["Block 23\n0x530070\n0x530073"]
    BB24["Block 24\n0x530074\n0x53007f"]
    BB25["Block 25\n0x530080\n0x530083"]
    BB26["Block 26\n0x530084\n0x53008f"]
    BB27["Block 27\n0x530090\n0x530093"]
    BB28["Block 28\n0x530094\n0x53009f"]
    BB29["Block 29\n0x5300a0\n0x5300a3"]
    BB30["Block 30\n0x5300a4\n0x5300af"]
    BB31["Block 31\n0x5300b0\n0x5300b3"]
    BB32["Block 32\n0x5300b4\n0x5300bf"]
    BB33["Block 33\n0x5300c0\n0x5300c3"]
    BB34["Block 34\n0x5300c4\n0x5300cf"]
    BB35["Block 35\n0x5300d0\n0x5300d3"]
    BB36["Block 36\n0x5300d4\n0x5300db"]
    BB37["Block 37\n0x5300dc\n0x5300f3"]
    BB38["Block 38\n0x5300f4\n0x5300ff"]
    BB39["Block 39\n0x530100\n0x530107"]
    BB40["Block 40\n0x530108\n0x53010b"]
    BB41["Block 41\n0x53010c\n0x530117"]
    BB42["Block 42\n0x530118\n0x53011f"]
    BB43["Block 43\n0x530120\n0x53012b"]
    BB44["Block 44\n0x53012c\n0x530133"]
    BB45["Block 45\n0x530134\n0x53013f"]
    BB46["Block 46\n0x530140\n0x53014f"]
    BB47["Block 47\n0x530150\n0x53015b"]
    BB48["Block 48\n0x53015c\n0x53015f"]
    BB49["Block 49\n0x530160\n0x53016b"]
    BB50["Block 50\n0x53016c\n0x530177"]
    BB51["Block 51\n0x530178\n0x53018b"]
    BB52["Block 52\n0x53018c\n0x530197"]
    BB53["Block 53\n0x530198\n0x5301a7"]
    BB54["Block 54\n0x5301a8\n0x5301b7"]
    BB55["Block 55\n0x5301b8\n0x5301c3"]
    BB56["Block 56\n0x5301c4\n0x5301df"]
    BB57["Block 57\n0x5301e0\n0x5301eb"]
    BB58["Block 58\n0x5301ec\n0x530203"]
    BB59["Block 59\n0x530204\n0x530207"]
    BB60["Block 60\n0x530208\n0x530213"]
    BB61["Block 61\n0x530214\n0x530227"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB61
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB60
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"COMPUTED JUMP"| BB41
    BB40 -->|"COMPUTED JUMP"| BB60
    BB40 -->|"COMPUTED JUMP"| BB43
    BB40 -->|"COMPUTED JUMP"| BB45
    BB40 -->|"COMPUTED JUMP"| BB47
    BB40 -->|"COMPUTED JUMP"| BB50
    BB40 -->|"COMPUTED JUMP"| BB52
    BB40 -->|"COMPUTED JUMP"| BB55
    BB40 -->|"COMPUTED JUMP"| BB57
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB49
    BB43 -->|"CONDITIONAL JUMP"| BB60
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"CONDITIONAL JUMP"| BB60
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB60
    BB47 -->|"CONDITIONAL JUMP"| BB60
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB60
    BB50 -->|"CONDITIONAL JUMP"| BB60
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB60
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB59
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB38
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ff64 | 0x52ff93 | 12 |
| 1 | 0x52ff94 | 0x52ffa3 | 4 |
| 2 | 0x52ffa4 | 0x52ffab | 2 |
| 3 | 0x52ffac | 0x52ffbb | 4 |
| 4 | 0x52ffbc | 0x52ffc3 | 2 |
| 5 | 0x52ffc4 | 0x52ffcf | 3 |
| 6 | 0x52ffd0 | 0x52ffef | 8 |
| 7 | 0x52fff0 | 0x52fff3 | 1 |
| 8 | 0x52fff4 | 0x52ffff | 3 |
| 9 | 0x530000 | 0x530003 | 1 |
| 10 | 0x530004 | 0x53000f | 3 |
| 11 | 0x530010 | 0x530013 | 1 |
| 12 | 0x530014 | 0x53001f | 3 |
| 13 | 0x530020 | 0x530023 | 1 |
| 14 | 0x530024 | 0x53002f | 3 |
| 15 | 0x530030 | 0x530033 | 1 |
| 16 | 0x530034 | 0x53003f | 3 |
| 17 | 0x530040 | 0x530043 | 1 |
| 18 | 0x530044 | 0x53004f | 3 |
| 19 | 0x530050 | 0x530053 | 1 |
| 20 | 0x530054 | 0x53005f | 3 |
| 21 | 0x530060 | 0x530063 | 1 |
| 22 | 0x530064 | 0x53006f | 3 |
| 23 | 0x530070 | 0x530073 | 1 |
| 24 | 0x530074 | 0x53007f | 3 |
| 25 | 0x530080 | 0x530083 | 1 |
| 26 | 0x530084 | 0x53008f | 3 |
| 27 | 0x530090 | 0x530093 | 1 |
| 28 | 0x530094 | 0x53009f | 3 |
| 29 | 0x5300a0 | 0x5300a3 | 1 |
| 30 | 0x5300a4 | 0x5300af | 3 |
| 31 | 0x5300b0 | 0x5300b3 | 1 |
| 32 | 0x5300b4 | 0x5300bf | 3 |
| 33 | 0x5300c0 | 0x5300c3 | 1 |
| 34 | 0x5300c4 | 0x5300cf | 3 |
| 35 | 0x5300d0 | 0x5300d3 | 1 |
| 36 | 0x5300d4 | 0x5300db | 2 |
| 37 | 0x5300dc | 0x5300f3 | 6 |
| 38 | 0x5300f4 | 0x5300ff | 3 |
| 39 | 0x530100 | 0x530107 | 2 |
| 40 | 0x530108 | 0x53010b | 1 |
| 41 | 0x53010c | 0x530117 | 3 |
| 42 | 0x530118 | 0x53011f | 2 |
| 43 | 0x530120 | 0x53012b | 3 |
| 44 | 0x53012c | 0x530133 | 2 |
| 45 | 0x530134 | 0x53013f | 3 |
| 46 | 0x530140 | 0x53014f | 4 |
| 47 | 0x530150 | 0x53015b | 3 |
| 48 | 0x53015c | 0x53015f | 1 |
| 49 | 0x530160 | 0x53016b | 3 |
| 50 | 0x53016c | 0x530177 | 3 |
| 51 | 0x530178 | 0x53018b | 5 |
| 52 | 0x53018c | 0x530197 | 3 |
| 53 | 0x530198 | 0x5301a7 | 4 |
| 54 | 0x5301a8 | 0x5301b7 | 4 |
| 55 | 0x5301b8 | 0x5301c3 | 3 |
| 56 | 0x5301c4 | 0x5301df | 7 |
| 57 | 0x5301e0 | 0x5301eb | 3 |
| 58 | 0x5301ec | 0x530203 | 6 |
| 59 | 0x530204 | 0x530207 | 1 |
| 60 | 0x530208 | 0x530213 | 3 |
| 61 | 0x530214 | 0x530227 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 38 | 43 |
| 38 | 44 |
| 44 | 45 |
| 38 | 46 |
| 46 | 47 |
| 38 | 48 |
| 38 | 49 |
| 49 | 50 |
| 38 | 51 |
| 51 | 52 |
| 38 | 53 |
| 53 | 54 |
| 38 | 55 |
| 55 | 56 |
| 38 | 57 |
| 38 | 58 |
| 36 | 59 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 38 | — | 9 | 0..8 | 55, 58, 53, 51, 49, 46, 44, 41, 39 | out_edges=9 |
| indirect_branch | 38 | 0x530108 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32a770, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31e510, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32abc0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x32b220, 8) |
| call_arg | callee: (ram, 0x32b220, 8) |
| call_arg | callee: (ram, 0x3288f0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreVehicleMods["RestoreVehicleMods"]
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> RestoreVehicleMods
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RestoreVehicleMods -->|"call"| FindPlayerVehicle_callee
    RemoveVehicleUpgrade_callee["RemoveVehicleUpgrade"]
    RestoreVehicleMods -->|"call"| RemoveVehicleUpgrade_callee
    RequestVehicleUpgrade_callee["RequestVehicleUpgrade"]
    RestoreVehicleMods -->|"call"| RequestVehicleUpgrade_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    RestoreVehicleMods -->|"call"| LoadAllRequestedModels_callee
    SetupUpgradesAfterLoad_callee["SetupUpgradesAfterLoad"]
    RestoreVehicleMods -->|"call"| SetupUpgradesAfterLoad_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RestoreVehicleMods -->|"call"| SetModelIsDeletable_callee
    SetWheelStatus_callee["SetWheelStatus"]
    RestoreVehicleMods -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    RestoreVehicleMods -->|"call"| SetWheelStatus_callee
    SetPanelStatus_callee["SetPanelStatus"]
    RestoreVehicleMods -->|"call"| SetPanelStatus_callee
    SetPanelStatus_callee["SetPanelStatus"]
    RestoreVehicleMods -->|"call"| SetPanelStatus_callee
    SetPanelDamage_callee["SetPanelDamage"]
    RestoreVehicleMods -->|"call"| SetPanelDamage_callee
    SetDoorStatus_callee["SetDoorStatus"]
    RestoreVehicleMods -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    RestoreVehicleMods -->|"call"| SetDoorStatus_callee
    SetDoorDamage_callee["SetDoorDamage"]
    RestoreVehicleMods -->|"call"| SetDoorDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreVehicleMods` | `CShopping` | `0x321bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52ff80` | No | Yes | FindPlayerVehicle |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x32a770` | `0x52ffa8` | No | Yes | RemoveVehicleUpgrade |
| `RequestVehicleUpgrade` | `CStreaming` | `0x31e510` | `0x52ffc0` | No | Yes | RequestVehicleUpgrade |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x52ffd4` | No | Yes | LoadAllRequestedModels |
| `SetupUpgradesAfterLoad` | `CVehicle` | `0x32abc0` | `0x52ffdc` | No | Yes | SetupUpgradesAfterLoad |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x52fff0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530000` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530010` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530020` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530030` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530040` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530050` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530060` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530070` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530080` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x530090` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x5300a0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x5300b0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x5300c0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x5300d0` | No | Yes | SetModelIsDeletable |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x530148` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x530164` | No | Yes | SetWheelStatus |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x530180` | No | Yes | SetPanelStatus |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x5301a0` | No | Yes | SetPanelStatus |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` | `0x5301b0` | No | Yes | SetPanelDamage |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x5301cc` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x5301f4` | No | Yes | SetDoorStatus |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x530204` | No | Yes | SetDoorDamage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e88` | — | — | DATA | No | Yes |
| `0x321bbc` | CShopping::RestoreVehicleMods | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8732e0` | — | — | INDIRECTION | No | Yes |
| `0x8bb298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CShopping::RestoreVehicleMods | CShopping | WRITE | Yes | Yes |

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

