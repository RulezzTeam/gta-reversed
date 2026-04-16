# Function: `HandleCheatMenu`

> **Qualified Name:** `CCheat::HandleCheatMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4254` |
| **Signature** | `void HandleCheatMenu(bool force)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x4c4254` .. `0x4c43ff` |

## Function Metadata

**Comment:**

cheat.cpp:3466
DWARF DIE: 51c9f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4254
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void HandleCheatMenu(bool force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: HandleMissionJump @ 0x4c40d8 | CCheat
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: HandleGameCheats @ 0x4c3f20 | CCheat
 * CALLEE: CreateListTextWidget @ 0x32bc90 | CTouchInterface
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: HandleCarCheat @ 0x4c3ff8 | CCheat
 * CALLEE: ClearTapHistory @ 0x329150 | CTouchInterface
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: bool | bool
 * TYPE: /DWARF/Widget.h/WidgetPosition
pack()
Structure WidgetPosition {
   0   float   4   m_fOriginX   ""
 | /DWARF/Widget.h/WidgetPosition
pack()
Structure WidgetPosition {
   0   float   4   m_fOriginX   ""
   4   float   4   m_fOriginY   ""
   8   float   4   m_fScaleX   ""
   12   float   4   m_fScaleY   ""
}
Length: 16 Alignment: 4
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3466
   DWARF DIE: 51c9f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::HandleCheatMenu(bool force)

{
  bool bVar1;
  WidgetIDs WidgetID;
  HIDInputType HVar2;
  CPad *pCVar3;
  CPlayerPed *this;
  WidgetPosition local_830;
  char *local_820;
  char *pcStack_818;
  char *local_810;
  undefined *puStack_808;
  undefined *local_800;
  undefined *puStack_7f8;
  char *local_7f0;
  undefined *puStack_7e8;
  
                    /* Unresolved local var: bool EnterCheat@[???] */
  pCVar3 = CPad::GetPad(0);
                    /* Begin: inline bool DPadDownJustDown(CPad * this) */
  if (((pCVar3->NewState).RightShoulder2 == 0) ||
     (pCVar3 = CPad::GetPad(0), (pCVar3->NewState).DPadDown == 0)) {
    if (!force) goto LAB_004c429c;
  }
  else {
    if (((pCVar3->OldState).DPadDown != 0) && (!force)) {
LAB_004c429c:
      bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_CHEATS_RECT,false,1);
      if (!bVar1) {
        return;
      }
    }
    if (!force) {
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
      if (CTouchInterface::m_pWidgets[0x99] != (CWidget *)0x0) {
        HandleMissionJump(true,0);
        goto LAB_004c43e8;
      }
      if (CTouchInterface::m_pWidgets[0x9a] != (CWidget *)0x0) {
        HandleGameCheats();
        goto LAB_004c43e8;
      }
      if (CTouchInterface::m_pWidgets[0x98] != (CWidget *)0x0) {
        HandleCarCheat();
        goto LAB_004c43e8;
      }
    }
  }
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x9b] == (CWidget *)0x0) {
    if (CTouchInterface::m_pWidgets[0x97] == (CWidget *)0x0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: char *[256] pszEntries@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int nEntries@[???]
                       Unresolved local var: WidgetPosition WidgetPos@[???] */
      pcStack_818 = "CHT_CAR";
      local_820 = "CHT_GAM";
      puStack_808 = &UNK_008400a2;
      local_810 = "CHT_MJ0";
      puStack_7f8 = &UNK_008400b2;
      local_800 = &UNK_008400aa;
                    /* Begin: inline void WidgetPosition(WidgetPosition * this, float fOriginX,
                       float fOriginY, float fScaleX, float fScaleY) */
      puStack_7e8 = &UNK_008400c2;
      local_7f0 = "CHT_MJ4";
                    /* Begin: inline void SetScroll(float fScroll) */
      local_830.m_fScaleX = 80.0;
      local_830.m_fScaleY = 90.0;
      local_830.m_fOriginX = 320.0;
      local_830.m_fOriginY = 220.0;
      CWidgetListText::m_fLastScroll = 0.0;
      CTouchInterface::CreateListTextWidget
                (&local_820,8,WIDGET_CHEAT_MENU,&local_830,false,true,false);
                    /* Begin: inline void StartPause(void) */
      CTimer::StartUserPause();
      goto LAB_004c43e8;
    }
    WidgetID = WIDGET_WEAPON_SLOT_CHEATS;
  }
  else {
    WidgetID = WIDGET_CHEAT_MENU;
  }
  CTouchInterface::DeleteWidget(WidgetID);
                    /* Begin: inline void EndPause(void) */
  CTimer::EndUserPause();
  HVar2 = CHID::GetInputType();
  if (HVar2 == HID_INPUT_TYPE_JOYPAD) {
    this = FindPlayerPed(-1);
    CPlayerPed::ClearWeaponTarget(this);
  }
