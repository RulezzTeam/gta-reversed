# Function: `HandleMissionJump`

> **Qualified Name:** `CCheat::HandleMissionJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c40d8` |
| **Signature** | `void HandleMissionJump(bool TriggerMissionJumpWidget, int MissionPage)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x4c40d8` .. `0x4c4253` |

## Function Metadata

**Comment:**

cheat.cpp:3436
DWARF DIE: 51c8a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c40d8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void HandleMissionJump(bool TriggerMissionJumpWidget, int MissionPage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CreateListTextWidget @ 0x3255c0 | CTouchInterface
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3436
   DWARF DIE: 51c8a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::HandleMissionJump(bool TriggerMissionJumpWidget,int MissionPage)

{
  HIDInputType HVar1;
  CPlayerPed *this;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  int nNumEntries;
  char *local_860 [256];
  
  if (TriggerMissionJumpWidget) {
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x99] == (CWidget *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: char *[256] pszEntries@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int nEntries@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: uint16 loop@[???] */
      uVar2 = (long)MissionPage - 1;
      currentMissionPage = (int)uVar2;
      SkipToMissionPage = MissionPage;
      if (numMissions[uVar2] < 1) {
        nNumEntries = 0;
      }
      else {
        uVar3 = 0;
        nNumEntries = 0;
        uVar4 = uVar2;
        do {
          uVar3 = uVar3 & 0xffff;
          if (missionLabel[uVar4] + uVar3 != (char (*) [16])0x0) {
            strcpy(missionList[uVar3],missionLabel[uVar4][uVar3]);
            uVar2 = (ulong)(uint)currentMissionPage;
            local_860[nNumEntries] = missionList[uVar3];
            nNumEntries = nNumEntries + 1;
          }
          uVar3 = uVar3 + 1;
          uVar4 = (ulong)(int)uVar2;
        } while ((int)(uVar3 & 0xffff) < numMissions[(int)uVar2]);
      }
                    /* Begin: inline void SetScroll(float fScroll) */
      CWidgetListText::m_fLastScroll = CPad::m_fLastMissionSkipScroll;
      CTouchInterface::CreateListTextWidget
                (local_860,nNumEntries,WIDGET_MISSION_SKIP,false,true,true);
      CTimer::StartUserPause();
    }
    else {
                    /* Begin: inline float GetScroll(void) */
      CPad::m_fLastMissionSkipScroll = CWidgetListText::m_fLastScroll;
      CTouchInterface::DeleteWidget(WIDGET_MISSION_SKIP);
                    /* Begin: inline void EndPause(void) */
      CTimer::EndUserPause();
      HVar1 = CHID::GetInputType();
      if (HVar1 == HID_INPUT_TYPE_JOYPAD) {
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
| 0 | `0x4c40f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c40f8` | **CBRANCH** | `` | `(ram, 0x4c4234, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c4108` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4c4108` | **CBRANCH** | `` | `(ram, 0x4c4164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c4124` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 5 | `0x4c4128` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x99, 4)` | Direct function call |
| 6 | `0x4c4128` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4128` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c4128` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c4128` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c4128` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c412c` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 12 | `0x4c412c` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c412c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c412c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c412c` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c412c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c4130` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 18 | `0x4c4130` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c4130` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c4130` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c4130` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c4130` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c4134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 24 | `0x4c4138` | **CBRANCH** | `` | `(ram, 0x4c4234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c4140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x4c4140` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c4140` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c4140` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c4140` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c4140` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c4160` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x4c4160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x4c4160` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c4160` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c4160` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c4160` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c4160` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c4160` | **COPY** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4)` | Direct copy/assignment of a value |
| 39 | `0x4c4160` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c4160` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4)` | Direct copy/assignment of a value |
| 41 | `0x4c4160` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c4160` | **COPY** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4)` | Direct copy/assignment of a value |
| 43 | `0x4c416c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4c4170` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 45 | `0x4c4178` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4c4178` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xa76990, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c4178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4c4190` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4c4194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 50 | `0x4c4194` | **CBRANCH** | `` | `(ram, 0x4c41f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4c4194` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 52 | `0x4c41a8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x4c41ac` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x4c41b4` | **COPY** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 55 | `0x4c41b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 56 | `0x4c41b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c41b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c41b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c41b8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c41b8` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4c41b8` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4c41b8` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(register, 0x4040, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4c41b8` | **MULTIEQUAL** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (ram, 0xa809b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4c41b8` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(unique, 0x10000110, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c41b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4c41b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4c41bc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xa769a8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4c41c0` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x1000, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4c41c0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4c41c0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000b8, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4c41c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x4c41c4` | **CBRANCH** | `` | `(ram, 0x4c41e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4c41c8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xa7c9a8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4c41c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000088, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4c41d0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 76 | `0x4c41d0` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c41d0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c41d0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c41d0` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c41d0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c41d0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c41d0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c41d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000124, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4c41d4` | **CAST** | `(unique, 0x10000124, 4)` | `(ram, 0xa76988, 4)` | Type cast without changing bit representation |
| 85 | `0x4c41d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4c41d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000128, 8)` | Store value to memory address |
| 87 | `0x4c41d8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c41d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4c41d8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4c41dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x4c41e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4c41e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x4c41e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4c41e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4c41e0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4c41e0` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4c41e0` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4c41e0` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4c41e0` | **MULTIEQUAL** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (ram, 0xa809b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4c41e0` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c41e0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xa76990, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c41e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4c41e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x4c41e8` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 105 | `0x4c41ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4c41f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000130, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 107 | `0x4c41f0` | **CBRANCH** | `` | `(ram, 0x4c41b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4c41f0` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 109 | `0x4c41f8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x4c41fc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c41fc` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c41fc` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(register, 0x4040, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4c41fc` | **MULTIEQUAL** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (ram, 0xa809b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4c41fc` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(unique, 0x10000110, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c4228` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0xa809b0, 4)` | Direct copy/assignment of a value |
| 116 | `0x4c422c` | **CALL** | `` | `(ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4098, 4), (const...` | Direct function call |
| 117 | `0x4c422c` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c422c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c422c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c422c` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c422c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c4230` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 123 | `0x4c4230` | **INDIRECT** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c4230` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c4230` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c4230` | **INDIRECT** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c4230` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c4234` | **MULTIEQUAL** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c4234` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c4234` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (ram, 0xa76988, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4c4234` | **MULTIEQUAL** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4c4234` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (ram, 0xb00264, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4c4250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x4c4250` | **COPY** | `(ram, 0x9d24d8, 8)` | `(ram, 0x9d24d8, 8)` | Direct copy/assignment of a value |
| 135 | `0x4c4250` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 136 | `0x4c4250` | **COPY** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4)` | Direct copy/assignment of a value |
| 137 | `0x4c4250` | **COPY** | `(ram, 0xa809b0, 4)` | `(ram, 0xa809b0, 4)` | Direct copy/assignment of a value |
| 138 | `0x4c4250` | **COPY** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TriggerMissionJumpWidget | (register, 0x4000, 1) | ? | — | 45 | 45 | 0 |
| HVar1 | (register, 0x4000, 4) | ? | — | 70 | 76 | 6 |
| this | (register, 0x4000, 8) | ? | — | 85 | 126 | 41 |
| MissionPage | (register, 0x4008, 4) | ? | — | 173 | 985 | 812 |
| uVar2 | (register, 0x4040, 8) | ? | — | 636 | 648 | 12 |
| uVar2 | (register, 0x4040, 8) | ? | — | 647 | 648 | 1 |
| uVar2 | (register, 0x4040, 8) | ? | — | 250 | 647 | 397 |
| uVar2 | (register, 0x4040, 8) | ? | — | 174 | 982 | 808 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 273 | 726 | 453 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 215 | 981 | 766 |
| uVar3 | (register, 0x4048, 4) | ? | — | 215 | 726 | 511 |
| uVar3 | (register, 0x4048, 4) | ? | — | 725 | 726 | 1 |
| uVar4 | (unique, 0x10000100, 8) | ? | — | 680 | 982 | 302 |
| uVar4 | (register, 0x4050, 8) | ? | — | 680 | 970 | 290 |
| uVar4 | (register, 0x4050, 8) | ? | — | 290 | 680 | 390 |
| nNumEntries | (unique, 0x22f00, 4) | ? | — | 260 | 730 | 470 |
| nNumEntries | (register, 0x4098, 4) | ? | — | 315 | 731 | 416 |
| nNumEntries | (register, 0x4098, 4) | ? | — | 731 | 732 | 1 |
| nNumEntries | (register, 0x4098, 4) | ? | — | 252 | 730 | 478 |
| nNumEntries | (register, 0x4098, 4) | ? | — | 728 | 729 | 1 |
| nNumEntries | (register, 0x4098, 4) | ? | — | 729 | 731 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TriggerMissionJumpWidget | bool | 1 |
| MissionPage | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x4c41e0 | MULTIEQUAL@0x4c41b8, SUBPIECE@0x4c41e0 |
| uVar2 | (register, 0x4040, 8) | 0x4c41b8 | MULTIEQUAL@0x4c41e0 |
| uVar3 | (register, 0x4048, 4) | 0x4c41b8 | INT_AND@0x4c41b8 |
| uVar4 | (register, 0x4050, 8) | 0x4c41b8 | PTRADD@0x4c41c0 |
| nNumEntries | (register, 0x4098, 4) | 0x4c41fc | CALL@0x4c422c |
| nNumEntries | (register, 0x4098, 4) | 0x4c41b8 | INT_SEXT@0x4c41d8, INT_ADD@0x4c41dc, MULTIEQUAL@0x4c41e0 |
| nNumEntries | (register, 0x4098, 4) | 0x4c41e0 | MULTIEQUAL@0x4c41b8, MULTIEQUAL@0x4c41fc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 51

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c40d8 | — |
| block_1 | BlockNode | B1 | 0x4c40fc | — |
| block_2 | BlockNode | B2 | 0x4c4164 | — |
| block_3 | BlockNode | B3 | 0x4c41f8 | — |
| block_4 | BlockNode | B4 | 0x4c4198 | — |
| block_5 | BlockNode | B5 | 0x4c41b8 | — |
| block_6 | BlockNode | B6 | 0x4c41c8 | — |
| block_7 | BlockNode | B7 | 0x4c41e0 | — |
| block_8 | BlockNode | B8 | 0x4c41fc | — |
| block_9 | BlockNode | B9 | 0x4c410c | — |
| block_10 | BlockNode | B10 | 0x4c413c | — |
| block_11 | BlockNode | B11 | 0x4c4234 | — |
| stmt_0 | StmtNode | assignment | 0x4c40f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c40f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c4234, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c4108 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24d8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c4108 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c4164, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4124 | 4 |
| expr_9 | ExprNode | (ram, 0xa809b0, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c4128 | 5 |
| expr_11 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x99, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4128 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4128 | 7 |
| expr_15 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4128 | 8 |
| expr_17 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c4128 | 9 |
| expr_19 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4128 | 10 |
| expr_21 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c412c | 11 |
| expr_23 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c412c | 12 |
| expr_25 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c412c | 13 |
| expr_27 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c412c | 14 |
| expr_29 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c412c | 15 |
| expr_31 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c412c | 16 |
| expr_33 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4c4130 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c4130 | 18 |
| expr_37 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4130 | 19 |
| expr_39 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4130 | 20 |
| expr_41 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c4130 | 21 |
| expr_43 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c4130 | 22 |
| expr_45 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4134 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c4138 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c4234, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c4140 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4140 | 26 |
| expr_53 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4140 | 27 |
| expr_55 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4140 | 28 |
| expr_57 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c4140 | 29 |
| expr_59 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c4140 | 30 |
| expr_61 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4c4160 | 31 |
| expr_63 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x4c4160 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4160 | 33 |
| expr_67 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x7e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c4160 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4160 | 35 |
| expr_71 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x7e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4160 | 36 |
| expr_73 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4160 | 37 |
| expr_75 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x7e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4160 | 38 |
| expr_77 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c4160 | 39 |
| expr_79 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x7e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c4160 | 40 |
| expr_81 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4160 | 41 |
| expr_83 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4160 | 42 |
| expr_85 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c416c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4170 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4c4178 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4178 | 46 |
| expr_93 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xa76990, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4178 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c4190 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c4194 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4c4194 | 50 |
| expr_101 | ExprNode | None (ram, 0x4c41f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4194 | 51 |
| expr_103 | ExprNode | (unique, 0x10000110, 4) (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c41a8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c41ac | 53 |
| expr_107 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c41b4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c41b8 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c41b8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c41b8 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x10000100, 8), (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c41b8 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c41b8 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c41b8 | 60 |
| expr_121 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c41b8 | 61 |
| expr_123 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c41b8 | 62 |
| expr_125 | ExprNode | (ram, 0xa76988, 4) (register, 0x4040, 4), (ram, 0xa76988, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c41b8 | 63 |
| expr_127 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c41b8 | 64 |
| expr_129 | ExprNode | (ram, 0xb00264, 4) (unique, 0x10000110, 4), (ram, 0xb00264, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c41b8 | 65 |
| expr_131 | ExprNode | (register, 0x40d0, 8) (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c41b8 | 66 |
| expr_133 | ExprNode | (register, 0x40d0, 8) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c41bc | 67 |
| expr_135 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xa769a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c41c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000080, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x4c41c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c41c0 | 70 |
| expr_141 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000b8, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_142 | StmtNode | assignment | 0x4c41c4 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4c41c4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4c41e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c41c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xa7c9a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c41c8 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000088, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_150 | StmtNode | call | 0x4c41d0 | 75 |
| expr_151 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c41d0 | 76 |
| expr_153 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0xf7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c41d0 | 77 |
| expr_155 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xf7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c41d0 | 78 |
| expr_157 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0xf7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c41d0 | 79 |
| expr_159 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0xf7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c41d0 | 80 |
| expr_161 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0xf7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c41d0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000114, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c41d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c41d4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x10000124, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c41d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 4) (ram, 0xa76988, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c41d8 | 85 |
| expr_171 | ExprNode | (unique, 0xb700, 8) (register, 0x4098, 4) | — | — |
| stmt_172 | StmtNode | store | 0x4c41d8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000128, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c41d8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c41d8 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_178 | StmtNode | assignment | 0x4c41d8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000128, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c41dc | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c41e0 | 91 |
| expr_183 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_184 | StmtNode | load | 0x4c41e0 | 92 |
| expr_185 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c41e0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c41e0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c41e0 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c41e0 | 96 |
| expr_193 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c41e0 | 97 |
| expr_195 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c41e0 | 98 |
| expr_197 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (ram, 0xa76988, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c41e0 | 99 |
| expr_199 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c41e0 | 100 |
| expr_201 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (ram, 0xb00264, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c41e0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xa76990, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c41e0 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | assignment | 0x4c41e4 | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c41e8 | 104 |
| expr_209 | ExprNode | (unique, 0x9700, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c41ec | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c41f0 | 106 |
| expr_213 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000130, 4), (unique, 0x49a00, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4c41f0 | 107 |
| expr_215 | ExprNode | None (ram, 0x4c41b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c41f0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000130, 4) (unique, 0x9700, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c41f8 | 109 |
| expr_219 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c41fc | 110 |
| expr_221 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c41fc | 111 |
| expr_223 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c41fc | 112 |
| expr_225 | ExprNode | (ram, 0xa76988, 4) (register, 0x4040, 4), (ram, 0xa76988, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c41fc | 113 |
| expr_227 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c41fc | 114 |
| expr_229 | ExprNode | (ram, 0xb00264, 4) (unique, 0x10000110, 4), (ram, 0xb00264, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c4228 | 115 |
| expr_231 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0xa809b0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x4c422c | 116 |
| expr_233 | ExprNode | None (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4098, 4), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x4c422c | 117 |
| expr_235 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x13b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c422c | 118 |
| expr_237 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x13b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c422c | 119 |
| expr_239 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x13b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c422c | 120 |
| expr_241 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x13b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c422c | 121 |
| expr_243 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x13b, 4) | — | — |
| stmt_244 | StmtNode | call | 0x4c4230 | 122 |
| expr_245 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c4230 | 123 |
| expr_247 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (const, 0x13d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c4230 | 124 |
| expr_249 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x13d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c4230 | 125 |
| expr_251 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (const, 0x13d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c4230 | 126 |
| expr_253 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (const, 0x13d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c4230 | 127 |
| expr_255 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (const, 0x13d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c4234 | 128 |
| expr_257 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c4234 | 129 |
| expr_259 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c4234 | 130 |
| expr_261 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4), (ram, 0xa76988, 4), (ram, 0xa76988, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c4234 | 131 |
| expr_263 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c4234 | 132 |
| expr_265 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4), (ram, 0xb00264, 4), (ram, 0xb00264, 4) | — | — |
| stmt_266 | StmtNode | return | 0x4c4250 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c4250 | 134 |
| expr_269 | ExprNode | (ram, 0x9d24d8, 8) (ram, 0x9d24d8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c4250 | 135 |
| expr_271 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c4250 | 136 |
| expr_273 | ExprNode | (ram, 0xa76988, 4) (ram, 0xa76988, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c4250 | 137 |
| expr_275 | ExprNode | (ram, 0xa809b0, 4) (ram, 0xa809b0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c4250 | 138 |
| expr_277 | ExprNode | (ram, 0xb00264, 4) (ram, 0xb00264, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c40f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a0, 8) | inferred |
| 1 | 0x4c40f8 | if ((register, 0x4000, 1)) goto (ram, 0x4c4234, 1) |  | (ram, 0x4c4234, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x4c4108 | (unique, 0x31600, 1) = int_equal((ram, 0x9d24d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24d8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4c4108 | if ((unique, 0x31600, 1)) goto (ram, 0x4c4164, 1) |  | (ram, 0x4c4164, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4c4124 | (ram, 0xa809b0, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809b0, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 5 | 0x4c4128 | (ram, 0x328fd0, 8)((const, 0x99, 4)) |  | (ram, 0x328fd0, 8), (const, 0x99, 4) | inferred |
| 6 | 0x4c4128 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x42, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x42, 4) | inferred |
| 7 | 0x4c4128 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x42, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x42, 4) | inferred |
| 8 | 0x4c4128 | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x42, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x42, 4) | inferred |
| 9 | 0x4c4128 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x42, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x42, 4) | inferred |
| 10 | 0x4c4128 | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x42, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x42, 4) | inferred |
| 11 | 0x4c412c | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 12 | 0x4c412c | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x44, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x44, 4) | inferred |
| 13 | 0x4c412c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x44, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x44, 4) | inferred |
| 14 | 0x4c412c | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x44, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x44, 4) | inferred |
| 15 | 0x4c412c | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x44, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x44, 4) | inferred |
| 16 | 0x4c412c | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x44, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x44, 4) | inferred |
| 17 | 0x4c4130 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 18 | 0x4c4130 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x46, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x46, 4) | inferred |
| 19 | 0x4c4130 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x46, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x46, 4) | inferred |
| 20 | 0x4c4130 | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x46, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x46, 4) | inferred |
| 21 | 0x4c4130 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x46, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x46, 4) | inferred |
| 22 | 0x4c4130 | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x46, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x46, 4) | inferred |
| 23 | 0x4c4134 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 24 | 0x4c4138 | if ((register, 0x108, 1)) goto (ram, 0x4c4234, 1) |  | (ram, 0x4c4234, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4c4140 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x4c4140 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x55, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x55, 4) | inferred |
| 27 | 0x4c4140 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x55, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x55, 4) | inferred |
| 28 | 0x4c4140 | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x55, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x55, 4) | inferred |
| 29 | 0x4c4140 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x55, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x55, 4) | inferred |
| 30 | 0x4c4140 | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x55, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x55, 4) | inferred |
| 31 | 0x4c4160 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x4c4160 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x4c4160 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x7e, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x7e, 4) | inferred |
| 34 | 0x4c4160 | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 35 | 0x4c4160 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x7e, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x7e, 4) | inferred |
| 36 | 0x4c4160 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 37 | 0x4c4160 | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x7e, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x7e, 4) | inferred |
| 38 | 0x4c4160 | (ram, 0xa76988, 4) = copy((ram, 0xa76988, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4) | inferred |
| 39 | 0x4c4160 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x7e, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x7e, 4) | inferred |
| 40 | 0x4c4160 | (ram, 0xa809b0, 4) = copy((ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4) | inferred |
| 41 | 0x4c4160 | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x7e, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x4c4160 | (ram, 0xb00264, 4) = copy((ram, 0xb00264, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4) | inferred |
| 43 | 0x4c416c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x4c4170 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 45 | 0x4c4178 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4c4178 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xa76990, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xa76990, 8) | inferred |
| 47 | 0x4c4178 | (unique, 0xe300, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4c4190 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4c4194 | (unique, 0x2400, 1) = int_sless((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 50 | 0x4c4194 | if ((unique, 0x2400, 1)) goto (ram, 0x4c41f8, 1) |  | (ram, 0x4c41f8, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4c4194 | (unique, 0x10000110, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000110, 4) | (register, 0x4008, 4) | inferred |
| 52 | 0x4c41a8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x4c41ac | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x4c41b4 | (unique, 0x10000100, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x4c41b8 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 56 | 0x4c41b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x4c41b8 | (register, 0x4050, 8) = phi((unique, 0x10000100, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000100, 8), (register, 0x4050, 8) | inferred |
| 58 | 0x4c41b8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x4c41b8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 60 | 0x4c41b8 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 61 | 0x4c41b8 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 62 | 0x4c41b8 | (ram, 0xa76988, 4) = phi((register, 0x4040, 4), (ram, 0xa76988, 4)) | (ram, 0xa76988, 4) | (register, 0x4040, 4), (ram, 0xa76988, 4) | inferred |
| 63 | 0x4c41b8 | (ram, 0xa809b0, 4) = phi((ram, 0xa809b0, 4), (ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | inferred |
| 64 | 0x4c41b8 | (ram, 0xb00264, 4) = phi((unique, 0x10000110, 4), (ram, 0xb00264, 4)) | (ram, 0xb00264, 4) | (unique, 0x10000110, 4), (ram, 0xb00264, 4) | inferred |
| 65 | 0x4c41b8 | (register, 0x40d0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40d0, 8) | (unique, 0x24300, 4) | inferred |
| 66 | 0x4c41b8 | (register, 0x40d0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40d0, 8) | (unique, 0x24300, 4) | inferred |
| 67 | 0x4c41bc | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xa769a8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xa769a8, 8) | inferred |
| 68 | 0x4c41c0 | (unique, 0x100000b0, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x1000, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x1000, 8) | inferred |
| 69 | 0x4c41c0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4c41c0 | (unique, 0x22800, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100000b8, 8), (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 71 | 0x4c41c4 | (unique, 0x31600, 1) = int_notequal((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4c41c4 | if ((unique, 0x31600, 1)) goto (ram, 0x4c41e0, 1) |  | (ram, 0x4c41e0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x4c41c8 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xa7c9a8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xa7c9a8, 8) | inferred |
| 74 | 0x4c41c8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000088, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000088, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 75 | 0x4c41d0 | (ram, 0x32b850, 8)((unique, 0x10000114, 8), (unique, 0x1000011c, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | inferred |
| 76 | 0x4c41d0 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0xf7, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0xf7, 4) | inferred |
| 77 | 0x4c41d0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xf7, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xf7, 4) | inferred |
| 78 | 0x4c41d0 | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0xf7, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0xf7, 4) | inferred |
| 79 | 0x4c41d0 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0xf7, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0xf7, 4) | inferred |
| 80 | 0x4c41d0 | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0xf7, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0xf7, 4) | inferred |
| 81 | 0x4c41d0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000114, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 82 | 0x4c41d0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 4)) | (unique, 0x1000011c, 8) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 83 | 0x4c41d4 | (register, 0x4040, 8) = int_zext((unique, 0x10000124, 4)) | (register, 0x4040, 8) | (unique, 0x10000124, 4) | inferred |
| 84 | 0x4c41d4 | (unique, 0x10000124, 4) = cast((ram, 0xa76988, 4)) | (unique, 0x10000124, 4) | (ram, 0xa76988, 4) | inferred |
| 85 | 0x4c41d8 | (unique, 0xb700, 8) = int_sext((register, 0x4098, 4)) | (unique, 0xb700, 8) | (register, 0x4098, 4) | inferred |
| 86 | 0x4c41d8 | *((unique, 0xe300, 8)) = (unique, 0x10000128, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000128, 8) | exact |
| 87 | 0x4c41d8 | (unique, 0x100000d8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a0, 8)) | (unique, 0x100000d8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a0, 8) | inferred |
| 88 | 0x4c41d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4c41d8 | (unique, 0x10000128, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000128, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 90 | 0x4c41dc | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 91 | 0x4c41e0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 92 | 0x4c41e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x4c41e0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 94 | 0x4c41e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 95 | 0x4c41e0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x4c41e0 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 97 | 0x4c41e0 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 98 | 0x4c41e0 | (ram, 0xa76988, 4) = phi((ram, 0xa76988, 4), (ram, 0xa76988, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (ram, 0xa76988, 4) | inferred |
| 99 | 0x4c41e0 | (ram, 0xa809b0, 4) = phi((ram, 0xa809b0, 4), (ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | inferred |
| 100 | 0x4c41e0 | (ram, 0xb00264, 4) = phi((ram, 0xb00264, 4), (ram, 0xb00264, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (ram, 0xb00264, 4) | inferred |
| 101 | 0x4c41e0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xa76990, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xa76990, 8) | inferred |
| 102 | 0x4c41e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000078, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 103 | 0x4c41e4 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 104 | 0x4c41e8 | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 105 | 0x4c41ec | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 106 | 0x4c41f0 | (unique, 0x2800, 1) = int_sless((unique, 0x10000130, 4), (unique, 0x49a00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000130, 4), (unique, 0x49a00, 4) | inferred |
| 107 | 0x4c41f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4c41b8, 1) |  | (ram, 0x4c41b8, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x4c41f0 | (unique, 0x10000130, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000130, 4) | (unique, 0x9700, 4) | inferred |
| 109 | 0x4c41f8 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x4c41fc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 111 | 0x4c41fc | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 112 | 0x4c41fc | (ram, 0xa76988, 4) = phi((register, 0x4040, 4), (ram, 0xa76988, 4)) | (ram, 0xa76988, 4) | (register, 0x4040, 4), (ram, 0xa76988, 4) | inferred |
| 113 | 0x4c41fc | (ram, 0xa809b0, 4) = phi((ram, 0xa809b0, 4), (ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | inferred |
| 114 | 0x4c41fc | (ram, 0xb00264, 4) = phi((unique, 0x10000110, 4), (ram, 0xb00264, 4)) | (ram, 0xb00264, 4) | (unique, 0x10000110, 4), (ram, 0xb00264, 4) | inferred |
| 115 | 0x4c4228 | (ram, 0x9ea1dc, 4) = copy((ram, 0xa809b0, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0xa809b0, 4) | inferred |
| 116 | 0x4c422c | (ram, 0x3255c0, 8)((register, 0x8, 8), (register, 0x4098, 4), (const, 0x99, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4098, 4), (con... | inferred |
| 117 | 0x4c422c | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x13b, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x13b, 4) | inferred |
| 118 | 0x4c422c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x13b, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x13b, 4) | inferred |
| 119 | 0x4c422c | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x13b, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x13b, 4) | inferred |
| 120 | 0x4c422c | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x13b, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x13b, 4) | inferred |
| 121 | 0x4c422c | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x13b, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x13b, 4) | inferred |
| 122 | 0x4c4230 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 123 | 0x4c4230 | (ram, 0x9d24d8, 8) = indirect((ram, 0x9d24d8, 8), (const, 0x13d, 4)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (const, 0x13d, 4) | inferred |
| 124 | 0x4c4230 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x13d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x13d, 4) | inferred |
| 125 | 0x4c4230 | (ram, 0xa76988, 4) = indirect((ram, 0xa76988, 4), (const, 0x13d, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (const, 0x13d, 4) | inferred |
| 126 | 0x4c4230 | (ram, 0xa809b0, 4) = indirect((ram, 0xa809b0, 4), (const, 0x13d, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (const, 0x13d, 4) | inferred |
| 127 | 0x4c4230 | (ram, 0xb00264, 4) = indirect((ram, 0xb00264, 4), (const, 0x13d, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (const, 0x13d, 4) | inferred |
| 128 | 0x4c4234 | (ram, 0x9d24d8, 8) = phi((ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8), (ram, 0x9d24d8, 8) | inferred |
| 129 | 0x4c4234 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 130 | 0x4c4234 | (ram, 0xa76988, 4) = phi((ram, 0xa76988, 4), (ram, 0xa76988, 4), (ram, 0xa76988, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4), (ram, 0xa76988, 4), (ram, 0xa76988, 4) | inferred |
| 131 | 0x4c4234 | (ram, 0xa809b0, 4) = phi((ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4), (ram, 0xa809b0, 4), (ram, 0xa809b0, 4) | inferred |
| 132 | 0x4c4234 | (ram, 0xb00264, 4) = phi((ram, 0xb00264, 4), (ram, 0xb00264, 4), (ram, 0xb00264, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4), (ram, 0xb00264, 4), (ram, 0xb00264, 4) | inferred |
| 133 | 0x4c4250 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x4c4250 | (ram, 0x9d24d8, 8) = copy((ram, 0x9d24d8, 8)) | (ram, 0x9d24d8, 8) | (ram, 0x9d24d8, 8) | inferred |
| 135 | 0x4c4250 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 136 | 0x4c4250 | (ram, 0xa76988, 4) = copy((ram, 0xa76988, 4)) | (ram, 0xa76988, 4) | (ram, 0xa76988, 4) | inferred |
| 137 | 0x4c4250 | (ram, 0xa809b0, 4) = copy((ram, 0xa809b0, 4)) | (ram, 0xa809b0, 4) | (ram, 0xa809b0, 4) | inferred |
| 138 | 0x4c4250 | (ram, 0xb00264, 4) = copy((ram, 0xb00264, 4)) | (ram, 0xb00264, 4) | (ram, 0xb00264, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2144 | local_860 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c40d8\n0x4c40f8"]
    BB1["Block 1\n0x4c40fc\n0x4c4108"]
    BB2["Block 2\n0x4c4164\n0x4c4194"]
    BB3["Block 3\n0x4c41f8\n0x4c41f8"]
    BB4["Block 4\n0x4c4198\n0x4c41b4"]
    BB5["Block 5\n0x4c41b8\n0x4c41c4"]
    BB6["Block 6\n0x4c41c8\n0x4c41dc"]
    BB7["Block 7\n0x4c41e0\n0x4c41f0"]
    BB8["Block 8\n0x4c41fc\n0x4c4230"]
    BB9["Block 9\n0x4c410c\n0x4c4138"]
    BB10["Block 10\n0x4c413c\n0x4c4160"]
    BB11["Block 11\n0x4c4234\n0x4c4250"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c40d8 | 0x4c40f8 | 0 | 2 |
| 1 | 0x4c40fc | 0x4c4108 | 1 | 2 |
| 2 | 0x4c4164 | 0x4c4194 | 1 | 2 |
| 3 | 0x4c41f8 | 0x4c41f8 | 1 | 1 |
| 4 | 0x4c4198 | 0x4c41b4 | 1 | 1 |
| 5 | 0x4c41b8 | 0x4c41c4 | 2 | 2 |
| 6 | 0x4c41c8 | 0x4c41dc | 1 | 1 |
| 7 | 0x4c41e0 | 0x4c41f0 | 2 | 2 |
| 8 | 0x4c41fc | 0x4c4230 | 2 | 1 |
| 9 | 0x4c410c | 0x4c4138 | 1 | 2 |
| 10 | 0x4c413c | 0x4c4160 | 1 | 0 |
| 11 | 0x4c4234 | 0x4c4250 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4c40d8\n0x4c40fb"]
    BB1["Block 1\n0x4c40fc\n0x4c410b"]
    BB2["Block 2\n0x4c410c\n0x4c413b"]
    BB3["Block 3\n0x4c413c\n0x4c4163"]
    BB4["Block 4\n0x4c4164\n0x4c4197"]
    BB5["Block 5\n0x4c4198\n0x4c41b7"]
    BB6["Block 6\n0x4c41b8\n0x4c41c7"]
    BB7["Block 7\n0x4c41c8\n0x4c41df"]
    BB8["Block 8\n0x4c41e0\n0x4c41f3"]
    BB9["Block 9\n0x4c41f4\n0x4c41f7"]
    BB10["Block 10\n0x4c41f8\n0x4c41fb"]
    BB11["Block 11\n0x4c41fc\n0x4c4233"]
    BB12["Block 12\n0x4c4234\n0x4c4253"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c40d8 | 0x4c40fb | 9 |
| 1 | 0x4c40fc | 0x4c410b | 4 |
| 2 | 0x4c410c | 0x4c413b | 12 |
| 3 | 0x4c413c | 0x4c4163 | 10 |
| 4 | 0x4c4164 | 0x4c4197 | 13 |
| 5 | 0x4c4198 | 0x4c41b7 | 8 |
| 6 | 0x4c41b8 | 0x4c41c7 | 4 |
| 7 | 0x4c41c8 | 0x4c41df | 6 |
| 8 | 0x4c41e0 | 0x4c41f3 | 5 |
| 9 | 0x4c41f4 | 0x4c41f7 | 1 |
| 10 | 0x4c41f8 | 0x4c41fb | 1 |
| 11 | 0x4c41fc | 0x4c4233 | 14 |
| 12 | 0x4c4234 | 0x4c4253 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 1 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TriggerMissionJumpWidget | bool |
| parameter | MissionPage | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3255c0, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleMissionJump["HandleMissionJump"]
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> HandleMissionJump
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> HandleMissionJump
    DeleteWidget_callee["DeleteWidget"]
    HandleMissionJump -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    HandleMissionJump -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    HandleMissionJump -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleMissionJump -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    HandleMissionJump -->|"call"| ClearWeaponTarget_callee
    strcpy_callee["strcpy"]
    HandleMissionJump -->|"call"| strcpy_callee
    CreateListTextWidget_callee["CreateListTextWidget"]
    HandleMissionJump -->|"call"| CreateListTextWidget_callee
    StartUserPause_callee["StartUserPause"]
    HandleMissionJump -->|"call"| StartUserPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c4128` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c412c` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c4130` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4140` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c4160` | No | Yes | ClearWeaponTarget |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4c41d0` | No | Yes | strcpy |
| `CreateListTextWidget` | `CTouchInterface` | `0x3255c0` | `0x4c422c` | No | Yes | CreateListTextWidget |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4c4230` | No | Yes | StartUserPause |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871960` | — | — | INDIRECTION | No | Yes |
| `0x8b4390` | — | — | DATA | No | Yes |
| `0x4c42e4` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c46e4` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCheat::HandleMissionJump | CCheat | WRITE | Yes | Yes |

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

