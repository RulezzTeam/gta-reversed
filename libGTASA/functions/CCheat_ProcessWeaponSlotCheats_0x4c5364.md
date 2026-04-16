# Function: `ProcessWeaponSlotCheats`

> **Qualified Name:** `CCheat::ProcessWeaponSlotCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5364` |
| **Signature** | `void ProcessWeaponSlotCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x4c5364` .. `0x4c5463` |

## Function Metadata

**Comment:**

cheat.cpp:4046
DWARF DIE: 51d25a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5364
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ProcessWeaponSlotCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: HandleSlotMelee @ 0x4c486c | (global)
 * CALLEE: HandleSlotHandguns @ 0x4c4a38 | (global)
 * CALLEE: HandleSlotSubmachineGuns @ 0x4c4b20 | (global)
 * CALLEE: HandleSlotShotguns @ 0x4c4c08 | (global)
 * CALLEE: HandleSlotAssaultRifles @ 0x4c4cf0 | (global)
 * CALLEE: HandleSlotLongRifles @ 0x4c4dac | (global)
 * CALLEE: HandleSlotThrow @ 0x4c4e68 | (global)
 * CALLEE: HandleSlotArtillery @ 0x4c4f8c | (global)
 * CALLEE: HandleSlotEquipment @ 0x4c50a4 | (global)
 * CALLEE: HandleSlotOther @ 0x4c5204 | (global)
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:4046
   DWARF DIE: 51d25a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ProcessWeaponSlotCheats(void)