LAB_004c43e8:
  CTouchInterface::ClearTapHistory(WIDGET_CHEATS_RECT);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4260` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c426c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c426c` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c426c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c426c` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c426c` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c426c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c426c` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c426c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c4270` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x4c4270` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c4270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000101, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c4274` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 22 | `0x4c4274` | **CBRANCH** | `` | `(ram, 0x4c4298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c427c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c427c` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c427c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c427c` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c427c` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c427c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c427c` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c427c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c4280` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x4c4280` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c4280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000111, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c4284` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 44 | `0x4c4284` | **CBRANCH** | `` | `(ram, 0x4c4298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4c4288` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x4c4288` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c4288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000121, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c428c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 49 | `0x4c428c` | **CBRANCH** | `` | `(ram, 0x4c42b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c4290` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 51 | `0x4c4290` | **CBRANCH** | `` | `(ram, 0x4c429c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4c4298` | **CBRANCH** | `` | `(ram, 0x4c42b4, 1), (unique, 0x100000f6, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4c4298` | **MULTIEQUAL** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4c4298` | **BOOL_NEGATE** | `(unique, 0x100000f6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 64 | `0x4c4298` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c4298` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c4298` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4c4298` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4c4298` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c4298` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c429c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4c429c` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4c429c` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4c429c` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c429c` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4c429c` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c429c` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4c42a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xae, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 87 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c42a8` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c42a8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c42a8` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c42a8` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c42a8` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c42a8` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c42a8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c42ac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 104 | `0x4c42ac` | **CBRANCH** | `` | `(ram, 0x4c43f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4c42b0` | **CBRANCH** | `` | `(ram, 0x4c42cc, 1), (unique, 0x10000151, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c42b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c42b0` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c42b0` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c42b0` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c42b0` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c42b0` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c42b0` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c42b0` | **BOOL_NEGATE** | `(unique, 0x10000151, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 123 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4c42b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4c42b4` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4c42b4` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4c42b4` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4c42b4` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c42b4` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c42b4` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4c42c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x4c42c0` | **CBRANCH** | `` | `(ram, 0x4c42ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4c42c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 142 | `0x4c42c8` | **BRANCH** | `` | `(ram, 0x4c42f8, 1)` | Unconditional jump to target address |
| 143 | `0x4c42d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x4c42d8` | **CBRANCH** | `` | `(ram, 0x4c431c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4c42e4` | **CALL** | `` | `(ram, 0x4c40d8, 8), (const, 0x1, 1), (const, 0x0, 4)` | Direct function call |
| 146 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c42e4` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c42e4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c42e4` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c42e4` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c42e4` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c42e4` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c42e4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c42e8` | **BRANCH** | `` | `(ram, 0x4c43e8, 1)` | Unconditional jump to target address |
| 163 | `0x4c42f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x4c42f0` | **CBRANCH** | `` | `(ram, 0x4c432c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4c42f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x97, 4)` | Direct copy/assignment of a value |
| 166 | `0x4c42f8` | **CALL** | `` | `(ram, 0x328fd0, 8), (register, 0x4000, 4)` | Direct function call |
| 167 | `0x4c42f8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c42f8` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c42f8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c42f8` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c42f8` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c42f8` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c42f8` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c42f8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c42fc` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 185 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c42fc` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c42fc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c42fc` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c42fc` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c42fc` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c42fc` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4c42fc` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c4300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 202 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c4300` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c4300` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c4300` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c4300` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c4300` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c4300` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c4300` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c4304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 219 | `0x4c4308` | **CBRANCH** | `` | `(ram, 0x4c43e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4c4310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 221 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4c4310` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4c4310` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4c4310` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4c4310` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4c4310` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c4310` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4c4310` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4c4314` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 238 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c4314` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c4314` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c4314` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c4314` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c4314` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c4314` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c4314` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c4318` | **BRANCH** | `` | `(ram, 0x4c43e8, 1)` | Unconditional jump to target address |
| 255 | `0x4c4320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x4c4320` | **CBRANCH** | `` | `(ram, 0x4c43dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4c4324` | **CALL** | `` | `(ram, 0x4c3f20, 8)` | Direct function call |
| 258 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4c4324` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c4324` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4c4324` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c4324` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4c4324` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4c4324` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4c4324` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4c4328` | **BRANCH** | `` | `(ram, 0x4c43e8, 1)` | Unconditional jump to target address |
| 275 | `0x4c4354` | **COPY** | `(stack, 0xfffffffffffff7e8, 8)` | `(const, 0x840092, 8)` | Direct copy/assignment of a value |
| 276 | `0x4c4354` | **COPY** | `(stack, 0xfffffffffffff7e0, 8)` | `(const, 0x84008a, 8)` | Direct copy/assignment of a value |
| 277 | `0x4c4374` | **PTRSUB** | `(stack, 0xfffffffffffff7f8, 8)` | `(const, 0x0, 8), (const, 0x8400a2, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4c4374` | **COPY** | `(stack, 0xfffffffffffff7f0, 8)` | `(const, 0x84009a, 8)` | Direct copy/assignment of a value |
| 279 | `0x4c438c` | **PTRSUB** | `(stack, 0xfffffffffffff808, 8)` | `(const, 0x0, 8), (const, 0x8400b2, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4c438c` | **PTRSUB** | `(stack, 0xfffffffffffff800, 8)` | `(const, 0x0, 8), (const, 0x8400aa, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4c43a0` | **PTRSUB** | `(stack, 0xfffffffffffff818, 8)` | `(const, 0x0, 8), (const, 0x8400c2, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4c43a0` | **COPY** | `(stack, 0xfffffffffffff810, 8)` | `(const, 0x8400ba, 8)` | Direct copy/assignment of a value |
| 283 | `0x4c43ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4c43c8` | **PIECE** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d8, 4)` | Concatenate two values into a larger one |
| 285 | `0x4c43c8` | **COPY** | `(stack, 0xfffffffffffff7d8, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| 286 | `0x4c43c8` | **COPY** | `(stack, 0xfffffffffffff7dc, 4)` | `(const, 0x42b40000, 4)` | Direct copy/assignment of a value |
| 287 | `0x4c43c8` | **PIECE** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d0, 4)` | Concatenate two values into a larger one |
| 288 | `0x4c43c8` | **COPY** | `(stack, 0xfffffffffffff7d0, 4)` | `(const, 0x43a00000, 4)` | Direct copy/assignment of a value |
| 289 | `0x4c43c8` | **COPY** | `(stack, 0xfffffffffffff7d4, 4)` | `(const, 0x435c0000, 4)` | Direct copy/assignment of a value |
| 290 | `0x4c43cc` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x4c43d0` | **CALL** | `` | `(ram, 0x32bc90, 8), (unique, 0x23700, 8), (const, 0x8, 4), (const, 0x...` | Direct function call |
| 292 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4c43d0` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4c43d0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4c43d0` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4c43d0` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4c43d0` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4c43d0` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4c43d0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4c43d4` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 309 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c43d4` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c43d4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c43d4` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4c43d4` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4c43d4` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4c43d4` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4c43d4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4c43d8` | **BRANCH** | `` | `(ram, 0x4c43e8, 1)` | Unconditional jump to target address |
| 326 | `0x4c43e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x4c43e0` | **CBRANCH** | `` | `(ram, 0x4c42b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4c43e4` | **CALL** | `` | `(ram, 0x4c3ff8, 8)` | Direct function call |
| 329 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4c43e4` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c43e4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4c43e4` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4c43e4` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4c43e4` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c43e4` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c43e4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4c43e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4c43e8` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4c43e8` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4c43e8` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4c43e8` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4c43e8` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4c43e8` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4c43ec` | **CALL** | `` | `(ram, 0x329150, 8), (const, 0xae, 4)` | Direct function call |
| 362 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 8)` | `(stack, 0xfffffffffffff7d0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 8)` | `(stack, 0xfffffffffffff7d8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 8)` | `(stack, 0xfffffffffffff7e0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 8)` | `(stack, 0xfffffffffffff7e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 8)` | `(stack, 0xfffffffffffff7f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 8)` | `(stack, 0xfffffffffffff7f8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff800, 8)` | `(stack, 0xfffffffffffff800, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff808, 8)` | `(stack, 0xfffffffffffff808, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff810, 8)` | `(stack, 0xfffffffffffff810, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c43ec` | **INDIRECT** | `(stack, 0xfffffffffffff818, 8)` | `(stack, 0xfffffffffffff818, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c43ec` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c43ec` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c43ec` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c43ec` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c43ec` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c43ec` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4c43f0` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 379 | `0x4c43f0` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 380 | `0x4c43f0` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 381 | `0x4c43f0` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 382 | `0x4c43f0` | **COPY** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8)` | Direct copy/assignment of a value |
| 383 | `0x4c43f0` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 384 | `0x4c43fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 385 | `0x4c43fc` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 386 | `0x4c43fc` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 387 | `0x4c43fc` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 388 | `0x4c43fc` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 389 | `0x4c43fc` | **COPY** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8)` | Direct copy/assignment of a value |
| 390 | `0x4c43fc` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 391 | `0x4c43fc` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 392 | `0x4c43fc` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 393 | `0x4c43fc` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 394 | `0x4c43fc` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 395 | `0x4c43fc` | **COPY** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8)` | Direct copy/assignment of a value |
| 396 | `0x4c43fc` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 397 | `0x4c43fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1054 | 1054 | 0 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1054 | 1072 | 18 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1055 | 1073 | 18 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1071 | 1073 | 2 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1056 | 1073 | 17 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1056 | 1070 | 14 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1057 | 1071 | 14 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1062 | 1071 | 9 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1059 | 1068 | 9 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1062 | 1063 | 1 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1063 | 1064 | 1 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1064 | 1068 | 4 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1065 | 1066 | 1 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1066 | 1068 | 2 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1058 | 1068 | 10 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 327 | 1060 | 733 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1060 | 1061 | 1 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1061 | 1068 | 7 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1057 | 1068 | 11 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1067 | 1068 | 1 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | ? | — | 1067 | 1067 | 0 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1094 | 1094 | 0 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1094 | 1112 | 18 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1095 | 1113 | 18 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1111 | 1113 | 2 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1096 | 1113 | 17 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1096 | 1110 | 14 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1097 | 1111 | 14 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1102 | 1111 | 9 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1099 | 1108 | 9 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1102 | 1103 | 1 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1103 | 1104 | 1 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1104 | 1108 | 4 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1105 | 1106 | 1 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1106 | 1108 | 2 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1098 | 1108 | 10 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 336 | 1100 | 764 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1100 | 1101 | 1 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1101 | 1108 | 7 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1097 | 1108 | 11 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1107 | 1108 | 1 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | ? | — | 1107 | 1107 | 0 |
| force | (register, 0x4000, 1) | ? | — | 46 | 1428 | 1382 |
| bVar1 | (register, 0x4000, 1) | ? | — | 282 | 285 | 3 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 994 | 994 | 0 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 994 | 1012 | 18 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 995 | 1013 | 18 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1011 | 1013 | 2 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 996 | 1013 | 17 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 996 | 1010 | 14 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 997 | 1011 | 14 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1002 | 1011 | 9 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 999 | 1008 | 9 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1002 | 1003 | 1 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1003 | 1004 | 1 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1004 | 1008 | 4 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1005 | 1006 | 1 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1006 | 1008 | 2 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 998 | 1008 | 10 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1000 | 1435 | 435 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1000 | 1001 | 1 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1001 | 1008 | 7 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 997 | 1008 | 11 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1007 | 1008 | 1 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | ? | — | 1007 | 1007 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 65 | 981 | 916 |
| WidgetID | (register, 0x4000, 4) | ? | — | 979 | 981 | 2 |
| WidgetID | (register, 0x4000, 4) | ? | — | 980 | 981 | 1 |
| HVar2 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 1405 | 1381 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 33 | 1409 | 1376 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1154 | 1154 | 0 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1154 | 1172 | 18 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1155 | 1173 | 18 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1171 | 1173 | 2 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1156 | 1173 | 17 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1156 | 1170 | 14 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1157 | 1171 | 14 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1162 | 1171 | 9 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1159 | 1168 | 9 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1162 | 1163 | 1 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1163 | 1164 | 1 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1164 | 1168 | 4 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1165 | 1166 | 1 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1166 | 1168 | 2 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1158 | 1168 | 10 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 340 | 1160 | 820 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1160 | 1161 | 1 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1161 | 1168 | 7 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1157 | 1168 | 11 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1167 | 1168 | 1 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | ? | — | 1167 | 1167 | 0 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1114 | 1114 | 0 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1114 | 1132 | 18 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1115 | 1133 | 18 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1131 | 1133 | 2 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1116 | 1133 | 17 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1116 | 1130 | 14 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1117 | 1131 | 14 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1122 | 1131 | 9 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1119 | 1128 | 9 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1122 | 1123 | 1 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1123 | 1124 | 1 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1124 | 1128 | 4 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1125 | 1126 | 1 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1126 | 1128 | 2 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1118 | 1128 | 10 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 331 | 1120 | 789 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1120 | 1121 | 1 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1121 | 1128 | 7 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1117 | 1128 | 11 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1127 | 1128 | 1 |
| local_800 | (stack, 0xfffffffffffff800, 8) | ? | — | 1127 | 1127 | 0 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1134 | 1134 | 0 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1134 | 1152 | 18 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1135 | 1153 | 18 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1151 | 1153 | 2 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1136 | 1153 | 17 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1136 | 1150 | 14 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1137 | 1151 | 14 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1142 | 1151 | 9 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1139 | 1148 | 9 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1142 | 1143 | 1 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1143 | 1144 | 1 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1144 | 1148 | 4 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1145 | 1146 | 1 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1146 | 1148 | 2 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1138 | 1148 | 10 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 330 | 1140 | 810 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1140 | 1141 | 1 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1141 | 1148 | 7 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1137 | 1148 | 11 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1147 | 1148 | 1 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | ? | — | 1147 | 1147 | 0 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1074 | 1074 | 0 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1074 | 1092 | 18 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1075 | 1093 | 18 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1091 | 1093 | 2 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1076 | 1093 | 17 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1076 | 1090 | 14 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1077 | 1091 | 14 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1082 | 1091 | 9 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1079 | 1088 | 9 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1082 | 1083 | 1 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1083 | 1084 | 1 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1084 | 1088 | 4 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1085 | 1086 | 1 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1086 | 1088 | 2 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1078 | 1088 | 10 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 337 | 1080 | 743 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1080 | 1081 | 1 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1081 | 1088 | 7 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1077 | 1088 | 11 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1087 | 1088 | 1 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | ? | — | 1087 | 1087 | 0 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1034 | 1034 | 0 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1034 | 1052 | 18 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1035 | 1053 | 18 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1051 | 1053 | 2 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1036 | 1053 | 17 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1036 | 1050 | 14 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1037 | 1051 | 14 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1042 | 1051 | 9 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1039 | 1048 | 9 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1042 | 1043 | 1 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1043 | 1044 | 1 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1044 | 1048 | 4 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1045 | 1046 | 1 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1046 | 1048 | 2 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1038 | 1048 | 10 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 328 | 1040 | 712 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1040 | 1041 | 1 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1041 | 1048 | 7 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1037 | 1048 | 11 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1047 | 1048 | 1 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | ? | — | 1047 | 1047 | 0 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1174 | 1174 | 0 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1174 | 1192 | 18 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1175 | 1193 | 18 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1191 | 1193 | 2 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1176 | 1193 | 17 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1176 | 1190 | 14 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1177 | 1191 | 14 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1182 | 1191 | 9 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1179 | 1188 | 9 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1182 | 1183 | 1 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1183 | 1184 | 1 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1184 | 1188 | 4 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1185 | 1186 | 1 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1186 | 1188 | 2 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1178 | 1188 | 10 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 339 | 1180 | 841 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1180 | 1181 | 1 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1181 | 1188 | 7 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1177 | 1188 | 11 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1187 | 1188 | 1 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | ? | — | 1187 | 1187 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 86 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| force | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| pcStack_818 | (stack, 0xfffffffffffff7e8, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| puStack_808 | (stack, 0xfffffffffffff7f8, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| local_830 | (stack, 0xfffffffffffff7d0, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| WidgetID | (register, 0x4000, 4) | 0x4c42f8 | CALL@0x4c42f8 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| local_7f0 | (stack, 0xfffffffffffff810, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| local_800 | (stack, 0xfffffffffffff800, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| local_800 | (stack, 0xfffffffffffff800, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| local_800 | (stack, 0xfffffffffffff800, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| local_800 | (stack, 0xfffffffffffff800, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| local_800 | (stack, 0xfffffffffffff800, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| puStack_7f8 | (stack, 0xfffffffffffff808, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| local_810 | (stack, 0xfffffffffffff7f0, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| local_820 | (stack, 0xfffffffffffff7e0, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | 0x4c4298 | MULTIEQUAL@0x4c429c, MULTIEQUAL@0x4c42b4 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | 0x4c429c | INDIRECT@0x4c42a8 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | 0x4c42b0 | MULTIEQUAL@0x4c42b4, MULTIEQUAL@0x4c42b4, INDIRECT@0x4c43e4, INDIRECT@0x4c4324, INDIREC... |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | 0x4c42b4 | INDIRECT@0x4c42f8 |
| puStack_7e8 | (stack, 0xfffffffffffff818, 8) | 0x4c43e8 | INDIRECT@0x4c43ec |

### SSA Def-Use Graph

Nodes: 198 | Edges: 470

## Decompiler AST

Nodes: 819 | Edges: 818

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4254 | — |
| block_1 | BlockNode | B1 | 0x4c4278 | — |
| block_2 | BlockNode | B2 | 0x4c4298 | — |
| block_3 | BlockNode | B3 | 0x4c4288 | — |
| block_4 | BlockNode | B4 | 0x4c4290 | — |
| block_5 | BlockNode | B5 | 0x4c429c | — |
| block_6 | BlockNode | B6 | 0x4c43f0 | — |
| block_7 | BlockNode | B7 | 0x4c42b0 | — |
| block_8 | BlockNode | B8 | 0x4c42cc | — |
| block_9 | BlockNode | B9 | 0x4c431c | — |
| block_10 | BlockNode | B10 | 0x4c43dc | — |
| block_11 | BlockNode | B11 | 0x4c42b4 | — |
| block_12 | BlockNode | B12 | 0x4c42ec | — |
| block_13 | BlockNode | B13 | 0x4c432c | — |
| block_14 | BlockNode | B14 | 0x4c42f4 | — |
| block_15 | BlockNode | B15 | 0x4c42c4 | — |
| block_16 | BlockNode | B16 | 0x4c42f8 | — |
| block_17 | BlockNode | B17 | 0x4c430c | — |
| block_18 | BlockNode | B18 | 0x4c43e4 | — |
| block_19 | BlockNode | B19 | 0x4c4324 | — |
| block_20 | BlockNode | B20 | 0x4c42dc | — |
| block_21 | BlockNode | B21 | 0x4c43e8 | — |
| stmt_0 | StmtNode | assignment | 0x4c4260 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7d0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c426c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c426c | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c426c | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c426c | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c426c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c426c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c426c | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c426c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c426c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c426c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c426c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c426c | 12 |
| expr_25 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c426c | 13 |
| expr_27 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c426c | 14 |
| expr_29 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c426c | 15 |
| expr_31 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c426c | 16 |
| expr_33 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c426c | 17 |
| expr_35 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4c4270 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4270 | 19 |
| expr_39 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4270 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000101, 8), (const, 0xe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c4274 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x4c4274 | 22 |
| expr_45 | ExprNode | None (ram, 0x4c4298, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4c427c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c427c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c427c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c427c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c427c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x21, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c427c | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x21, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c427c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x21, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c427c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x21, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c427c | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x21, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c427c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x21, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c427c | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x21, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c427c | 34 |
| expr_69 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x21, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c427c | 35 |
| expr_71 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x21, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c427c | 36 |
| expr_73 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x21, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c427c | 37 |
| expr_75 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x21, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c427c | 38 |
| expr_77 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x21, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c427c | 39 |
| expr_79 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x21, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4c4280 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4280 | 41 |
| expr_83 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4280 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000111, 8), (const, 0x12, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c4284 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x4c4284 | 44 |
| expr_89 | ExprNode | None (ram, 0x4c4298, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4c4288 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4288 | 46 |
| expr_93 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4288 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000121, 8), (const, 0x12, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c428c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x4c428c | 49 |
| expr_99 | ExprNode | None (ram, 0x4c42b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c4290 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4c4290 | 51 |
| expr_103 | ExprNode | None (ram, 0x4c429c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4c4298 | 52 |
| expr_105 | ExprNode | None (ram, 0x4c42b4, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c4298 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4c4298 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x4c4298 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x4c4298 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x4c4298 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c4298 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x4c4298 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4c4298 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x4c4298 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x4c4298 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x4c4298 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f6, 1) (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c4298 | 64 |
| expr_129 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c4298 | 65 |
| expr_131 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c4298 | 66 |
| expr_133 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c4298 | 67 |
| expr_135 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c4298 | 68 |
| expr_137 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c4298 | 69 |
| expr_139 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c429c | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x4c429c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x4c429c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x4c429c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x4c429c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x4c429c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x4c429c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x4c429c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c429c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x4c429c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x4c429c | 80 |
| expr_161 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c429c | 81 |
| expr_163 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c429c | 82 |
| expr_165 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c429c | 83 |
| expr_167 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c429c | 84 |
| expr_169 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c429c | 85 |
| expr_171 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_172 | StmtNode | call | 0x4c42a8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xae, 4), (const, 0x0, 1), ... | — | — |
| stmt_174 | StmtNode | assignment | 0x4c42a8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x11a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c42a8 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x11a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c42a8 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x11a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c42a8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x11a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c42a8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x11a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c42a8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x11a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c42a8 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x11a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c42a8 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x11a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c42a8 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x11a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c42a8 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x11a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c42a8 | 97 |
| expr_195 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x11a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c42a8 | 98 |
| expr_197 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x11a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c42a8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x11a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c42a8 | 100 |
| expr_201 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x11a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c42a8 | 101 |
| expr_203 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x11a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c42a8 | 102 |
| expr_205 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x11a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c42ac | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x4c42ac | 104 |
| expr_209 | ExprNode | None (ram, 0x4c43f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4c42b0 | 105 |
| expr_211 | ExprNode | None (ram, 0x4c42cc, 1), (unique, 0x10000151, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c42b0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x4c42b0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x4c42b0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x4c42b0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4c42b0 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4c42b0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4c42b0 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4c42b0 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x4c42b0 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4c42b0 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4c42b0 | 116 |
| expr_233 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c42b0 | 117 |
| expr_235 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c42b0 | 118 |
| expr_237 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c42b0 | 119 |
| expr_239 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c42b0 | 120 |
| expr_241 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c42b0 | 121 |
| expr_243 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c42b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000151, 1) (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c42b4 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4c42b4 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4c42b4 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4c42b4 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4c42b4 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x4c42b4 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x4c42b4 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4c42b4 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4c42b4 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4c42b4 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4c42b4 | 133 |
| expr_267 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c42b4 | 134 |
| expr_269 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c42b4 | 135 |
| expr_271 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c42b4 | 136 |
| expr_273 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c42b4 | 137 |
| expr_275 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c42b4 | 138 |
| expr_277 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c42c0 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24e8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4c42c0 | 140 |
| expr_281 | ExprNode | None (ram, 0x4c42ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c42c4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (const, 0x9b, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4c42c8 | 142 |
| expr_285 | ExprNode | None (ram, 0x4c42f8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c42d8 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24d8, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x4c42d8 | 144 |
| expr_289 | ExprNode | None (ram, 0x4c431c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x4c42e4 | 145 |
| expr_291 | ExprNode | None (ram, 0x4c40d8, 8), (const, 0x1, 1), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c42e4 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x106, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c42e4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x106, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c42e4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x106, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c42e4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x106, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c42e4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x106, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c42e4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x106, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c42e4 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x106, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c42e4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x106, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c42e4 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x106, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c42e4 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x106, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c42e4 | 156 |
| expr_313 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x106, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c42e4 | 157 |
| expr_315 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x106, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c42e4 | 158 |
| expr_317 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x106, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c42e4 | 159 |
| expr_319 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x106, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c42e4 | 160 |
| expr_321 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x106, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c42e4 | 161 |
| expr_323 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x106, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4c42e8 | 162 |
| expr_325 | ExprNode | None (ram, 0x4c43e8, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c42f0 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24c8, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x4c42f0 | 164 |
| expr_329 | ExprNode | None (ram, 0x4c432c, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c42f4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (const, 0x97, 4) | — | — |
| stmt_332 | StmtNode | call | 0x4c42f8 | 166 |
| expr_333 | ExprNode | None (ram, 0x328fd0, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c42f8 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c42f8 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x41, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c42f8 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x41, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c42f8 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x41, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c42f8 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x41, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c42f8 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x41, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c42f8 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x41, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c42f8 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x41, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c42f8 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x41, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c42f8 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x41, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c42f8 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x41, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c42f8 | 178 |
| expr_357 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x41, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c42f8 | 179 |
| expr_359 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x41, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c42f8 | 180 |
| expr_361 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x41, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c42f8 | 181 |
| expr_363 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x41, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c42f8 | 182 |
| expr_365 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x41, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c42f8 | 183 |
| expr_367 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x41, 4) | — | — |
| stmt_368 | StmtNode | call | 0x4c42fc | 184 |
| expr_369 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c42fc | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x43, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c42fc | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x43, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c42fc | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x43, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c42fc | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x43, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c42fc | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x43, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c42fc | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x43, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c42fc | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x43, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c42fc | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x43, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c42fc | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x43, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c42fc | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x43, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c42fc | 195 |
| expr_391 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x43, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c42fc | 196 |
| expr_393 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x43, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c42fc | 197 |
| expr_395 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x43, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c42fc | 198 |
| expr_397 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x43, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c42fc | 199 |
| expr_399 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x43, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c42fc | 200 |
| expr_401 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x43, 4) | — | — |
| stmt_402 | StmtNode | call | 0x4c4300 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c4300 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x45, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c4300 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x45, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c4300 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x45, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c4300 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x45, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c4300 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x45, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c4300 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x45, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c4300 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x45, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c4300 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x45, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c4300 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x45, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c4300 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x45, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c4300 | 212 |
| expr_425 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x45, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c4300 | 213 |
| expr_427 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x45, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c4300 | 214 |
| expr_429 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x45, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c4300 | 215 |
| expr_431 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x45, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c4300 | 216 |
| expr_433 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x45, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c4300 | 217 |
| expr_435 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x45, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c4304 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x4c4308 | 219 |
| expr_439 | ExprNode | None (ram, 0x4c43e8, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | call | 0x4c4310 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c4310 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffff7d0, 8) (stack, 0xfffffffffffff7d0, 8), (const, 0x54, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c4310 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffff7d8, 8) (stack, 0xfffffffffffff7d8, 8), (const, 0x54, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c4310 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffff7e0, 8) (stack, 0xfffffffffffff7e0, 8), (const, 0x54, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c4310 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffff7e8, 8) (stack, 0xfffffffffffff7e8, 8), (const, 0x54, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c4310 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffff7f0, 8) (stack, 0xfffffffffffff7f0, 8), (const, 0x54, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c4310 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffff7f8, 8) (stack, 0xfffffffffffff7f8, 8), (const, 0x54, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c4310 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffff800, 8) (stack, 0xfffffffffffff800, 8), (const, 0x54, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c4310 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffff808, 8) (stack, 0xfffffffffffff808, 8), (const, 0x54, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c4310 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffff810, 8) (stack, 0xfffffffffffff810, 8), (const, 0x54, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c4310 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffff818, 8) (stack, 0xfffffffffffff818, 8), (const, 0x54, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c4310 | 231 |
| expr_463 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x54, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c4310 | 232 |
| expr_465 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x54, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c4310 | 233 |
| expr_467 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x54, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c4310 | 234 |
| expr_469 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x54, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4c4310 | 235 |
| expr_471 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x54, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c4310 | 236 |
| expr_473 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x54, 4) | — | — |
| stmt_474 | StmtNode | call | 0x4c4314 | 237 |
| expr_475 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4c4314 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4260 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7d0, 8) | inferred |
| 1 | 0x4c426c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4c426c | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x18, 4) | inferred |
| 3 | 0x4c426c | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x18, 4) | inferred |
| 4 | 0x4c426c | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x18, 4) | inferred |
| 5 | 0x4c426c | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x18, 4) | inferred |
| 6 | 0x4c426c | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x18, 4) | inferred |
| 7 | 0x4c426c | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x18, 4) | inferred |
| 8 | 0x4c426c | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x18, 4) | inferred |
| 9 | 0x4c426c | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x18, 4) | inferred |
| 10 | 0x4c426c | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x18, 4) | inferred |
| 11 | 0x4c426c | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x18, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x18, 4) | inferred |
| 12 | 0x4c426c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x18, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x18, 4) | inferred |
| 13 | 0x4c426c | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x18, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x18, 4) | inferred |
| 14 | 0x4c426c | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x18, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x18, 4) | inferred |
| 15 | 0x4c426c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x18, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x18, 4) | inferred |
| 16 | 0x4c426c | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x18, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x18, 4) | inferred |
| 17 | 0x4c426c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x18, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x18, 4) | inferred |
| 18 | 0x4c4270 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x4c4270 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4c4270 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000101, 8), (const, 0xe, 8) | inferred |
| 21 | 0x4c4274 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 22 | 0x4c4274 | if ((unique, 0x31500, 1)) goto (ram, 0x4c4298, 1) |  | (ram, 0x4c4298, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4c427c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 24 | 0x4c427c | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x21, 4) | inferred |
| 25 | 0x4c427c | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x21, 4) | inferred |
| 26 | 0x4c427c | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x21, 4) | inferred |
| 27 | 0x4c427c | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x21, 4) | inferred |
| 28 | 0x4c427c | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x21, 4) | inferred |
| 29 | 0x4c427c | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x21, 4) | inferred |
| 30 | 0x4c427c | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x21, 4) | inferred |
| 31 | 0x4c427c | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x21, 4) | inferred |
| 32 | 0x4c427c | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x21, 4) | inferred |
| 33 | 0x4c427c | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x21, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x21, 4) | inferred |
| 34 | 0x4c427c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x21, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x21, 4) | inferred |
| 35 | 0x4c427c | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x21, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x21, 4) | inferred |
| 36 | 0x4c427c | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x21, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x21, 4) | inferred |
| 37 | 0x4c427c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x21, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x21, 4) | inferred |
| 38 | 0x4c427c | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x21, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x21, 4) | inferred |
| 39 | 0x4c427c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x21, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x21, 4) | inferred |
| 40 | 0x4c4280 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x4c4280 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4c4280 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000111, 8), (const, 0x12, 8) | inferred |
| 43 | 0x4c4284 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 44 | 0x4c4284 | if ((unique, 0x31500, 1)) goto (ram, 0x4c4298, 1) |  | (ram, 0x4c4298, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4c4288 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x4c4288 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x4c4288 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000121, 8), (const, 0x12, 8) | inferred |
| 48 | 0x4c428c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 49 | 0x4c428c | if ((unique, 0x31500, 1)) goto (ram, 0x4c42b0, 1) |  | (ram, 0x4c42b0, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x4c4290 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x4c4290 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c429c, 1) |  | (ram, 0x4c429c, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x4c4298 | if ((unique, 0x100000f6, 1)) goto (ram, 0x4c42b4, 1) |  | (ram, 0x4c42b4, 1), (unique, 0x100000f6, 1) | inferred |
| 53 | 0x4c4298 | (stack, 0xfffffffffffff7d0, 8) = phi((stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8) | inferred |
| 54 | 0x4c4298 | (stack, 0xfffffffffffff7d8, 8) = phi((stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8) | inferred |
| 55 | 0x4c4298 | (stack, 0xfffffffffffff7e0, 8) = phi((stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8) | inferred |
| 56 | 0x4c4298 | (stack, 0xfffffffffffff7e8, 8) = phi((stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8) | inferred |
| 57 | 0x4c4298 | (stack, 0xfffffffffffff7f0, 8) = phi((stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8) | inferred |
| 58 | 0x4c4298 | (stack, 0xfffffffffffff7f8, 8) = phi((stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8) | inferred |
| 59 | 0x4c4298 | (stack, 0xfffffffffffff800, 8) = phi((stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8) | inferred |
| 60 | 0x4c4298 | (stack, 0xfffffffffffff808, 8) = phi((stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8) | inferred |
| 61 | 0x4c4298 | (stack, 0xfffffffffffff810, 8) = phi((stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8) | inferred |
| 62 | 0x4c4298 | (stack, 0xfffffffffffff818, 8) = phi((stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8) | inferred |
| 63 | 0x4c4298 | (unique, 0x100000f6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f6, 1) | (register, 0x4000, 1) | inferred |
| 64 | 0x4c4298 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 65 | 0x4c4298 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 66 | 0x4c4298 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 67 | 0x4c4298 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 68 | 0x4c4298 | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | inferred |
| 69 | 0x4c4298 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 70 | 0x4c429c | (stack, 0xfffffffffffff7d0, 8) = phi((stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8) | inferred |
| 71 | 0x4c429c | (stack, 0xfffffffffffff7d8, 8) = phi((stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8) | inferred |
| 72 | 0x4c429c | (stack, 0xfffffffffffff7e0, 8) = phi((stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8) | inferred |
| 73 | 0x4c429c | (stack, 0xfffffffffffff7e8, 8) = phi((stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8) | inferred |
| 74 | 0x4c429c | (stack, 0xfffffffffffff7f0, 8) = phi((stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8) | inferred |
| 75 | 0x4c429c | (stack, 0xfffffffffffff7f8, 8) = phi((stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8) | inferred |
| 76 | 0x4c429c | (stack, 0xfffffffffffff800, 8) = phi((stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8) | inferred |
| 77 | 0x4c429c | (stack, 0xfffffffffffff808, 8) = phi((stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8) | inferred |
| 78 | 0x4c429c | (stack, 0xfffffffffffff810, 8) = phi((stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8) | inferred |
| 79 | 0x4c429c | (stack, 0xfffffffffffff818, 8) = phi((stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8) | inferred |
| 80 | 0x4c429c | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 81 | 0x4c429c | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 82 | 0x4c429c | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 83 | 0x4c429c | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 84 | 0x4c429c | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | inferred |
| 85 | 0x4c429c | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 86 | 0x4c42a8 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xae, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xae, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 87 | 0x4c42a8 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x11a, 4) | inferred |
| 88 | 0x4c42a8 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x11a, 4) | inferred |
| 89 | 0x4c42a8 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x11a, 4) | inferred |
| 90 | 0x4c42a8 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x11a, 4) | inferred |
| 91 | 0x4c42a8 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x11a, 4) | inferred |
| 92 | 0x4c42a8 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x11a, 4) | inferred |
| 93 | 0x4c42a8 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x11a, 4) | inferred |
| 94 | 0x4c42a8 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x11a, 4) | inferred |
| 95 | 0x4c42a8 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x11a, 4) | inferred |
| 96 | 0x4c42a8 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x11a, 4) | inferred |
| 97 | 0x4c42a8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x11a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x11a, 4) | inferred |
| 98 | 0x4c42a8 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x11a, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x11a, 4) | inferred |
| 99 | 0x4c42a8 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x11a, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x11a, 4) | inferred |
| 100 | 0x4c42a8 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x11a, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x11a, 4) | inferred |
| 101 | 0x4c42a8 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x11a, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x11a, 4) | inferred |
| 102 | 0x4c42a8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x11a, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x11a, 4) | inferred |
| 103 | 0x4c42ac | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 104 | 0x4c42ac | if ((unique, 0x30c00, 1)) goto (ram, 0x4c43f0, 1) |  | (ram, 0x4c43f0, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x4c42b0 | if ((unique, 0x10000151, 1)) goto (ram, 0x4c42cc, 1) |  | (ram, 0x4c42cc, 1), (unique, 0x10000151, 1) | inferred |
| 106 | 0x4c42b0 | (stack, 0xfffffffffffff7d0, 8) = phi((stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (st... | inferred |
| 107 | 0x4c42b0 | (stack, 0xfffffffffffff7d8, 8) = phi((stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (st... | inferred |
| 108 | 0x4c42b0 | (stack, 0xfffffffffffff7e0, 8) = phi((stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (st... | inferred |
| 109 | 0x4c42b0 | (stack, 0xfffffffffffff7e8, 8) = phi((stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (st... | inferred |
| 110 | 0x4c42b0 | (stack, 0xfffffffffffff7f0, 8) = phi((stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (st... | inferred |
| 111 | 0x4c42b0 | (stack, 0xfffffffffffff7f8, 8) = phi((stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (st... | inferred |
| 112 | 0x4c42b0 | (stack, 0xfffffffffffff800, 8) = phi((stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (st... | inferred |
| 113 | 0x4c42b0 | (stack, 0xfffffffffffff808, 8) = phi((stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (st... | inferred |
| 114 | 0x4c42b0 | (stack, 0xfffffffffffff810, 8) = phi((stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (st... | inferred |
| 115 | 0x4c42b0 | (stack, 0xfffffffffffff818, 8) = phi((stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (st... | inferred |
| 116 | 0x4c42b0 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 117 | 0x4c42b0 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 118 | 0x4c42b0 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 119 | 0x4c42b0 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 120 | 0x4c42b0 | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | inferred |
| 121 | 0x4c42b0 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 122 | 0x4c42b0 | (unique, 0x10000151, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000151, 1) | (register, 0x4000, 1) | inferred |
| 123 | 0x4c42b4 | (stack, 0xfffffffffffff7d0, 8) = phi((stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (st... | inferred |
| 124 | 0x4c42b4 | (stack, 0xfffffffffffff7d8, 8) = phi((stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (st... | inferred |
| 125 | 0x4c42b4 | (stack, 0xfffffffffffff7e0, 8) = phi((stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (st... | inferred |
| 126 | 0x4c42b4 | (stack, 0xfffffffffffff7e8, 8) = phi((stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (st... | inferred |
| 127 | 0x4c42b4 | (stack, 0xfffffffffffff7f0, 8) = phi((stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (st... | inferred |
| 128 | 0x4c42b4 | (stack, 0xfffffffffffff7f8, 8) = phi((stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (st... | inferred |
| 129 | 0x4c42b4 | (stack, 0xfffffffffffff800, 8) = phi((stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (st... | inferred |
| 130 | 0x4c42b4 | (stack, 0xfffffffffffff808, 8) = phi((stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (st... | inferred |
| 131 | 0x4c42b4 | (stack, 0xfffffffffffff810, 8) = phi((stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (st... | inferred |
| 132 | 0x4c42b4 | (stack, 0xfffffffffffff818, 8) = phi((stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (st... | inferred |
| 133 | 0x4c42b4 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 134 | 0x4c42b4 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 135 | 0x4c42b4 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 136 | 0x4c42b4 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 137 | 0x4c42b4 | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | inferred |
| 138 | 0x4c42b4 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 139 | 0x4c42c0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d24e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24e8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4c42c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c42ec, 1) |  | (ram, 0x4c42ec, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x4c42c4 | (register, 0x4000, 4) = copy((const, 0x9b, 4)) | (register, 0x4000, 4) | (const, 0x9b, 4) | inferred |
| 142 | 0x4c42c8 | branch((ram, 0x4c42f8, 1)) |  | (ram, 0x4c42f8, 1) | inferred |
| 143 | 0x4c42d8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24d8, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4c42d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c431c, 1) |  | (ram, 0x4c431c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x4c42e4 | (ram, 0x4c40d8, 8)((const, 0x1, 1), (const, 0x0, 4)) |  | (ram, 0x4c40d8, 8), (const, 0x1, 1), (const, 0x0, 4) | inferred |
| 146 | 0x4c42e4 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x106, 4) | inferred |
| 147 | 0x4c42e4 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x106, 4) | inferred |
| 148 | 0x4c42e4 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x106, 4) | inferred |
| 149 | 0x4c42e4 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x106, 4) | inferred |
| 150 | 0x4c42e4 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x106, 4) | inferred |
| 151 | 0x4c42e4 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x106, 4) | inferred |
| 152 | 0x4c42e4 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x106, 4) | inferred |
| 153 | 0x4c42e4 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x106, 4) | inferred |
| 154 | 0x4c42e4 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x106, 4) | inferred |
| 155 | 0x4c42e4 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x106, 4) | inferred |
| 156 | 0x4c42e4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x106, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x106, 4) | inferred |
| 157 | 0x4c42e4 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x106, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x106, 4) | inferred |
| 158 | 0x4c42e4 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x106, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x106, 4) | inferred |
| 159 | 0x4c42e4 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x106, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x106, 4) | inferred |
| 160 | 0x4c42e4 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x106, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x106, 4) | inferred |
| 161 | 0x4c42e4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x106, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x106, 4) | inferred |
| 162 | 0x4c42e8 | branch((ram, 0x4c43e8, 1)) |  | (ram, 0x4c43e8, 1) | inferred |
| 163 | 0x4c42f0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d24c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24c8, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4c42f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c432c, 1) |  | (ram, 0x4c432c, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x4c42f4 | (register, 0x4000, 4) = copy((const, 0x97, 4)) | (register, 0x4000, 4) | (const, 0x97, 4) | inferred |
| 166 | 0x4c42f8 | (ram, 0x328fd0, 8)((register, 0x4000, 4)) |  | (ram, 0x328fd0, 8), (register, 0x4000, 4) | inferred |
| 167 | 0x4c42f8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 168 | 0x4c42f8 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x41, 4) | inferred |
| 169 | 0x4c42f8 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x41, 4) | inferred |
| 170 | 0x4c42f8 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x41, 4) | inferred |
| 171 | 0x4c42f8 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x41, 4) | inferred |
| 172 | 0x4c42f8 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x41, 4) | inferred |
| 173 | 0x4c42f8 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x41, 4) | inferred |
| 174 | 0x4c42f8 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x41, 4) | inferred |
| 175 | 0x4c42f8 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x41, 4) | inferred |
| 176 | 0x4c42f8 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x41, 4) | inferred |
| 177 | 0x4c42f8 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x41, 4) | inferred |
| 178 | 0x4c42f8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x41, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x41, 4) | inferred |
| 179 | 0x4c42f8 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x41, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x41, 4) | inferred |
| 180 | 0x4c42f8 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x41, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x41, 4) | inferred |
| 181 | 0x4c42f8 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x41, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x41, 4) | inferred |
| 182 | 0x4c42f8 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x41, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x41, 4) | inferred |
| 183 | 0x4c42f8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x41, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x41, 4) | inferred |
| 184 | 0x4c42fc | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 185 | 0x4c42fc | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x43, 4) | inferred |
| 186 | 0x4c42fc | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x43, 4) | inferred |
| 187 | 0x4c42fc | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x43, 4) | inferred |
| 188 | 0x4c42fc | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x43, 4) | inferred |
| 189 | 0x4c42fc | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x43, 4) | inferred |
| 190 | 0x4c42fc | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x43, 4) | inferred |
| 191 | 0x4c42fc | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x43, 4) | inferred |
| 192 | 0x4c42fc | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x43, 4) | inferred |
| 193 | 0x4c42fc | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x43, 4) | inferred |
| 194 | 0x4c42fc | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x43, 4) | inferred |
| 195 | 0x4c42fc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x43, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x43, 4) | inferred |
| 196 | 0x4c42fc | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x43, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x43, 4) | inferred |
| 197 | 0x4c42fc | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x43, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x43, 4) | inferred |
| 198 | 0x4c42fc | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x43, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x43, 4) | inferred |
| 199 | 0x4c42fc | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x43, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x43, 4) | inferred |
| 200 | 0x4c42fc | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x43, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x43, 4) | inferred |
| 201 | 0x4c4300 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 202 | 0x4c4300 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x45, 4) | inferred |
| 203 | 0x4c4300 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x45, 4) | inferred |
| 204 | 0x4c4300 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x45, 4) | inferred |
| 205 | 0x4c4300 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x45, 4) | inferred |
| 206 | 0x4c4300 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x45, 4) | inferred |
| 207 | 0x4c4300 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x45, 4) | inferred |
| 208 | 0x4c4300 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x45, 4) | inferred |
| 209 | 0x4c4300 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x45, 4) | inferred |
| 210 | 0x4c4300 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x45, 4) | inferred |
| 211 | 0x4c4300 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x45, 4) | inferred |
| 212 | 0x4c4300 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x45, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x45, 4) | inferred |
| 213 | 0x4c4300 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x45, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x45, 4) | inferred |
| 214 | 0x4c4300 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x45, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x45, 4) | inferred |
| 215 | 0x4c4300 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x45, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x45, 4) | inferred |
| 216 | 0x4c4300 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x45, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x45, 4) | inferred |
| 217 | 0x4c4300 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x45, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x45, 4) | inferred |
| 218 | 0x4c4304 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 219 | 0x4c4308 | if ((register, 0x108, 1)) goto (ram, 0x4c43e8, 1) |  | (ram, 0x4c43e8, 1), (register, 0x108, 1) | inferred |
| 220 | 0x4c4310 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 221 | 0x4c4310 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x54, 4) | inferred |
| 222 | 0x4c4310 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x54, 4) | inferred |
| 223 | 0x4c4310 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x54, 4) | inferred |
| 224 | 0x4c4310 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x54, 4) | inferred |
| 225 | 0x4c4310 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x54, 4) | inferred |
| 226 | 0x4c4310 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x54, 4) | inferred |
| 227 | 0x4c4310 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x54, 4) | inferred |
| 228 | 0x4c4310 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x54, 4) | inferred |
| 229 | 0x4c4310 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x54, 4) | inferred |
| 230 | 0x4c4310 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x54, 4) | inferred |
| 231 | 0x4c4310 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x54, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x54, 4) | inferred |
| 232 | 0x4c4310 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x54, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x54, 4) | inferred |
| 233 | 0x4c4310 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x54, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x54, 4) | inferred |
| 234 | 0x4c4310 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x54, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x54, 4) | inferred |
| 235 | 0x4c4310 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x54, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x54, 4) | inferred |
| 236 | 0x4c4310 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x54, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x54, 4) | inferred |
| 237 | 0x4c4314 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x4c4314 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x56, 4) | inferred |
| 239 | 0x4c4314 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x56, 4) | inferred |
| 240 | 0x4c4314 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x56, 4) | inferred |
| 241 | 0x4c4314 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x56, 4) | inferred |
| 242 | 0x4c4314 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x56, 4) | inferred |
| 243 | 0x4c4314 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x56, 4) | inferred |
| 244 | 0x4c4314 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x56, 4) | inferred |
| 245 | 0x4c4314 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x56, 4) | inferred |
| 246 | 0x4c4314 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x56, 4) | inferred |
| 247 | 0x4c4314 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x56, 4) | inferred |
| 248 | 0x4c4314 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x56, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x56, 4) | inferred |
| 249 | 0x4c4314 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x56, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x56, 4) | inferred |
| 250 | 0x4c4314 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x56, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x56, 4) | inferred |
| 251 | 0x4c4314 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x56, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x56, 4) | inferred |
| 252 | 0x4c4314 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x56, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x56, 4) | inferred |
| 253 | 0x4c4314 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x56, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x56, 4) | inferred |
| 254 | 0x4c4318 | branch((ram, 0x4c43e8, 1)) |  | (ram, 0x4c43e8, 1) | inferred |
| 255 | 0x4c4320 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24e0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4c4320 | if ((unique, 0x31600, 1)) goto (ram, 0x4c43dc, 1) |  | (ram, 0x4c43dc, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x4c4324 | (ram, 0x4c3f20, 8)() |  | (ram, 0x4c3f20, 8) | inferred |
| 258 | 0x4c4324 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x10d, 4) | inferred |
| 259 | 0x4c4324 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x10d, 4) | inferred |
| 260 | 0x4c4324 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x10d, 4) | inferred |
| 261 | 0x4c4324 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x10d, 4) | inferred |
| 262 | 0x4c4324 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x10d, 4) | inferred |
| 263 | 0x4c4324 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x10d, 4) | inferred |
| 264 | 0x4c4324 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x10d, 4) | inferred |
| 265 | 0x4c4324 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x10d, 4) | inferred |
| 266 | 0x4c4324 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x10d, 4) | inferred |
| 267 | 0x4c4324 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x10d, 4) | inferred |
| 268 | 0x4c4324 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x10d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x10d, 4) | inferred |
| 269 | 0x4c4324 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x10d, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x10d, 4) | inferred |
| 270 | 0x4c4324 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x10d, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x10d, 4) | inferred |
| 271 | 0x4c4324 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x10d, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x10d, 4) | inferred |
| 272 | 0x4c4324 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x10d, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x10d, 4) | inferred |
| 273 | 0x4c4324 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x10d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x10d, 4) | inferred |
| 274 | 0x4c4328 | branch((ram, 0x4c43e8, 1)) |  | (ram, 0x4c43e8, 1) | inferred |
| 275 | 0x4c4354 | (stack, 0xfffffffffffff7e8, 8) = copy((const, 0x840092, 8)) | (stack, 0xfffffffffffff7e8, 8) | (const, 0x840092, 8) | inferred |
| 276 | 0x4c4354 | (stack, 0xfffffffffffff7e0, 8) = copy((const, 0x84008a, 8)) | (stack, 0xfffffffffffff7e0, 8) | (const, 0x84008a, 8) | inferred |
| 277 | 0x4c4374 | (stack, 0xfffffffffffff7f8, 8) = ptrsub((const, 0x0, 8), (const, 0x8400a2, 8)) | (stack, 0xfffffffffffff7f8, 8) | (const, 0x0, 8), (const, 0x8400a2, 8) | inferred |
| 278 | 0x4c4374 | (stack, 0xfffffffffffff7f0, 8) = copy((const, 0x84009a, 8)) | (stack, 0xfffffffffffff7f0, 8) | (const, 0x84009a, 8) | inferred |
| 279 | 0x4c438c | (stack, 0xfffffffffffff808, 8) = ptrsub((const, 0x0, 8), (const, 0x8400b2, 8)) | (stack, 0xfffffffffffff808, 8) | (const, 0x0, 8), (const, 0x8400b2, 8) | inferred |
| 280 | 0x4c438c | (stack, 0xfffffffffffff800, 8) = ptrsub((const, 0x0, 8), (const, 0x8400aa, 8)) | (stack, 0xfffffffffffff800, 8) | (const, 0x0, 8), (const, 0x8400aa, 8) | inferred |
| 281 | 0x4c43a0 | (stack, 0xfffffffffffff818, 8) = ptrsub((const, 0x0, 8), (const, 0x8400c2, 8)) | (stack, 0xfffffffffffff818, 8) | (const, 0x0, 8), (const, 0x8400c2, 8) | inferred |
| 282 | 0x4c43a0 | (stack, 0xfffffffffffff810, 8) = copy((const, 0x8400ba, 8)) | (stack, 0xfffffffffffff810, 8) | (const, 0x8400ba, 8) | inferred |
| 283 | 0x4c43ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 284 | 0x4c43c8 | (stack, 0xfffffffffffff7d8, 8) = piece((stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d8, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7dc, 4), (stack, 0xfffffffffffff7d8, 4) | inferred |
| 285 | 0x4c43c8 | (stack, 0xfffffffffffff7d8, 4) = copy((const, 0x42a00000, 4)) | (stack, 0xfffffffffffff7d8, 4) | (const, 0x42a00000, 4) | inferred |
| 286 | 0x4c43c8 | (stack, 0xfffffffffffff7dc, 4) = copy((const, 0x42b40000, 4)) | (stack, 0xfffffffffffff7dc, 4) | (const, 0x42b40000, 4) | inferred |
| 287 | 0x4c43c8 | (stack, 0xfffffffffffff7d0, 8) = piece((stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d0, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d4, 4), (stack, 0xfffffffffffff7d0, 4) | inferred |
| 288 | 0x4c43c8 | (stack, 0xfffffffffffff7d0, 4) = copy((const, 0x43a00000, 4)) | (stack, 0xfffffffffffff7d0, 4) | (const, 0x43a00000, 4) | inferred |
| 289 | 0x4c43c8 | (stack, 0xfffffffffffff7d4, 4) = copy((const, 0x435c0000, 4)) | (stack, 0xfffffffffffff7d4, 4) | (const, 0x435c0000, 4) | inferred |
| 290 | 0x4c43cc | (ram, 0x9ea1dc, 4) = copy((const, 0x0, 4)) | (ram, 0x9ea1dc, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x4c43d0 | (ram, 0x32bc90, 8)((unique, 0x23700, 8), (const, 0x8, 4), (const, 0x9b, 4), (register, 0x8, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32bc90, 8), (unique, 0x23700, 8), (const, 0x8, 4), (const, ... | inferred |
| 292 | 0x4c43d0 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0xf7, 4) | inferred |
| 293 | 0x4c43d0 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0xf7, 4) | inferred |
| 294 | 0x4c43d0 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0xf7, 4) | inferred |
| 295 | 0x4c43d0 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0xf7, 4) | inferred |
| 296 | 0x4c43d0 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0xf7, 4) | inferred |
| 297 | 0x4c43d0 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0xf7, 4) | inferred |
| 298 | 0x4c43d0 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0xf7, 4) | inferred |
| 299 | 0x4c43d0 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0xf7, 4) | inferred |
| 300 | 0x4c43d0 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0xf7, 4) | inferred |
| 301 | 0x4c43d0 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0xf7, 4) | inferred |
| 302 | 0x4c43d0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xf7, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xf7, 4) | inferred |
| 303 | 0x4c43d0 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xf7, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xf7, 4) | inferred |
| 304 | 0x4c43d0 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0xf7, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0xf7, 4) | inferred |
| 305 | 0x4c43d0 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xf7, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xf7, 4) | inferred |
| 306 | 0x4c43d0 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xf7, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xf7, 4) | inferred |
| 307 | 0x4c43d0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xf7, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xf7, 4) | inferred |
| 308 | 0x4c43d4 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 309 | 0x4c43d4 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0xf9, 4) | inferred |
| 310 | 0x4c43d4 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0xf9, 4) | inferred |
| 311 | 0x4c43d4 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0xf9, 4) | inferred |
| 312 | 0x4c43d4 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0xf9, 4) | inferred |
| 313 | 0x4c43d4 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0xf9, 4) | inferred |
| 314 | 0x4c43d4 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0xf9, 4) | inferred |
| 315 | 0x4c43d4 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0xf9, 4) | inferred |
| 316 | 0x4c43d4 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0xf9, 4) | inferred |
| 317 | 0x4c43d4 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0xf9, 4) | inferred |
| 318 | 0x4c43d4 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0xf9, 4) | inferred |
| 319 | 0x4c43d4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xf9, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xf9, 4) | inferred |
| 320 | 0x4c43d4 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xf9, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xf9, 4) | inferred |
| 321 | 0x4c43d4 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0xf9, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0xf9, 4) | inferred |
| 322 | 0x4c43d4 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xf9, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xf9, 4) | inferred |
| 323 | 0x4c43d4 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xf9, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xf9, 4) | inferred |
| 324 | 0x4c43d4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xf9, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xf9, 4) | inferred |
| 325 | 0x4c43d8 | branch((ram, 0x4c43e8, 1)) |  | (ram, 0x4c43e8, 1) | inferred |
| 326 | 0x4c43e0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24d0, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4c43e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c42b4, 1) |  | (ram, 0x4c42b4, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x4c43e4 | (ram, 0x4c3ff8, 8)() |  | (ram, 0x4c3ff8, 8) | inferred |
| 329 | 0x4c43e4 | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x114, 4) | inferred |
| 330 | 0x4c43e4 | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x114, 4) | inferred |
| 331 | 0x4c43e4 | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x114, 4) | inferred |
| 332 | 0x4c43e4 | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x114, 4) | inferred |
| 333 | 0x4c43e4 | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x114, 4) | inferred |
| 334 | 0x4c43e4 | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x114, 4) | inferred |
| 335 | 0x4c43e4 | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x114, 4) | inferred |
| 336 | 0x4c43e4 | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x114, 4) | inferred |
| 337 | 0x4c43e4 | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x114, 4) | inferred |
| 338 | 0x4c43e4 | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x114, 4) | inferred |
| 339 | 0x4c43e4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x114, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x114, 4) | inferred |
| 340 | 0x4c43e4 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x114, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x114, 4) | inferred |
| 341 | 0x4c43e4 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x114, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x114, 4) | inferred |
| 342 | 0x4c43e4 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x114, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x114, 4) | inferred |
| 343 | 0x4c43e4 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x114, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x114, 4) | inferred |
| 344 | 0x4c43e4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x114, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x114, 4) | inferred |
| 345 | 0x4c43e8 | (stack, 0xfffffffffffff7d0, 8) = phi((stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (stack, 0xfffffffffffff7d0, 8), (st... | inferred |
| 346 | 0x4c43e8 | (stack, 0xfffffffffffff7d8, 8) = phi((stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (stack, 0xfffffffffffff7d8, 8), (st... | inferred |
| 347 | 0x4c43e8 | (stack, 0xfffffffffffff7e0, 8) = phi((stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (stack, 0xfffffffffffff7e0, 8), (st... | inferred |
| 348 | 0x4c43e8 | (stack, 0xfffffffffffff7e8, 8) = phi((stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (stack, 0xfffffffffffff7e8, 8), (st... | inferred |
| 349 | 0x4c43e8 | (stack, 0xfffffffffffff7f0, 8) = phi((stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (stack, 0xfffffffffffff7f0, 8), (st... | inferred |
| 350 | 0x4c43e8 | (stack, 0xfffffffffffff7f8, 8) = phi((stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (stack, 0xfffffffffffff7f8, 8), (st... | inferred |
| 351 | 0x4c43e8 | (stack, 0xfffffffffffff800, 8) = phi((stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (stack, 0xfffffffffffff800, 8), (st... | inferred |
| 352 | 0x4c43e8 | (stack, 0xfffffffffffff808, 8) = phi((stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (stack, 0xfffffffffffff808, 8), (st... | inferred |
| 353 | 0x4c43e8 | (stack, 0xfffffffffffff810, 8) = phi((stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (stack, 0xfffffffffffff810, 8), (st... | inferred |
| 354 | 0x4c43e8 | (stack, 0xfffffffffffff818, 8) = phi((stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (stack, 0xfffffffffffff818, 8), (st... | inferred |
| 355 | 0x4c43e8 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 356 | 0x4c43e8 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0... | inferred |
| 357 | 0x4c43e8 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0... | inferred |
| 358 | 0x4c43e8 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0... | inferred |
| 359 | 0x4c43e8 | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0... | inferred |
| 360 | 0x4c43e8 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0... | inferred |
| 361 | 0x4c43ec | (ram, 0x329150, 8)((const, 0xae, 4)) |  | (ram, 0x329150, 8), (const, 0xae, 4) | inferred |
| 362 | 0x4c43ec | (stack, 0xfffffffffffff7d0, 8) = indirect((stack, 0xfffffffffffff7d0, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff7d0, 8) | (stack, 0xfffffffffffff7d0, 8), (const, 0x5a, 4) | inferred |
| 363 | 0x4c43ec | (stack, 0xfffffffffffff7d8, 8) = indirect((stack, 0xfffffffffffff7d8, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff7d8, 8) | (stack, 0xfffffffffffff7d8, 8), (const, 0x5a, 4) | inferred |
| 364 | 0x4c43ec | (stack, 0xfffffffffffff7e0, 8) = indirect((stack, 0xfffffffffffff7e0, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff7e0, 8) | (stack, 0xfffffffffffff7e0, 8), (const, 0x5a, 4) | inferred |
| 365 | 0x4c43ec | (stack, 0xfffffffffffff7e8, 8) = indirect((stack, 0xfffffffffffff7e8, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff7e8, 8) | (stack, 0xfffffffffffff7e8, 8), (const, 0x5a, 4) | inferred |
| 366 | 0x4c43ec | (stack, 0xfffffffffffff7f0, 8) = indirect((stack, 0xfffffffffffff7f0, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff7f0, 8) | (stack, 0xfffffffffffff7f0, 8), (const, 0x5a, 4) | inferred |
| 367 | 0x4c43ec | (stack, 0xfffffffffffff7f8, 8) = indirect((stack, 0xfffffffffffff7f8, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff7f8, 8) | (stack, 0xfffffffffffff7f8, 8), (const, 0x5a, 4) | inferred |
| 368 | 0x4c43ec | (stack, 0xfffffffffffff800, 8) = indirect((stack, 0xfffffffffffff800, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff800, 8) | (stack, 0xfffffffffffff800, 8), (const, 0x5a, 4) | inferred |
| 369 | 0x4c43ec | (stack, 0xfffffffffffff808, 8) = indirect((stack, 0xfffffffffffff808, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff808, 8) | (stack, 0xfffffffffffff808, 8), (const, 0x5a, 4) | inferred |
| 370 | 0x4c43ec | (stack, 0xfffffffffffff810, 8) = indirect((stack, 0xfffffffffffff810, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff810, 8) | (stack, 0xfffffffffffff810, 8), (const, 0x5a, 4) | inferred |
| 371 | 0x4c43ec | (stack, 0xfffffffffffff818, 8) = indirect((stack, 0xfffffffffffff818, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffff818, 8) | (stack, 0xfffffffffffff818, 8), (const, 0x5a, 4) | inferred |
| 372 | 0x4c43ec | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x5a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x5a, 4) | inferred |
| 373 | 0x4c43ec | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x5a, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x5a, 4) | inferred |
| 374 | 0x4c43ec | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x5a, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x5a, 4) | inferred |
| 375 | 0x4c43ec | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x5a, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x5a, 4) | inferred |
| 376 | 0x4c43ec | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x5a, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x5a, 4) | inferred |
| 377 | 0x4c43ec | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x5a, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x5a, 4) | inferred |
| 378 | 0x4c43f0 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 379 | 0x4c43f0 | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 380 | 0x4c43f0 | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 381 | 0x4c43f0 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 382 | 0x4c43f0 | (ram, 0x9d24e8, 8) = copy((ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8) | inferred |
| 383 | 0x4c43f0 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 384 | 0x4c43fc | return  |  | (const, 0x0, 8) | inferred |
| 385 | 0x4c43fc | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 386 | 0x4c43fc | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 387 | 0x4c43fc | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 388 | 0x4c43fc | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 389 | 0x4c43fc | (ram, 0x9d24e8, 8) = copy((ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8) | inferred |
| 390 | 0x4c43fc | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 391 | 0x4c43fc | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 392 | 0x4c43fc | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 393 | 0x4c43fc | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 394 | 0x4c43fc | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 395 | 0x4c43fc | (ram, 0x9d24e8, 8) = copy((ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8) | inferred |
| 396 | 0x4c43fc | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 397 | 0x4c43fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2096 | local_830 | undefined1[16] | local | 0 | 0 | 0 |
| -2080 | local_820 | undefined1[16] | local | 0 | 0 | 0 |
| -2064 | local_810 | undefined1[16] | local | 0 | 0 | 0 |
| -2048 | local_800 | undefined1[16] | local | 0 | 0 | 0 |
| -2032 | local_7f0 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4254\n0x4c4274"]
    BB1["Block 1\n0x4c4278\n0x4c4284"]
    BB2["Block 2\n0x4c4298\n0x4c4298"]
    BB3["Block 3\n0x4c4288\n0x4c428c"]
    BB4["Block 4\n0x4c4290\n0x4c4290"]
    BB5["Block 5\n0x4c429c\n0x4c42ac"]
    BB6["Block 6\n0x4c43f0\n0x4c43fc"]
    BB7["Block 7\n0x4c42b0\n0x4c42b0"]
    BB8["Block 8\n0x4c42cc\n0x4c42d8"]
    BB9["Block 9\n0x4c431c\n0x4c4320"]
    BB10["Block 10\n0x4c43dc\n0x4c43e0"]
    BB11["Block 11\n0x4c42b4\n0x4c42c0"]
    BB12["Block 12\n0x4c42ec\n0x4c42f0"]
    BB13["Block 13\n0x4c432c\n0x4c43d8"]
    BB14["Block 14\n0x4c42f4\n0x4c42f4"]
    BB15["Block 15\n0x4c42c4\n0x4c42c8"]
    BB16["Block 16\n0x4c42f8\n0x4c4308"]
    BB17["Block 17\n0x4c430c\n0x4c4318"]
    BB18["Block 18\n0x4c43e4\n0x4c43e4"]
    BB19["Block 19\n0x4c4324\n0x4c4328"]
    BB20["Block 20\n0x4c42dc\n0x4c42e8"]
    BB21["Block 21\n0x4c43e8\n0x4c43fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4254 | 0x4c4274 | 0 | 2 |
| 1 | 0x4c4278 | 0x4c4284 | 1 | 2 |
| 2 | 0x4c4298 | 0x4c4298 | 2 | 2 |
| 3 | 0x4c4288 | 0x4c428c | 1 | 2 |
| 4 | 0x4c4290 | 0x4c4290 | 1 | 2 |
| 5 | 0x4c429c | 0x4c42ac | 2 | 2 |
| 6 | 0x4c43f0 | 0x4c43fc | 1 | 0 |
| 7 | 0x4c42b0 | 0x4c42b0 | 3 | 2 |
| 8 | 0x4c42cc | 0x4c42d8 | 1 | 2 |
| 9 | 0x4c431c | 0x4c4320 | 1 | 2 |
| 10 | 0x4c43dc | 0x4c43e0 | 1 | 2 |
| 11 | 0x4c42b4 | 0x4c42c0 | 3 | 2 |
| 12 | 0x4c42ec | 0x4c42f0 | 1 | 2 |
| 13 | 0x4c432c | 0x4c43d8 | 1 | 1 |
| 14 | 0x4c42f4 | 0x4c42f4 | 1 | 1 |
| 15 | 0x4c42c4 | 0x4c42c8 | 1 | 1 |
| 16 | 0x4c42f8 | 0x4c4308 | 2 | 2 |
| 17 | 0x4c430c | 0x4c4318 | 1 | 1 |
| 18 | 0x4c43e4 | 0x4c43e4 | 1 | 1 |
| 19 | 0x4c4324 | 0x4c4328 | 1 | 1 |
| 20 | 0x4c42dc | 0x4c42e8 | 1 | 1 |
| 21 | 0x4c43e8 | 0x4c43fc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4254\n0x4c4277"]
    BB1["Block 1\n0x4c4278\n0x4c4287"]
    BB2["Block 2\n0x4c4288\n0x4c428f"]
    BB3["Block 3\n0x4c4290\n0x4c4293"]
    BB4["Block 4\n0x4c4294\n0x4c4297"]
    BB5["Block 5\n0x4c4298\n0x4c429b"]
    BB6["Block 6\n0x4c429c\n0x4c42af"]
    BB7["Block 7\n0x4c42b0\n0x4c42b3"]
    BB8["Block 8\n0x4c42b4\n0x4c42c3"]
    BB9["Block 9\n0x4c42c4\n0x4c42cb"]
    BB10["Block 10\n0x4c42cc\n0x4c42db"]
    BB11["Block 11\n0x4c42dc\n0x4c42eb"]
    BB12["Block 12\n0x4c42ec\n0x4c42f3"]
    BB13["Block 13\n0x4c42f4\n0x4c42f7"]
    BB14["Block 14\n0x4c42f8\n0x4c430b"]
    BB15["Block 15\n0x4c430c\n0x4c431b"]
    BB16["Block 16\n0x4c431c\n0x4c4323"]
    BB17["Block 17\n0x4c4324\n0x4c432b"]
    BB18["Block 18\n0x4c432c\n0x4c43db"]
    BB19["Block 19\n0x4c43dc\n0x4c43e3"]
    BB20["Block 20\n0x4c43e4\n0x4c43e7"]
    BB21["Block 21\n0x4c43e8\n0x4c43ef"]
    BB22["Block 22\n0x4c43f0\n0x4c43ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4254 | 0x4c4277 | 9 |
| 1 | 0x4c4278 | 0x4c4287 | 4 |
| 2 | 0x4c4288 | 0x4c428f | 2 |
| 3 | 0x4c4290 | 0x4c4293 | 1 |
| 4 | 0x4c4294 | 0x4c4297 | 1 |
| 5 | 0x4c4298 | 0x4c429b | 1 |
| 6 | 0x4c429c | 0x4c42af | 5 |
| 7 | 0x4c42b0 | 0x4c42b3 | 1 |
| 8 | 0x4c42b4 | 0x4c42c3 | 4 |
| 9 | 0x4c42c4 | 0x4c42cb | 2 |
| 10 | 0x4c42cc | 0x4c42db | 4 |
| 11 | 0x4c42dc | 0x4c42eb | 4 |
| 12 | 0x4c42ec | 0x4c42f3 | 2 |
| 13 | 0x4c42f4 | 0x4c42f7 | 1 |
| 14 | 0x4c42f8 | 0x4c430b | 5 |
| 15 | 0x4c430c | 0x4c431b | 4 |
| 16 | 0x4c431c | 0x4c4323 | 2 |
| 17 | 0x4c4324 | 0x4c432b | 2 |
| 18 | 0x4c432c | 0x4c43db | 44 |
| 19 | 0x4c43dc | 0x4c43e3 | 2 |
| 20 | 0x4c43e4 | 0x4c43e7 | 1 |
| 21 | 0x4c43e8 | 0x4c43ef | 2 |
| 22 | 0x4c43f0 | 0x4c43ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 10 | 18 |
| 9 | 19 |
| 8 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | force | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x4c40d8, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| call_arg | callee: (ram, 0x4c3f20, 8) |
| call_arg | callee: (ram, 0x32bc90, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| call_arg | callee: (ram, 0x4c3ff8, 8) |
| call_arg | callee: (ram, 0x329150, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleCheatMenu["HandleCheatMenu"]
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> HandleCheatMenu
    GetPad_callee["GetPad"]
    HandleCheatMenu -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    HandleCheatMenu -->|"call"| GetPad_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    HandleCheatMenu -->|"call"| IsDoubleTapped_callee
    HandleMissionJump_callee["HandleMissionJump"]
    HandleCheatMenu -->|"call"| HandleMissionJump_callee
    DeleteWidget_callee["DeleteWidget"]
    HandleCheatMenu -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    HandleCheatMenu -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    HandleCheatMenu -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleCheatMenu -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    HandleCheatMenu -->|"call"| ClearWeaponTarget_callee
    HandleGameCheats_callee["HandleGameCheats"]
    HandleCheatMenu -->|"call"| HandleGameCheats_callee
    CreateListTextWidget_callee["CreateListTextWidget"]
    HandleCheatMenu -->|"call"| CreateListTextWidget_callee
    StartUserPause_callee["StartUserPause"]
    HandleCheatMenu -->|"call"| StartUserPause_callee
    HandleCarCheat_callee["HandleCarCheat"]
    HandleCheatMenu -->|"call"| HandleCarCheat_callee
    ClearTapHistory_callee["ClearTapHistory"]
    HandleCheatMenu -->|"call"| ClearTapHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c426c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c427c` | No | Yes | GetPad |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x4c42a8` | No | Yes | IsDoubleTapped |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` | `0x4c42e4` | No | No |  |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c42f8` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c42fc` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c4300` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4310` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c4314` | No | Yes | ClearWeaponTarget |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` | `0x4c4324` | No | No |  |
| `CreateListTextWidget` | `CTouchInterface` | `0x32bc90` | `0x4c43d0` | No | Yes | CreateListTextWidget |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4c43d4` | No | Yes | StartUserPause |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` | `0x4c43e4` | No | No |  |
| `ClearTapHistory` | `CTouchInterface` | `0x329150` | `0x4c43ec` | No | Yes | ClearTapHistory |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871968` | — | — | INDIRECTION | No | Yes |
| `0x8b43c0` | — | — | DATA | No | Yes |
| `0x4c46b8` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::HandleCheatMenu | CCheat | WRITE | Yes | Yes |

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

