# Function: `ProcessDebugMissionSkip`

> **Qualified Name:** `CCheat::ProcessDebugMissionSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c451c` |
| **Signature** | `void ProcessDebugMissionSkip(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4c451c` .. `0x4c4637` |

## Function Metadata

**Comment:**

cheat.cpp:3574
DWARF DIE: 51ccca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c451c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ProcessDebugMissionSkip(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: long | long
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3574
   DWARF DIE: 51ccca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ProcessDebugMissionSkip(void)

{
  long lVar1;
  CWidget *this;
  bool bVar2;
  Bool8 BVar3;
  int iVar4;
  HIDInputType HVar5;
  CPlayerPed *this_00;
  long lVar6;
  char acStack_14c [268];
  
  this = CTouchInterface::m_pWidgets[0x99];
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidget * pListText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: lexical_block_0_1
                       Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int nSelectedEntry@[???] */
  if ((CTouchInterface::m_pWidgets[0x99] != (CWidget *)0x0) &&
     (((bVar2 = CTouchInterface::IsReleased(WIDGET_MISSION_SKIP,(CVector2D *)0x0,1), bVar2 ||
       (bVar2 = CHID::IsReleased(HID_MAPPING_ACCEPT), bVar2)) &&
      (iVar4 = CWidgetList::GetSelectedEntry((CWidgetList *)this,acStack_14c), iVar4 != -1)))) {
                    /* Begin: inline float GetScroll(void) */
    CPad::m_fLastMissionSkipScroll = CWidgetListText::m_fLastScroll;
    missionReplaySetting = 0;
    SkipToMissionNumber = iVar4;
    currentSkipToMissionNumber = iVar4;
    BVar3 = CTheScripts::IsPlayerOnAMission();
    if (BVar3 != '\0') {
      DoMissionCleanup = true;
    }
                    /* Begin: inline void ClearMissionSkip(void) */
    CPad::m_fLastMissionSkipScroll = CWidgetListText::m_fLastScroll;
    CTouchInterface::DeleteWidget(WIDGET_MISSION_SKIP);
                    /* Begin: inline void EndPause(void) */
    CTimer::EndUserPause();
    HVar5 = CHID::GetInputType();
    if (HVar5 == HID_INPUT_TYPE_JOYPAD) {
      this_00 = FindPlayerPed(-1);
      CPlayerPed::ClearWeaponTarget(this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c451c` | **COPY** | `(unique, 0x10000084, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c4534` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x4c4538` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x4c4538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4c4538` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 5 | `0x4c4550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4c4550` | **CBRANCH** | `` | `(ram, 0x4c460c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c4560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x99, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x4c4560` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c4560` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c4560` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4560` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c4560` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c4560` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c4560` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c4564` | **CBRANCH** | `` | `(ram, 0x4c4574, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c456c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 17 | `0x4c456c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c456c` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c456c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c456c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c456c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c456c` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c456c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4570` | **CBRANCH** | `` | `(ram, 0x4c460c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (ram, 0xa7698c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (ram, 0xa809b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4c4574` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4c4574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c457c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000009c, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x4c457c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c457c` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c457c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c457c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c457c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c457c` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c457c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c457c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 42 | `0x4c4580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 43 | `0x4c4584` | **CBRANCH** | `` | `(ram, 0x4c460c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4c45bc` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 45 | `0x4c45c0` | **COPY** | `(ram, 0xe2d614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x4c45c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 47 | `0x4c45c4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(unique, 0x1000008c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c45c4` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c45c4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c45c4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c45c4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(unique, 0x10000090, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c45c4` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c45c4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c45c4` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 55 | `0x4c45c4` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 56 | `0x4c45cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x4c45cc` | **CBRANCH** | `` | `(ram, 0x4c45e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4c45dc` | **COPY** | `(ram, 0xa76973, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x4c45e0` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c45e8` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 61 | `0x4c45ec` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x99, 4)` | Direct function call |
| 62 | `0x4c45ec` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c45ec` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c45ec` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c45ec` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c45ec` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c45ec` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c45ec` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c45f0` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 70 | `0x4c45f0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c45f0` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c45f0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c45f0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c45f0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c45f0` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c45f0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c45f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 78 | `0x4c45f4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c45f4` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c45f4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c45f4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c45f4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c45f4` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c45f4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c45f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 86 | `0x4c45fc` | **CBRANCH** | `` | `(ram, 0x4c460c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4c4604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 88 | `0x4c4604` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c4604` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c4604` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c4604` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c4604` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c4604` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c4604` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c4608` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x4c4608` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c4608` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c4608` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c4608` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c4608` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c4608` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c4608` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c460c` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 104 | `0x4c460c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c460c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c460c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 113 | `0x4c4614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 114 | `0x4c4618` | **CBRANCH** | `` | `(ram, 0x4c4634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4c4630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x4c4630` | **COPY** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4)` | Direct copy/assignment of a value |
| 117 | `0x4c4630` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 118 | `0x4c4630` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 119 | `0x4c4630` | **COPY** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1)` | Direct copy/assignment of a value |
| 120 | `0x4c4630` | **COPY** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4)` | Direct copy/assignment of a value |
| 121 | `0x4c4630` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4c4630` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 123 | `0x4c4634` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 124 | `0x4c4634` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 125 | `0x4c4634` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c4634` | **COPY** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4)` | Direct copy/assignment of a value |
| 127 | `0x4c4634` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c4634` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 129 | `0x4c4634` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c4634` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 131 | `0x4c4634` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c4634` | **COPY** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1)` | Direct copy/assignment of a value |
| 133 | `0x4c4634` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c4634` | **COPY** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4)` | Direct copy/assignment of a value |
| 135 | `0x4c4634` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c4634` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4)` | Direct copy/assignment of a value |
| 137 | `0x4c4634` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c4634` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 61 | 66 | 5 |
| this | (unique, 0x10000084, 8) | ? | — | 709 | 713 | 4 |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 29 | 230 | 201 |
| this_00 | (register, 0x4000, 8) | ? | — | 154 | 156 | 2 |
| HVar5 | (register, 0x4000, 4) | ? | — | 139 | 145 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 76 | 711 | 635 |
| BVar3 | (register, 0x4000, 1) | ? | — | 116 | 119 | 3 |
| lVar6 | (register, 0x4040, 8) | ? | — | 30 | 165 | 135 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c451c | — |
| block_1 | BlockNode | B1 | 0x4c4554 | — |
| block_2 | BlockNode | B2 | 0x4c4568 | — |
| block_3 | BlockNode | B3 | 0x4c4574 | — |
| block_4 | BlockNode | B4 | 0x4c4588 | — |
| block_5 | BlockNode | B5 | 0x4c45d0 | — |
| block_6 | BlockNode | B6 | 0x4c45e0 | — |
| block_7 | BlockNode | B7 | 0x4c4600 | — |
| block_8 | BlockNode | B8 | 0x4c460c | — |
| block_9 | BlockNode | B9 | 0x4c4634 | — |
| block_10 | BlockNode | B10 | 0x4c461c | — |
| stmt_0 | StmtNode | assignment | 0x4c451c | 0 |
| expr_1 | ExprNode | (unique, 0x10000084, 8) (ram, 0x9d24d8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c4534 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c4538 | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c4538 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4538 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c4550 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24d8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4c4550 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c460c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c4560 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x99, 4), (const, 0x0, 8), ... | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4560 | 8 |
| expr_17 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c4560 | 9 |
| expr_19 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4560 | 10 |
| expr_21 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c4560 | 11 |
| expr_23 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4560 | 12 |
| expr_25 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c4560 | 13 |
| expr_27 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c4560 | 14 |
| expr_29 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4c4564 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c4574, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4c456c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c456c | 17 |
| expr_35 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c456c | 18 |
| expr_37 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c456c | 19 |
| expr_39 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c456c | 20 |
| expr_41 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c456c | 21 |
| expr_43 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c456c | 22 |
| expr_45 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c456c | 23 |
| expr_47 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c4570 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c460c, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4574 | 25 |
| expr_51 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4574 | 26 |
| expr_53 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4574 | 27 |
| expr_55 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4574 | 28 |
| expr_57 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (ram, 0xa76973, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c4574 | 29 |
| expr_59 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (ram, 0xa7698c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c4574 | 30 |
| expr_61 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4574 | 31 |
| expr_63 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (ram, 0xe2d614, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c4574 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4c457c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000009c, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x4c457c | 34 |
| expr_69 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c457c | 35 |
| expr_71 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c457c | 36 |
| expr_73 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c457c | 37 |
| expr_75 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c457c | 38 |
| expr_77 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c457c | 39 |
| expr_79 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c457c | 40 |
| expr_81 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c457c | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000084, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4580 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4c4584 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c460c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c45bc | 44 |
| expr_89 | ExprNode | (ram, 0xa809b0, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c45c0 | 45 |
| expr_91 | ExprNode | (ram, 0xe2d614, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4c45c4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c45c4 | 47 |
| expr_95 | ExprNode | (ram, 0x95f8a0, 4) (unique, 0x1000008c, 4), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c45c4 | 48 |
| expr_97 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c45c4 | 49 |
| expr_99 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c45c4 | 50 |
| expr_101 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c45c4 | 51 |
| expr_103 | ExprNode | (ram, 0xa7698c, 4) (unique, 0x10000090, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c45c4 | 52 |
| expr_105 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c45c4 | 53 |
| expr_107 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c45c4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008c, 4) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c45c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000090, 4) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c45cc | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x4c45cc | 57 |
| expr_115 | ExprNode | None (ram, 0x4c45e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c45dc | 58 |
| expr_117 | ExprNode | (ram, 0xa76973, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c45e0 | 59 |
| expr_119 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (ram, 0xa76973, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c45e8 | 60 |
| expr_121 | ExprNode | (ram, 0xa809b0, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4c45ec | 61 |
| expr_123 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x99, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c45ec | 62 |
| expr_125 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c45ec | 63 |
| expr_127 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c45ec | 64 |
| expr_129 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c45ec | 65 |
| expr_131 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c45ec | 66 |
| expr_133 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x87, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c45ec | 67 |
| expr_135 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c45ec | 68 |
| expr_137 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x87, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4c45f0 | 69 |
| expr_139 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c45f0 | 70 |
| expr_141 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c45f0 | 71 |
| expr_143 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c45f0 | 72 |
| expr_145 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c45f0 | 73 |
| expr_147 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c45f0 | 74 |
| expr_149 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c45f0 | 75 |
| expr_151 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c45f0 | 76 |
| expr_153 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4c45f4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c45f4 | 78 |
| expr_157 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x8b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c45f4 | 79 |
| expr_159 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c45f4 | 80 |
| expr_161 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c45f4 | 81 |
| expr_163 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c45f4 | 82 |
| expr_165 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c45f4 | 83 |
| expr_167 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c45f4 | 84 |
| expr_169 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c45f8 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4c45fc | 86 |
| expr_173 | ExprNode | None (ram, 0x4c460c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | call | 0x4c4604 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c4604 | 88 |
| expr_177 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x9a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c4604 | 89 |
| expr_179 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x9a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c4604 | 90 |
| expr_181 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x9a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c4604 | 91 |
| expr_183 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x9a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c4604 | 92 |
| expr_185 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x9a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c4604 | 93 |
| expr_187 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x9a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c4604 | 94 |
| expr_189 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x9a, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4c4608 | 95 |
| expr_191 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c4608 | 96 |
| expr_193 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0x9c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c4608 | 97 |
| expr_195 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x9c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c4608 | 98 |
| expr_197 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x9c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c4608 | 99 |
| expr_199 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x9c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c4608 | 100 |
| expr_201 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0x9c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c4608 | 101 |
| expr_203 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x9c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c4608 | 102 |
| expr_205 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c460c | 103 |
| expr_207 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4c460c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c460c | 105 |
| expr_211 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x4c460c | 106 |
| expr_213 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x4c460c | 107 |
| expr_215 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x4c460c | 108 |
| expr_217 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1)... | — | — |
| stmt_218 | StmtNode | assignment | 0x4c460c | 109 |
| expr_219 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4c460c | 110 |
| expr_221 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x4c460c | 111 |
| expr_223 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)... | — | — |
| stmt_224 | StmtNode | assignment | 0x4c460c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c4614 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x4c4618 | 114 |
| expr_229 | ExprNode | None (ram, 0x4c4634, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | return | 0x4c4630 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c4630 | 116 |
| expr_233 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c4630 | 117 |
| expr_235 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c4630 | 118 |
| expr_237 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c4630 | 119 |
| expr_239 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c4630 | 120 |
| expr_241 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c4630 | 121 |
| expr_243 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c4630 | 122 |
| expr_245 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4) | — | — |
| stmt_246 | StmtNode | call | 0x4c4634 | 123 |
| expr_247 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_248 | StmtNode | return | 0x4c4634 | 124 |
| expr_249 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c4634 | 125 |
| expr_251 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4), (const, 0xca, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c4634 | 126 |
| expr_253 | ExprNode | (ram, 0x95f8a0, 4) (ram, 0x95f8a0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c4634 | 127 |
| expr_255 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0xca, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c4634 | 128 |
| expr_257 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c4634 | 129 |
| expr_259 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xca, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c4634 | 130 |
| expr_261 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c4634 | 131 |
| expr_263 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0xca, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c4634 | 132 |
| expr_265 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c4634 | 133 |
| expr_267 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4), (const, 0xca, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c4634 | 134 |
| expr_269 | ExprNode | (ram, 0xa7698c, 4) (ram, 0xa7698c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c4634 | 135 |
| expr_271 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0xca, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c4634 | 136 |
| expr_273 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c4634 | 137 |
| expr_275 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xca, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c4634 | 138 |
| expr_277 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c451c | (unique, 0x10000084, 8) = copy((ram, 0x9d24d8, 8)) | (unique, 0x10000084, 8) | (ram, 0x9d24d8, 8) | inferred |
| 1 | 0x4c4534 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x4c4538 | (unique, 0x10000094, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000094, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 3 | 0x4c4538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4c4538 | (unique, 0xc200, 8) = cast((unique, 0x10000094, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8) | inferred |
| 5 | 0x4c4550 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24d8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c4550 | if ((unique, 0x31600, 1)) goto (ram, 0x4c460c, 1) |  | (ram, 0x4c460c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4c4560 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x99, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x99, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 8 | 0x4c4560 | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x33, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x33, 4) | inferred |
| 9 | 0x4c4560 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x33, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x33, 4) | inferred |
| 10 | 0x4c4560 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x33, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x33, 4) | inferred |
| 11 | 0x4c4560 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x33, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x33, 4) | inferred |
| 12 | 0x4c4560 | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x33, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x33, 4) | inferred |
| 13 | 0x4c4560 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x33, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x33, 4) | inferred |
| 14 | 0x4c4560 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x33, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x33, 4) | inferred |
| 15 | 0x4c4564 | if ((register, 0x4000, 1)) goto (ram, 0x4c4574, 1) |  | (ram, 0x4c4574, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x4c456c | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x4c456c | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x3d, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x4c456c | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x3d, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x4c456c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x3d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x4c456c | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x3d, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x3d, 4) | inferred |
| 21 | 0x4c456c | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x3d, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x4c456c | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x3d, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x4c456c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x3d, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x4c4570 | if ((register, 0x4000, 1)) goto (ram, 0x4c460c, 1) |  | (ram, 0x4c460c, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x4c4574 | (ram, 0x95f8a0, 4) = phi((ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4) | inferred |
| 26 | 0x4c4574 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 27 | 0x4c4574 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 28 | 0x4c4574 | (ram, 0xa76973, 1) = phi((ram, 0xa76973, 1), (ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (ram, 0xa76973, 1) | inferred |
| 29 | 0x4c4574 | (ram, 0xa7698c, 4) = phi((ram, 0xa7698c, 4), (ram, 0xa7698c, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (ram, 0xa7698c, 4) | inferred |
| 30 | 0x4c4574 | (ram, 0xa809b0, 4) = phi((ram, 0xa809b0, 4), (ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | inferred |
| 31 | 0x4c4574 | (ram, 0xe2d614, 4) = phi((ram, 0xe2d614, 4), (ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (ram, 0xe2d614, 4) | inferred |
| 32 | 0x4c4574 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 33 | 0x4c457c | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000009c, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000009c, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x4c457c | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x4c, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x4c, 4) | inferred |
| 35 | 0x4c457c | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x4c, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x4c, 4) | inferred |
| 36 | 0x4c457c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x4c, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x4c, 4) | inferred |
| 37 | 0x4c457c | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x4c, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x4c, 4) | inferred |
| 38 | 0x4c457c | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x4c, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x4c, 4) | inferred |
| 39 | 0x4c457c | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x4c, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x4c, 4) | inferred |
| 40 | 0x4c457c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x4c, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x4c, 4) | inferred |
| 41 | 0x4c457c | (unique, 0x1000009c, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000084, 8) | inferred |
| 42 | 0x4c4580 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x4c4584 | if ((register, 0x108, 1)) goto (ram, 0x4c460c, 1) |  | (ram, 0x4c460c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4c45bc | (ram, 0xa809b0, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809b0, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 45 | 0x4c45c0 | (ram, 0xe2d614, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d614, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x4c45c4 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 47 | 0x4c45c4 | (ram, 0x95f8a0, 4) = indirect((unique, 0x1000008c, 4), (const, 0x74, 4)) | (ram, 0x95f8a0, 4) | (unique, 0x1000008c, 4), (const, 0x74, 4) | inferred |
| 48 | 0x4c45c4 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x74, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x74, 4) | inferred |
| 49 | 0x4c45c4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x74, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x74, 4) | inferred |
| 50 | 0x4c45c4 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x74, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x74, 4) | inferred |
| 51 | 0x4c45c4 | (ram, 0xa7698c, 4) = indirect((unique, 0x10000090, 4), (const, 0x74, 4)) | (ram, 0xa7698c, 4) | (unique, 0x10000090, 4), (const, 0x74, 4) | inferred |
| 52 | 0x4c45c4 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x74, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x74, 4) | inferred |
| 53 | 0x4c45c4 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x74, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x74, 4) | inferred |
| 54 | 0x4c45c4 | (unique, 0x1000008c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000008c, 4) | (register, 0x4000, 4) | inferred |
| 55 | 0x4c45c4 | (unique, 0x10000090, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000090, 4) | (register, 0x4000, 4) | inferred |
| 56 | 0x4c45cc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 57 | 0x4c45cc | if ((unique, 0x31500, 1)) goto (ram, 0x4c45e0, 1) |  | (ram, 0x4c45e0, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x4c45dc | (ram, 0xa76973, 1) = copy((const, 0x1, 1)) | (ram, 0xa76973, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x4c45e0 | (ram, 0xa76973, 1) = phi((ram, 0xa76973, 1), (ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (ram, 0xa76973, 1) | inferred |
| 60 | 0x4c45e8 | (ram, 0xa809b0, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809b0, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 61 | 0x4c45ec | (ram, 0x328fd0, 8)((const, 0x99, 4)) |  | (ram, 0x328fd0, 8), (const, 0x99, 4) | inferred |
| 62 | 0x4c45ec | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x87, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x87, 4) | inferred |
| 63 | 0x4c45ec | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x87, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x87, 4) | inferred |
| 64 | 0x4c45ec | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x87, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x87, 4) | inferred |
| 65 | 0x4c45ec | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x87, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x87, 4) | inferred |
| 66 | 0x4c45ec | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x87, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x87, 4) | inferred |
| 67 | 0x4c45ec | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x87, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x87, 4) | inferred |
| 68 | 0x4c45ec | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x87, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x87, 4) | inferred |
| 69 | 0x4c45f0 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 70 | 0x4c45f0 | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x89, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x89, 4) | inferred |
| 71 | 0x4c45f0 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x89, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x89, 4) | inferred |
| 72 | 0x4c45f0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x89, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x89, 4) | inferred |
| 73 | 0x4c45f0 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x89, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x89, 4) | inferred |
| 74 | 0x4c45f0 | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x89, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x89, 4) | inferred |
| 75 | 0x4c45f0 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x89, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x89, 4) | inferred |
| 76 | 0x4c45f0 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x89, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x89, 4) | inferred |
| 77 | 0x4c45f4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 78 | 0x4c45f4 | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x8b, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x8b, 4) | inferred |
| 79 | 0x4c45f4 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x8b, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x8b, 4) | inferred |
| 80 | 0x4c45f4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x8b, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x8b, 4) | inferred |
| 81 | 0x4c45f4 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x8b, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x8b, 4) | inferred |
| 82 | 0x4c45f4 | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x8b, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x4c45f4 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x8b, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x4c45f4 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x8b, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x8b, 4) | inferred |
| 85 | 0x4c45f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 86 | 0x4c45fc | if ((register, 0x108, 1)) goto (ram, 0x4c460c, 1) |  | (ram, 0x4c460c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x4c4604 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 88 | 0x4c4604 | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x9a, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x9a, 4) | inferred |
| 89 | 0x4c4604 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x9a, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x9a, 4) | inferred |
| 90 | 0x4c4604 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x9a, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x9a, 4) | inferred |
| 91 | 0x4c4604 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x9a, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x9a, 4) | inferred |
| 92 | 0x4c4604 | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x9a, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x9a, 4) | inferred |
| 93 | 0x4c4604 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x9a, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x9a, 4) | inferred |
| 94 | 0x4c4604 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x9a, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x9a, 4) | inferred |
| 95 | 0x4c4608 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x4c4608 | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0x9c, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0x9c, 4) | inferred |
| 97 | 0x4c4608 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x9c, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x9c, 4) | inferred |
| 98 | 0x4c4608 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x9c, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x9c, 4) | inferred |
| 99 | 0x4c4608 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x9c, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x9c, 4) | inferred |
| 100 | 0x4c4608 | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0x9c, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0x9c, 4) | inferred |
| 101 | 0x4c4608 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x9c, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x9c, 4) | inferred |
| 102 | 0x4c4608 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x9c, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x9c, 4) | inferred |
| 103 | 0x4c460c | (unique, 0x100000a4, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 104 | 0x4c460c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x4c460c | (ram, 0x95f8a0, 4) = phi((ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0... | inferred |
| 106 | 0x4c460c | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0... | inferred |
| 107 | 0x4c460c | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0... | inferred |
| 108 | 0x4c460c | (ram, 0xa76973, 1) = phi((ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0... | inferred |
| 109 | 0x4c460c | (ram, 0xa7698c, 4) = phi((ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0... | inferred |
| 110 | 0x4c460c | (ram, 0xa809b0, 4) = phi((ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0... | inferred |
| 111 | 0x4c460c | (ram, 0xe2d614, 4) = phi((ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0... | inferred |
| 112 | 0x4c460c | (unique, 0xc200, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8) | inferred |
| 113 | 0x4c4614 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 114 | 0x4c4618 | if ((register, 0x108, 1)) goto (ram, 0x4c4634, 1) |  | (ram, 0x4c4634, 1), (register, 0x108, 1) | inferred |
| 115 | 0x4c4630 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x4c4630 | (ram, 0x95f8a0, 4) = copy((ram, 0x95f8a0, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4) | inferred |
| 117 | 0x4c4630 | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 118 | 0x4c4630 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 119 | 0x4c4630 | (ram, 0xa76973, 1) = copy((ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1) | inferred |
| 120 | 0x4c4630 | (ram, 0xa7698c, 4) = copy((ram, 0xa7698c, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4) | inferred |
| 121 | 0x4c4630 | (ram, 0xa809b0, 4) = copy((ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4) | inferred |
| 122 | 0x4c4630 | (ram, 0xe2d614, 4) = copy((ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4) | inferred |
| 123 | 0x4c4634 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 124 | 0x4c4634 | return  |  | (const, 0x1, 4) | inferred |
| 125 | 0x4c4634 | (ram, 0x95f8a0, 4) = indirect((ram, 0x95f8a0, 4), (const, 0xca, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4), (const, 0xca, 4) | inferred |
| 126 | 0x4c4634 | (ram, 0x95f8a0, 4) = copy((ram, 0x95f8a0, 4)) | (ram, 0x95f8a0, 4) | (ram, 0x95f8a0, 4) | inferred |
| 127 | 0x4c4634 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0xca, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0xca, 4) | inferred |
| 128 | 0x4c4634 | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 129 | 0x4c4634 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xca, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xca, 4) | inferred |
| 130 | 0x4c4634 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 131 | 0x4c4634 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xca, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xca, 4) | inferred |
| 132 | 0x4c4634 | (ram, 0xa76973, 1) = copy((ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1) | inferred |
| 133 | 0x4c4634 | (ram, 0xa7698c, 4) = indirect((ram, 0xa7698c, 4), (const, 0xca, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4), (const, 0xca, 4) | inferred |
| 134 | 0x4c4634 | (ram, 0xa7698c, 4) = copy((ram, 0xa7698c, 4)) | (ram, 0xa7698c, 4) | (ram, 0xa7698c, 4) | inferred |
| 135 | 0x4c4634 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0xca, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0xca, 4) | inferred |
| 136 | 0x4c4634 | (ram, 0xa809b0, 4) = copy((ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4) | inferred |
| 137 | 0x4c4634 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xca, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xca, 4) | inferred |
| 138 | 0x4c4634 | (ram, 0xe2d614, 4) = copy((ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c451c\n0x4c4550"]
    BB1["Block 1\n0x4c4554\n0x4c4564"]
    BB2["Block 2\n0x4c4568\n0x4c4570"]
    BB3["Block 3\n0x4c4574\n0x4c4584"]
    BB4["Block 4\n0x4c4588\n0x4c45cc"]
    BB5["Block 5\n0x4c45d0\n0x4c45dc"]
    BB6["Block 6\n0x4c45e0\n0x4c45fc"]
    BB7["Block 7\n0x4c4600\n0x4c4608"]
    BB8["Block 8\n0x4c460c\n0x4c4618"]
    BB9["Block 9\n0x4c4634\n0x4c4634"]
    BB10["Block 10\n0x4c461c\n0x4c4630"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c451c | 0x4c4550 | 0 | 2 |
| 1 | 0x4c4554 | 0x4c4564 | 1 | 2 |
| 2 | 0x4c4568 | 0x4c4570 | 1 | 2 |
| 3 | 0x4c4574 | 0x4c4584 | 2 | 2 |
| 4 | 0x4c4588 | 0x4c45cc | 1 | 2 |
| 5 | 0x4c45d0 | 0x4c45dc | 1 | 1 |
| 6 | 0x4c45e0 | 0x4c45fc | 2 | 2 |
| 7 | 0x4c4600 | 0x4c4608 | 1 | 1 |
| 8 | 0x4c460c | 0x4c4618 | 5 | 2 |
| 9 | 0x4c4634 | 0x4c4634 | 1 | 0 |
| 10 | 0x4c461c | 0x4c4630 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c451c\n0x4c4553"]
    BB1["Block 1\n0x4c4554\n0x4c4567"]
    BB2["Block 2\n0x4c4568\n0x4c4573"]
    BB3["Block 3\n0x4c4574\n0x4c4587"]
    BB4["Block 4\n0x4c4588\n0x4c45cf"]
    BB5["Block 5\n0x4c45d0\n0x4c45df"]
    BB6["Block 6\n0x4c45e0\n0x4c45ff"]
    BB7["Block 7\n0x4c4600\n0x4c460b"]
    BB8["Block 8\n0x4c460c\n0x4c461b"]
    BB9["Block 9\n0x4c461c\n0x4c4633"]
    BB10["Block 10\n0x4c4634\n0x4c4637"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c451c | 0x4c4553 | 14 |
| 1 | 0x4c4554 | 0x4c4567 | 5 |
| 2 | 0x4c4568 | 0x4c4573 | 3 |
| 3 | 0x4c4574 | 0x4c4587 | 5 |
| 4 | 0x4c4588 | 0x4c45cf | 18 |
| 5 | 0x4c45d0 | 0x4c45df | 4 |
| 6 | 0x4c45e0 | 0x4c45ff | 8 |
| 7 | 0x4c4600 | 0x4c460b | 3 |
| 8 | 0x4c460c | 0x4c461b | 4 |
| 9 | 0x4c461c | 0x4c4633 | 6 |
| 10 | 0x4c4634 | 0x4c4637 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDebugMissionSkip["ProcessDebugMissionSkip"]
    None_callee[""]
    ProcessDebugMissionSkip -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    ProcessDebugMissionSkip -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    ProcessDebugMissionSkip -->|"call"| IsReleased_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    ProcessDebugMissionSkip -->|"call"| GetSelectedEntry_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    ProcessDebugMissionSkip -->|"call"| IsPlayerOnAMission_callee
    DeleteWidget_callee["DeleteWidget"]
    ProcessDebugMissionSkip -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    ProcessDebugMissionSkip -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    ProcessDebugMissionSkip -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessDebugMissionSkip -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    ProcessDebugMissionSkip -->|"call"| ClearWeaponTarget_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessDebugMissionSkip -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4534` | No | No |  |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x4c4560` | No | Yes | IsReleased |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4c456c` | No | Yes | IsReleased |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c457c` | No | Yes | GetSelectedEntry |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x4c45c4` | No | Yes | IsPlayerOnAMission |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c45ec` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c45f0` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c45f4` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4604` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c4608` | No | Yes | ClearWeaponTarget |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4634` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871988` | — | — | INDIRECTION | No | Yes |
| `0x8b4438` | — | — | DATA | No | Yes |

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