{
  bool bVar1;
  HIDInputType HVar2;
  CPlayerPed *this;
  
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x97] != (CWidget *)0x0) {
    if (!CTimer::m_UserPause) {
      CTimer::StartUserPause();
    }
    bVar1 = CTouchInterface::IsReleased(WIDGET_WEAPON_SLOT_CHEATS,(CVector2D *)0x0,1);
    if ((bVar1) || (bVar1 = CHID::IsReleased(HID_MAPPING_ACCEPT), bVar1)) {
      switch(nWeaponSlot) {
      case 0:
        HandleSlotMelee();
        break;
      case 1:
        HandleSlotHandguns();
        break;
      case 2:
        HandleSlotSubmachineGuns();
        break;
      case 3:
        HandleSlotShotguns();
        break;
      case 4:
        HandleSlotAssaultRifles();
        break;
      case 5:
        HandleSlotLongRifles();
        break;
      case 6:
        HandleSlotThrow();
        break;
      case 7:
        HandleSlotArtillery();
        break;
      case 8:
        HandleSlotEquipment();
        break;
      case 9:
        HandleSlotOther();
      }
      nWeaponSlot = -1;
      CTouchInterface::DeleteWidget(WIDGET_WEAPON_SLOT_CHEATS);
                    /* Begin: inline void EndPause(void) */
      CTimer::EndUserPause();
      HVar2 = CHID::GetInputType();
      if (HVar2 == HID_INPUT_TYPE_JOYPAD) {
        this = FindPlayerPed(-1);
        CPlayerPed::ClearWeaponTarget(this);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c537c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4c537c` | **CBRANCH** | `` | `(ram, 0x4c5458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c538c` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 3 | `0x4c538c` | **CBRANCH** | `` | `(ram, 0x4c5394, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c5390` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 5 | `0x4c5390` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c5390` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c5390` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c5394` | **MULTIEQUAL** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (ram, 0x95f828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4c5394` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4c5394` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4c53a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x97, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 12 | `0x4c53a0` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c53a0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c53a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c53a4` | **CBRANCH** | `` | `(ram, 0x4c53b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c53ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 17 | `0x4c53ac` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c53ac` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c53ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c53b0` | **CBRANCH** | `` | `(ram, 0x4c5458, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4c53b4` | **MULTIEQUAL** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (ram, 0x95f828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4c53b4` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4c53b4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4c53d4` | **BRANCHIND** | `` | `(ram, 0x95f828, 4)` | Indirect (computed) branch; target from register/memory |
| 25 | `0x4c53d8` | **CALL** | `` | `(ram, 0x4c486c, 8)` | Direct function call |
| 26 | `0x4c53d8` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c53d8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c53d8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c53dc` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 30 | `0x4c53e0` | **CALL** | `` | `(ram, 0x4c4a38, 8)` | Direct function call |
| 31 | `0x4c53e0` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c53e0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c53e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c53e4` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 35 | `0x4c53e8` | **CALL** | `` | `(ram, 0x4c4b20, 8)` | Direct function call |
| 36 | `0x4c53e8` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c53e8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c53e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c53ec` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 40 | `0x4c53f0` | **CALL** | `` | `(ram, 0x4c4c08, 8)` | Direct function call |
| 41 | `0x4c53f0` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c53f0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c53f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c53f4` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 45 | `0x4c53f8` | **CALL** | `` | `(ram, 0x4c4cf0, 8)` | Direct function call |
| 46 | `0x4c53f8` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c53f8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c53f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c53fc` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 50 | `0x4c5400` | **CALL** | `` | `(ram, 0x4c4dac, 8)` | Direct function call |
| 51 | `0x4c5400` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c5400` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c5400` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c5404` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 55 | `0x4c5408` | **CALL** | `` | `(ram, 0x4c4e68, 8)` | Direct function call |
| 56 | `0x4c5408` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c5408` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c5408` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c540c` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 60 | `0x4c5410` | **CALL** | `` | `(ram, 0x4c4f8c, 8)` | Direct function call |
| 61 | `0x4c5410` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c5410` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c5410` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c5414` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 65 | `0x4c5418` | **CALL** | `` | `(ram, 0x4c50a4, 8)` | Direct function call |
| 66 | `0x4c5418` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c5418` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c5418` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c541c` | **BRANCH** | `` | `(ram, 0x4c5424, 1)` | Unconditional jump to target address |
| 70 | `0x4c5420` | **CALL** | `` | `(ram, 0x4c5204, 8)` | Direct function call |
| 71 | `0x4c5420` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c5420` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c5420` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c5424` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4c5424` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c542c` | **COPY** | `(ram, 0x95f828, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x4c5430` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x97, 4)` | Direct function call |
| 78 | `0x4c5430` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c5430` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c5430` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c5434` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 82 | `0x4c5434` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c5434` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c5434` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c5438` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 86 | `0x4c5438` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c5438` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c5438` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c543c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 90 | `0x4c5440` | **CBRANCH** | `` | `(ram, 0x4c5458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4c5448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 92 | `0x4c5448` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c5448` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c5448` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c5454` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x4c5454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x4c5454` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c5454` | **COPY** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4)` | Direct copy/assignment of a value |
| 99 | `0x4c5454` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c5454` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 101 | `0x4c5454` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c5454` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 103 | `0x4c5458` | **MULTIEQUAL** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (ram, 0x95f828, 4), (ram, 0x95f828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4c5458` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4c5458` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c5460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x4c5460` | **COPY** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4)` | Direct copy/assignment of a value |
| 108 | `0x4c5460` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 109 | `0x4c5460` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar2 | (register, 0x4000, 4) | ? | — | 102 | 108 | 6 |
| this | (register, 0x4000, 8) | ? | — | 117 | 127 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 37 | 42 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5364 | — |
| block_1 | BlockNode | B1 | 0x4c5380 | — |
| block_2 | BlockNode | B2 | 0x4c5390 | — |
| block_3 | BlockNode | B3 | 0x4c5394 | — |
| block_4 | BlockNode | B4 | 0x4c53a8 | — |
| block_5 | BlockNode | B5 | 0x4c53b4 | — |
| block_6 | BlockNode | B6 | 0x4c5420 | — |
| block_7 | BlockNode | B7 | 0x4c5418 | — |
| block_8 | BlockNode | B8 | 0x4c5410 | — |
| block_9 | BlockNode | B9 | 0x4c5408 | — |
| block_10 | BlockNode | B10 | 0x4c5400 | — |
| block_11 | BlockNode | B11 | 0x4c53f8 | — |
| block_12 | BlockNode | B12 | 0x4c53f0 | — |
| block_13 | BlockNode | B13 | 0x4c53e8 | — |
| block_14 | BlockNode | B14 | 0x4c53e0 | — |
| block_15 | BlockNode | B15 | 0x4c53d8 | — |
| block_16 | BlockNode | B16 | 0x4c5424 | — |
| block_17 | BlockNode | B17 | 0x4c5444 | — |
| block_18 | BlockNode | B18 | 0x4c5458 | — |
| stmt_0 | StmtNode | assignment | 0x4c537c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24c8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c537c | 1 |
| expr_3 | ExprNode | None (ram, 0x4c5458, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c538c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4c538c | 3 |
| expr_7 | ExprNode | None (ram, 0x4c5394, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c5390 | 4 |
| expr_9 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5390 | 5 |
| expr_11 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5390 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c5390 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c5394 | 8 |
| expr_17 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (ram, 0x95f828, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c5394 | 9 |
| expr_19 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5394 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4c53a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x97, 4), (const, 0x0, 8), ... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c53a0 | 12 |
| expr_25 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c53a0 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c53a0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4c53a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c53b4, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4c53ac | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c53ac | 17 |
| expr_35 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c53ac | 18 |
| expr_37 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c53ac | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4c53b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4c5458, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c53b4 | 21 |
| expr_43 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (ram, 0x95f828, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c53b4 | 22 |
| expr_45 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c53b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4c53d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x95f828, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4c53d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4c486c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c53d8 | 26 |
| expr_53 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0xa7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c53d8 | 27 |
| expr_55 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c53d8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa7, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4c53dc | 29 |
| expr_59 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4c53e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4c4a38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c53e0 | 31 |
| expr_63 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0xa4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c53e0 | 32 |
| expr_65 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c53e0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa4, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4c53e4 | 34 |
| expr_69 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4c53e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c4b20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c53e8 | 36 |
| expr_73 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0xa1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c53e8 | 37 |
| expr_75 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c53e8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4c53ec | 39 |
| expr_79 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_80 | StmtNode | call | 0x4c53f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c4c08, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c53f0 | 41 |
| expr_83 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x9e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c53f0 | 42 |
| expr_85 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c53f0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9e, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4c53f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_90 | StmtNode | call | 0x4c53f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x4c4cf0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c53f8 | 46 |
| expr_93 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x9b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c53f8 | 47 |
| expr_95 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c53f8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9b, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4c53fc | 49 |
| expr_99 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_100 | StmtNode | call | 0x4c5400 | 50 |
| expr_101 | ExprNode | None (ram, 0x4c4dac, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c5400 | 51 |
| expr_103 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c5400 | 52 |
| expr_105 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c5400 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4c5404 | 54 |
| expr_109 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_110 | StmtNode | call | 0x4c5408 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c4e68, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c5408 | 56 |
| expr_113 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x95, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5408 | 57 |
| expr_115 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5408 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4c540c | 59 |
| expr_119 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_120 | StmtNode | call | 0x4c5410 | 60 |
| expr_121 | ExprNode | None (ram, 0x4c4f8c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c5410 | 61 |
| expr_123 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c5410 | 62 |
| expr_125 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c5410 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4c5414 | 64 |
| expr_129 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4c5418 | 65 |
| expr_131 | ExprNode | None (ram, 0x4c50a4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c5418 | 66 |
| expr_133 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x8f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c5418 | 67 |
| expr_135 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c5418 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4c541c | 69 |
| expr_139 | ExprNode | None (ram, 0x4c5424, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4c5420 | 70 |
| expr_141 | ExprNode | None (ram, 0x4c5204, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c5420 | 71 |
| expr_143 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c5420 | 72 |
| expr_145 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5420 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5424 | 74 |
| expr_149 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x4c5424 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_152 | StmtNode | assignment | 0x4c542c | 76 |
| expr_153 | ExprNode | (ram, 0x95f828, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4c5430 | 77 |
| expr_155 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c5430 | 78 |
| expr_157 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x62, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c5430 | 79 |
| expr_159 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x62, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c5430 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x62, 4) | — | — |
| stmt_162 | StmtNode | call | 0x4c5434 | 81 |
| expr_163 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c5434 | 82 |
| expr_165 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c5434 | 83 |
| expr_167 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x64, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c5434 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x64, 4) | — | — |
| stmt_170 | StmtNode | call | 0x4c5438 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c5438 | 86 |
| expr_173 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x66, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c5438 | 87 |
| expr_175 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x66, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c5438 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x66, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c543c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4c5440 | 90 |
| expr_181 | ExprNode | None (ram, 0x4c5458, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4c5448 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c5448 | 92 |
| expr_185 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c5448 | 93 |
| expr_187 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c5448 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x75, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4c5454 | 95 |
| expr_191 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x4c5454 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c5454 | 97 |
| expr_195 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x7f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c5454 | 98 |
| expr_197 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c5454 | 99 |
| expr_199 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c5454 | 100 |
| expr_201 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c5454 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x7f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c5454 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c5458 | 103 |
| expr_207 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (ram, 0x95f828, 4), (ram, 0x95f828, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c5458 | 104 |
| expr_209 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c5458 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_212 | StmtNode | return | 0x4c5460 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c5460 | 107 |
| expr_215 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c5460 | 108 |
| expr_217 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c5460 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c537c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24c8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4c537c | if ((unique, 0x31600, 1)) goto (ram, 0x4c5458, 1) |  | (ram, 0x4c5458, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4c538c | (unique, 0x31300, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x31300, 1) | (ram, 0xcdc594, 1) | inferred |
| 3 | 0x4c538c | if ((unique, 0x31300, 1)) goto (ram, 0x4c5394, 1) |  | (ram, 0x4c5394, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x4c5390 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 5 | 0x4c5390 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x20, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x20, 4) | inferred |
| 6 | 0x4c5390 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x20, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x20, 4) | inferred |
| 7 | 0x4c5390 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x20, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x20, 4) | inferred |
| 8 | 0x4c5394 | (ram, 0x95f828, 4) = phi((ram, 0x95f828, 4), (ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (ram, 0x95f828, 4) | inferred |
| 9 | 0x4c5394 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 10 | 0x4c5394 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 11 | 0x4c53a0 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x97, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x97, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 12 | 0x4c53a0 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x25, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x25, 4) | inferred |
| 13 | 0x4c53a0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x25, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x25, 4) | inferred |
| 14 | 0x4c53a0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x25, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x25, 4) | inferred |
| 15 | 0x4c53a4 | if ((register, 0x4000, 1)) goto (ram, 0x4c53b4, 1) |  | (ram, 0x4c53b4, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x4c53ac | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x4c53ac | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x2f, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x2f, 4) | inferred |
| 18 | 0x4c53ac | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 19 | 0x4c53ac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2f, 4) | inferred |
| 20 | 0x4c53b0 | if ((register, 0x4000, 1)) goto (ram, 0x4c5458, 1) |  | (ram, 0x4c5458, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x4c53b4 | (ram, 0x95f828, 4) = phi((ram, 0x95f828, 4), (ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (ram, 0x95f828, 4) | inferred |
| 22 | 0x4c53b4 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 23 | 0x4c53b4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 24 | 0x4c53d4 | goto *((ram, 0x95f828, 4)) |  | (ram, 0x95f828, 4) | inferred |
| 25 | 0x4c53d8 | (ram, 0x4c486c, 8)() |  | (ram, 0x4c486c, 8) | inferred |
| 26 | 0x4c53d8 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0xa7, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0xa7, 4) | inferred |
| 27 | 0x4c53d8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa7, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa7, 4) | inferred |
| 28 | 0x4c53d8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa7, 4) | inferred |
| 29 | 0x4c53dc | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 30 | 0x4c53e0 | (ram, 0x4c4a38, 8)() |  | (ram, 0x4c4a38, 8) | inferred |
| 31 | 0x4c53e0 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0xa4, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0xa4, 4) | inferred |
| 32 | 0x4c53e0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa4, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa4, 4) | inferred |
| 33 | 0x4c53e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa4, 4) | inferred |
| 34 | 0x4c53e4 | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 35 | 0x4c53e8 | (ram, 0x4c4b20, 8)() |  | (ram, 0x4c4b20, 8) | inferred |
| 36 | 0x4c53e8 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0xa1, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0xa1, 4) | inferred |
| 37 | 0x4c53e8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa1, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa1, 4) | inferred |
| 38 | 0x4c53e8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa1, 4) | inferred |
| 39 | 0x4c53ec | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 40 | 0x4c53f0 | (ram, 0x4c4c08, 8)() |  | (ram, 0x4c4c08, 8) | inferred |
| 41 | 0x4c53f0 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x9e, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x9e, 4) | inferred |
| 42 | 0x4c53f0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9e, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9e, 4) | inferred |
| 43 | 0x4c53f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9e, 4) | inferred |
| 44 | 0x4c53f4 | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 45 | 0x4c53f8 | (ram, 0x4c4cf0, 8)() |  | (ram, 0x4c4cf0, 8) | inferred |
| 46 | 0x4c53f8 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x9b, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x9b, 4) | inferred |
| 47 | 0x4c53f8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9b, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9b, 4) | inferred |
| 48 | 0x4c53f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9b, 4) | inferred |
| 49 | 0x4c53fc | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 50 | 0x4c5400 | (ram, 0x4c4dac, 8)() |  | (ram, 0x4c4dac, 8) | inferred |
| 51 | 0x4c5400 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x98, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x98, 4) | inferred |
| 52 | 0x4c5400 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x98, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x98, 4) | inferred |
| 53 | 0x4c5400 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x98, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x98, 4) | inferred |
| 54 | 0x4c5404 | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 55 | 0x4c5408 | (ram, 0x4c4e68, 8)() |  | (ram, 0x4c4e68, 8) | inferred |
| 56 | 0x4c5408 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x95, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x95, 4) | inferred |
| 57 | 0x4c5408 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x95, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x95, 4) | inferred |
| 58 | 0x4c5408 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x95, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x95, 4) | inferred |
| 59 | 0x4c540c | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 60 | 0x4c5410 | (ram, 0x4c4f8c, 8)() |  | (ram, 0x4c4f8c, 8) | inferred |
| 61 | 0x4c5410 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x92, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x92, 4) | inferred |
| 62 | 0x4c5410 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 63 | 0x4c5410 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x92, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x92, 4) | inferred |
| 64 | 0x4c5414 | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 65 | 0x4c5418 | (ram, 0x4c50a4, 8)() |  | (ram, 0x4c50a4, 8) | inferred |
| 66 | 0x4c5418 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x8f, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x8f, 4) | inferred |
| 67 | 0x4c5418 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8f, 4) | inferred |
| 68 | 0x4c5418 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8f, 4) | inferred |
| 69 | 0x4c541c | branch((ram, 0x4c5424, 1)) |  | (ram, 0x4c5424, 1) | inferred |
| 70 | 0x4c5420 | (ram, 0x4c5204, 8)() |  | (ram, 0x4c5204, 8) | inferred |
| 71 | 0x4c5420 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x8d, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x8d, 4) | inferred |
| 72 | 0x4c5420 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8d, 4) | inferred |
| 73 | 0x4c5420 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8d, 4) | inferred |
| 74 | 0x4c5424 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 75 | 0x4c5424 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 76 | 0x4c542c | (ram, 0x95f828, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95f828, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x4c5430 | (ram, 0x328fd0, 8)((const, 0x97, 4)) |  | (ram, 0x328fd0, 8), (const, 0x97, 4) | inferred |
| 78 | 0x4c5430 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x62, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x62, 4) | inferred |
| 79 | 0x4c5430 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x62, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x62, 4) | inferred |
| 80 | 0x4c5430 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x62, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x62, 4) | inferred |
| 81 | 0x4c5434 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 82 | 0x4c5434 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x64, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x64, 4) | inferred |
| 83 | 0x4c5434 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x64, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x64, 4) | inferred |
| 84 | 0x4c5434 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x64, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x64, 4) | inferred |
| 85 | 0x4c5438 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 86 | 0x4c5438 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x66, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x66, 4) | inferred |
| 87 | 0x4c5438 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x66, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x66, 4) | inferred |
| 88 | 0x4c5438 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x66, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x66, 4) | inferred |
| 89 | 0x4c543c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 90 | 0x4c5440 | if ((register, 0x108, 1)) goto (ram, 0x4c5458, 1) |  | (ram, 0x4c5458, 1), (register, 0x108, 1) | inferred |
| 91 | 0x4c5448 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 92 | 0x4c5448 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x75, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x75, 4) | inferred |
| 93 | 0x4c5448 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x75, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x75, 4) | inferred |
| 94 | 0x4c5448 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x75, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x75, 4) | inferred |
| 95 | 0x4c5454 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x4c5454 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x4c5454 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x7f, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x7f, 4) | inferred |
| 98 | 0x4c5454 | (ram, 0x95f828, 4) = copy((ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4) | inferred |
| 99 | 0x4c5454 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7f, 4) | inferred |
| 100 | 0x4c5454 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 101 | 0x4c5454 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7f, 4) | inferred |
| 102 | 0x4c5454 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 103 | 0x4c5458 | (ram, 0x95f828, 4) = phi((ram, 0x95f828, 4), (ram, 0x95f828, 4), (ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (ram, 0x95f828, 4), (ram, 0x95f828, 4) | inferred |
| 104 | 0x4c5458 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 105 | 0x4c5458 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 106 | 0x4c5460 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x4c5460 | (ram, 0x95f828, 4) = copy((ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4) | inferred |
| 108 | 0x4c5460 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 109 | 0x4c5460 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5364\n0x4c537c"]
    BB1["Block 1\n0x4c5380\n0x4c538c"]
    BB2["Block 2\n0x4c5390\n0x4c5390"]
    BB3["Block 3\n0x4c5394\n0x4c53a4"]
    BB4["Block 4\n0x4c53a8\n0x4c53b0"]
    BB5["Block 5\n0x4c53b4\n0x4c53d4"]
    BB6["Block 6\n0x4c5420\n0x4c5420"]
    BB7["Block 7\n0x4c5418\n0x4c541c"]
    BB8["Block 8\n0x4c5410\n0x4c5414"]
    BB9["Block 9\n0x4c5408\n0x4c540c"]
    BB10["Block 10\n0x4c5400\n0x4c5404"]
    BB11["Block 11\n0x4c53f8\n0x4c53fc"]
    BB12["Block 12\n0x4c53f0\n0x4c53f4"]
    BB13["Block 13\n0x4c53e8\n0x4c53ec"]
    BB14["Block 14\n0x4c53e0\n0x4c53e4"]
    BB15["Block 15\n0x4c53d8\n0x4c53dc"]
    BB16["Block 16\n0x4c5424\n0x4c5440"]
    BB17["Block 17\n0x4c5444\n0x4c5454"]
    BB18["Block 18\n0x4c5458\n0x4c5460"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB15
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB16
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5364 | 0x4c537c | 0 | 2 |
| 1 | 0x4c5380 | 0x4c538c | 1 | 2 |
| 2 | 0x4c5390 | 0x4c5390 | 1 | 1 |
| 3 | 0x4c5394 | 0x4c53a4 | 2 | 2 |
| 4 | 0x4c53a8 | 0x4c53b0 | 1 | 2 |
| 5 | 0x4c53b4 | 0x4c53d4 | 2 | 11 |
| 6 | 0x4c5420 | 0x4c5420 | 1 | 1 |
| 7 | 0x4c5418 | 0x4c541c | 1 | 1 |
| 8 | 0x4c5410 | 0x4c5414 | 1 | 1 |
| 9 | 0x4c5408 | 0x4c540c | 1 | 1 |
| 10 | 0x4c5400 | 0x4c5404 | 1 | 1 |
| 11 | 0x4c53f8 | 0x4c53fc | 1 | 1 |
| 12 | 0x4c53f0 | 0x4c53f4 | 1 | 1 |
| 13 | 0x4c53e8 | 0x4c53ec | 1 | 1 |
| 14 | 0x4c53e0 | 0x4c53e4 | 1 | 1 |
| 15 | 0x4c53d8 | 0x4c53dc | 1 | 1 |
| 16 | 0x4c5424 | 0x4c5440 | 11 | 2 |
| 17 | 0x4c5444 | 0x4c5454 | 1 | 0 |
| 18 | 0x4c5458 | 0x4c5460 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5364\n0x4c537f"]
    BB1["Block 1\n0x4c5380\n0x4c538f"]
    BB2["Block 2\n0x4c5390\n0x4c5393"]
    BB3["Block 3\n0x4c5394\n0x4c53a7"]
    BB4["Block 4\n0x4c53a8\n0x4c53b3"]
    BB5["Block 5\n0x4c53b4\n0x4c53c3"]
    BB6["Block 6\n0x4c53c4\n0x4c53d3"]
    BB7["Block 7\n0x4c53d4\n0x4c53d7"]
    BB8["Block 8\n0x4c53d8\n0x4c53df"]
    BB9["Block 9\n0x4c53e0\n0x4c53e7"]
    BB10["Block 10\n0x4c53e8\n0x4c53ef"]
    BB11["Block 11\n0x4c53f0\n0x4c53f7"]
    BB12["Block 12\n0x4c53f8\n0x4c53ff"]
    BB13["Block 13\n0x4c5400\n0x4c5407"]
    BB14["Block 14\n0x4c5408\n0x4c540f"]
    BB15["Block 15\n0x4c5410\n0x4c5417"]
    BB16["Block 16\n0x4c5418\n0x4c541f"]
    BB17["Block 17\n0x4c5420\n0x4c5423"]
    BB18["Block 18\n0x4c5424\n0x4c5443"]
    BB19["Block 19\n0x4c5444\n0x4c5457"]
    BB20["Block 20\n0x4c5458\n0x4c5463"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB13
    BB7 -->|"COMPUTED JUMP"| BB14
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB17
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5364 | 0x4c537f | 7 |
| 1 | 0x4c5380 | 0x4c538f | 4 |
| 2 | 0x4c5390 | 0x4c5393 | 1 |
| 3 | 0x4c5394 | 0x4c53a7 | 5 |
| 4 | 0x4c53a8 | 0x4c53b3 | 3 |
| 5 | 0x4c53b4 | 0x4c53c3 | 4 |
| 6 | 0x4c53c4 | 0x4c53d3 | 4 |
| 7 | 0x4c53d4 | 0x4c53d7 | 1 |
| 8 | 0x4c53d8 | 0x4c53df | 2 |
| 9 | 0x4c53e0 | 0x4c53e7 | 2 |
| 10 | 0x4c53e8 | 0x4c53ef | 2 |
| 11 | 0x4c53f0 | 0x4c53f7 | 2 |
| 12 | 0x4c53f8 | 0x4c53ff | 2 |
| 13 | 0x4c5400 | 0x4c5407 | 2 |
| 14 | 0x4c5408 | 0x4c540f | 2 |
| 15 | 0x4c5410 | 0x4c5417 | 2 |
| 16 | 0x4c5418 | 0x4c541f | 2 |
| 17 | 0x4c5420 | 0x4c5423 | 1 |
| 18 | 0x4c5424 | 0x4c5443 | 8 |
| 19 | 0x4c5444 | 0x4c5457 | 5 |
| 20 | 0x4c5458 | 0x4c5463 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 5 | 12 |
| 5 | 13 |
| 5 | 14 |
| 5 | 15 |
| 5 | 16 |
| 16 | 17 |
| 0 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 11 | 0..10 | 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 16 | out_edges=11 |
| indirect_branch | 5 | 0x4c53d4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326300, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x4c486c, 8) |
| call_arg | callee: (ram, 0x4c4a38, 8) |
| call_arg | callee: (ram, 0x4c4b20, 8) |
| call_arg | callee: (ram, 0x4c4c08, 8) |
| call_arg | callee: (ram, 0x4c4cf0, 8) |
| call_arg | callee: (ram, 0x4c4dac, 8) |
| call_arg | callee: (ram, 0x4c4e68, 8) |
| call_arg | callee: (ram, 0x4c4f8c, 8) |
| call_arg | callee: (ram, 0x4c50a4, 8) |
| call_arg | callee: (ram, 0x4c5204, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessWeaponSlotCheats["ProcessWeaponSlotCheats"]
    StartUserPause_callee["StartUserPause"]
    ProcessWeaponSlotCheats -->|"call"| StartUserPause_callee
    IsReleased_callee["IsReleased"]
    ProcessWeaponSlotCheats -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    ProcessWeaponSlotCheats -->|"call"| IsReleased_callee
    HandleSlotMelee_callee["HandleSlotMelee"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotMelee_callee
    HandleSlotHandguns_callee["HandleSlotHandguns"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotHandguns_callee
    HandleSlotSubmachineGuns_callee["HandleSlotSubmachineGuns"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotSubmachineGuns_callee
    HandleSlotShotguns_callee["HandleSlotShotguns"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotShotguns_callee
    HandleSlotAssaultRifles_callee["HandleSlotAssaultRifles"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotAssaultRifles_callee
    HandleSlotLongRifles_callee["HandleSlotLongRifles"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotLongRifles_callee
    HandleSlotThrow_callee["HandleSlotThrow"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotThrow_callee
    HandleSlotArtillery_callee["HandleSlotArtillery"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotArtillery_callee
    HandleSlotEquipment_callee["HandleSlotEquipment"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotEquipment_callee
    HandleSlotOther_callee["HandleSlotOther"]
    ProcessWeaponSlotCheats -->|"call"| HandleSlotOther_callee
    DeleteWidget_callee["DeleteWidget"]
    ProcessWeaponSlotCheats -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    ProcessWeaponSlotCheats -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    ProcessWeaponSlotCheats -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessWeaponSlotCheats -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    ProcessWeaponSlotCheats -->|"call"| ClearWeaponTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4c5390` | No | Yes | StartUserPause |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x4c53a0` | No | Yes | IsReleased |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4c53ac` | No | Yes | IsReleased |
| `HandleSlotMelee` | `—` | `0x4c486c` | `0x4c53d8` | No | No |  |
| `HandleSlotHandguns` | `—` | `0x4c4a38` | `0x4c53e0` | No | No |  |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` | `0x4c53e8` | No | No |  |
| `HandleSlotShotguns` | `—` | `0x4c4c08` | `0x4c53f0` | No | No |  |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` | `0x4c53f8` | No | No |  |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` | `0x4c5400` | No | No |  |
| `HandleSlotThrow` | `—` | `0x4c4e68` | `0x4c5408` | No | No |  |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` | `0x4c5410` | No | No |  |
| `HandleSlotEquipment` | `—` | `0x4c50a4` | `0x4c5418` | No | No |  |
| `HandleSlotOther` | `—` | `0x4c5204` | `0x4c5420` | No | No |  |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c5430` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c5434` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c5438` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5448` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c5454` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719f0` | — | — | INDIRECTION | No | Yes |
| `0x8b45f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::ProcessWeaponSlotCheats | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

