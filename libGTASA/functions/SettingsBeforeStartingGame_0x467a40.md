# Function: `SettingsBeforeStartingGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467a40` |
| **Signature** | `void SettingsBeforeStartingGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x467a40` .. `0x467b1f` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:55
DWARF DIE: 2e5207
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467a40
 * Signature: void SettingsBeforeStartingGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reset @ 0x32e340 | CAudioEngine
 * CALLEE: ClearBlip @ 0x31e3f0 | CRadar
 * CALLEE: UpdateRespectStat @ 0x32fa70 | CStats
 * CALLEE: SetZoneName @ 0x319ac0 | CHud
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: ProcessFade @ 0x325170 | CCamera
 * CALLEE: ClearQueue @ 0x320a40 | CWidgetHelpText
 * CALLEE: RemoveQueuedText @ 0x326570 | CHID
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* MobileMenuImpl.cpp:55
   DWARF DIE: 2e5207
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SettingsBeforeStartingGame(void)

{
  CStats::FavoriteRadioStationList[0xc] = 0;
  CStats::FavoriteRadioStationList[0xd] = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  CStats::FavoriteRadioStationList[6] = 0;
  CStats::FavoriteRadioStationList[7] = 0;
  CStats::FavoriteRadioStationList[4] = 0;
  CStats::FavoriteRadioStationList[5] = 0;
  CStats::FavoriteRadioStationList[10] = 0;
  CStats::FavoriteRadioStationList[0xb] = 0;
  CStats::FavoriteRadioStationList[8] = 0;
  CStats::FavoriteRadioStationList[9] = 0;
  CStats::FavoriteRadioStationList[2] = 0;
  CStats::FavoriteRadioStationList[3] = 0;
  CStats::FavoriteRadioStationList[0] = 0;
  CStats::FavoriteRadioStationList[1] = 0;
  CAudioEngine::Reset(&AudioEngine);
  gMobileMenu.m_WantsToRestartGame = '\x01';
  if (gMobileMenu.waypoint_blip != 0) {
    CRadar::ClearBlip(gMobileMenu.waypoint_blip);
    gMobileMenu.waypoint_blip = 0;
  }
  CStats::UpdateRespectStat('\x01');
  CCheat::m_bHasPlayerCheated = '\0';
  CHud::SetZoneName((GxtChar *)0x0,'\x01');
  CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
  CCamera::Fade(&TheCamera,0.0,0);
  CCamera::ProcessFade(&TheCamera);
  CCamera::Fade(&TheCamera,2.0,1);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0) {
    CWidgetHelpText::ClearQueue((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2],true);
  }
  CHID::RemoveQueuedText();
  CTouchInterface::DeleteWidget(WIDGET_SHOP);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467a5c` | **PIECE** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec0, 4)` | Concatenate two values into a larger one |
| 1 | `0x467a5c` | **COPY** | `(ram, 0xcd5ec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x467a5c` | **COPY** | `(ram, 0xcd5ec4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x467a60` | **PIECE** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5ea8, 4)` | Concatenate two values into a larger one |
| 4 | `0x467a60` | **COPY** | `(ram, 0xcd5ea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x467a60` | **COPY** | `(ram, 0xcd5eac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x467a60` | **PIECE** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea0, 4)` | Concatenate two values into a larger one |
| 7 | `0x467a60` | **COPY** | `(ram, 0xcd5ea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x467a60` | **COPY** | `(ram, 0xcd5ea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x467a60` | **PIECE** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5eb8, 4)` | Concatenate two values into a larger one |
| 10 | `0x467a60` | **COPY** | `(ram, 0xcd5eb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x467a60` | **COPY** | `(ram, 0xcd5ebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x467a60` | **PIECE** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb0, 4)` | Concatenate two values into a larger one |
| 13 | `0x467a60` | **COPY** | `(ram, 0xcd5eb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x467a60` | **COPY** | `(ram, 0xcd5eb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x467a64` | **PIECE** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e98, 4)` | Concatenate two values into a larger one |
| 16 | `0x467a64` | **COPY** | `(ram, 0xcd5e98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x467a64` | **COPY** | `(ram, 0xcd5e9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x467a64` | **PIECE** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e90, 4)` | Concatenate two values into a larger one |
| 19 | `0x467a64` | **COPY** | `(ram, 0xcd5e90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x467a64` | **COPY** | `(ram, 0xcd5e94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x467a6c` | **CALL** | `` | `(ram, 0x32e340, 8), (unique, 0x10000089, 8)` | Direct function call |
| 22 | `0x467a6c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x467a6c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x467a6c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x467a6c` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x467a6c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x467a6c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x467a80` | **COPY** | `(ram, 0x9be7ec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x467a84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x467a84` | **CBRANCH** | `` | `(ram, 0x467a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x467a88` | **CALL** | `` | `(ram, 0x31e3f0, 8), (ram, 0x9be7e8, 4)` | Direct function call |
| 38 | `0x467a88` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x467a88` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x467a88` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x467a88` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x467a88` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x467a8c` | **COPY** | `(ram, 0x9be7e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x467a90` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x467a90` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x467a90` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x467a90` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x467a94` | **CALL** | `` | `(ram, 0x32fa70, 8), (const, 0x1, 1)` | Direct function call |
| 62 | `0x467a94` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x467a94` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x467a94` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x467a94` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x467a94` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x467aa8` | **COPY** | `(ram, 0xa7694f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x467aac` | **CALL** | `` | `(ram, 0x319ac0, 8), (const, 0x0, 8), (const, 0x1, 1)` | Direct function call |
| 75 | `0x467aac` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x467aac` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x467aac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x467aac` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x467aac` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x467ac8` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000091, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 87 | `0x467ac8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x467ac8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x467ac8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x467ac8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x467ac8` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x467ac8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x467ad8` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000099, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 100 | `0x467ad8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x467ad8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x467ad8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x467ad8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x467ad8` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x467ad8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x467ae0` | **CALL** | `` | `(ram, 0x325170, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 113 | `0x467ae0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x467ae0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x467ae0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x467ae0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x467ae0` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x467ae0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x467af0` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100000a9, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 126 | `0x467af0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x467af0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x467af0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x467af0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x467af0` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x467af0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x467b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x467b00` | **CBRANCH** | `` | `(ram, 0x467b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x467b08` | **CALL** | `` | `(ram, 0x320a40, 8), (unique, 0x100000b1, 8), (const, 0x1, 1)` | Direct function call |
| 141 | `0x467b08` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x467b08` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x467b08` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x467b08` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x467b08` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x467b08` | **CAST** | `(unique, 0x100000b1, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |
| 153 | `0x467b0c` | **CALL** | `` | `(ram, 0x326570, 8)` | Direct function call |
| 154 | `0x467b0c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x467b0c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x467b0c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x467b0c` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x467b0c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x467b0c` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x467b1c` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x9c, 4)` | Direct function call |
| 177 | `0x467b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x467b1c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x467b1c` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 180 | `0x467b1c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x467b1c` | **COPY** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1)` | Direct copy/assignment of a value |
| 182 | `0x467b1c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x467b1c` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 184 | `0x467b1c` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x467b1c` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 186 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x467b1c` | **COPY** | `(ram, 0xcd5e90, 8)` | `(ram, 0xcd5e90, 8)` | Direct copy/assignment of a value |
| 188 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x467b1c` | **COPY** | `(ram, 0xcd5e98, 8)` | `(ram, 0xcd5e98, 8)` | Direct copy/assignment of a value |
| 190 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x467b1c` | **COPY** | `(ram, 0xcd5ea0, 8)` | `(ram, 0xcd5ea0, 8)` | Direct copy/assignment of a value |
| 192 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x467b1c` | **COPY** | `(ram, 0xcd5ea8, 8)` | `(ram, 0xcd5ea8, 8)` | Direct copy/assignment of a value |
| 194 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x467b1c` | **COPY** | `(ram, 0xcd5eb0, 8)` | `(ram, 0xcd5eb0, 8)` | Direct copy/assignment of a value |
| 196 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x467b1c` | **COPY** | `(ram, 0xcd5eb8, 8)` | `(ram, 0xcd5eb8, 8)` | Direct copy/assignment of a value |
| 198 | `0x467b1c` | **INDIRECT** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x467b1c` | **COPY** | `(ram, 0xcd5ec0, 8)` | `(ram, 0xcd5ec0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467a40 | — |
| block_1 | BlockNode | B1 | 0x467a88 | — |
| block_2 | BlockNode | B2 | 0x467a90 | — |
| block_3 | BlockNode | B3 | 0x467b04 | — |
| block_4 | BlockNode | B4 | 0x467b0c | — |
| stmt_0 | StmtNode | assignment | 0x467a5c | 0 |
| expr_1 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec4, 4), (ram, 0xcd5ec0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x467a5c | 1 |
| expr_3 | ExprNode | (ram, 0xcd5ec0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x467a5c | 2 |
| expr_5 | ExprNode | (ram, 0xcd5ec4, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x467a60 | 3 |
| expr_7 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5eac, 4), (ram, 0xcd5ea8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467a60 | 4 |
| expr_9 | ExprNode | (ram, 0xcd5ea8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467a60 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5eac, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x467a60 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea4, 4), (ram, 0xcd5ea0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x467a60 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5ea0, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x467a60 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5ea4, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467a60 | 9 |
| expr_19 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5ebc, 4), (ram, 0xcd5eb8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x467a60 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5eb8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x467a60 | 11 |
| expr_23 | ExprNode | (ram, 0xcd5ebc, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x467a60 | 12 |
| expr_25 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb4, 4), (ram, 0xcd5eb0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x467a60 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5eb0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x467a60 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5eb4, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x467a64 | 15 |
| expr_31 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e9c, 4), (ram, 0xcd5e98, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x467a64 | 16 |
| expr_33 | ExprNode | (ram, 0xcd5e98, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x467a64 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5e9c, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x467a64 | 18 |
| expr_37 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e94, 4), (ram, 0xcd5e90, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x467a64 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5e90, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x467a64 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5e94, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x467a6c | 21 |
| expr_43 | ExprNode | None (ram, 0x32e340, 8), (unique, 0x10000089, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x467a6c | 22 |
| expr_45 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x25, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x467a6c | 23 |
| expr_47 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x467a6c | 24 |
| expr_49 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x25, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x467a6c | 25 |
| expr_51 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x25, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x467a6c | 26 |
| expr_53 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x25, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x467a6c | 27 |
| expr_55 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x25, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x467a6c | 28 |
| expr_57 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x25, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x467a6c | 29 |
| expr_59 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x25, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x467a6c | 30 |
| expr_61 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x25, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x467a6c | 31 |
| expr_63 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x25, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x467a6c | 32 |
| expr_65 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x25, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x467a6c | 33 |
| expr_67 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x467a80 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7ec, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x467a84 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7e8, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x467a84 | 36 |
| expr_73 | ExprNode | None (ram, 0x467a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x467a88 | 37 |
| expr_75 | ExprNode | None (ram, 0x31e3f0, 8), (ram, 0x9be7e8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x467a88 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x33, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x467a88 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x33, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x467a88 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x33, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x467a88 | 41 |
| expr_83 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x33, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x467a88 | 42 |
| expr_85 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x33, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x467a88 | 43 |
| expr_87 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x33, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x467a88 | 44 |
| expr_89 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x33, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x467a88 | 45 |
| expr_91 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x33, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x467a88 | 46 |
| expr_93 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x33, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x467a88 | 47 |
| expr_95 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x33, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x467a88 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x33, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x467a8c | 49 |
| expr_99 | ExprNode | (ram, 0x9be7e8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x467a90 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x467a90 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x467a90 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x467a90 | 53 |
| expr_107 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x467a90 | 54 |
| expr_109 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x467a90 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x467a90 | 56 |
| expr_113 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x467a90 | 57 |
| expr_115 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x467a90 | 58 |
| expr_117 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x467a90 | 59 |
| expr_119 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x467a90 | 60 |
| expr_121 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8) | — | — |
| stmt_122 | StmtNode | call | 0x467a94 | 61 |
| expr_123 | ExprNode | None (ram, 0x32fa70, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x467a94 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x467a94 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x467a94 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x467a94 | 65 |
| expr_131 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x467a94 | 66 |
| expr_133 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x467a94 | 67 |
| expr_135 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x39, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x467a94 | 68 |
| expr_137 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x39, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x467a94 | 69 |
| expr_139 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x39, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x467a94 | 70 |
| expr_141 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x39, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x467a94 | 71 |
| expr_143 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x39, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x467a94 | 72 |
| expr_145 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x39, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x467aa8 | 73 |
| expr_147 | ExprNode | (ram, 0xa7694f, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | call | 0x467aac | 74 |
| expr_149 | ExprNode | None (ram, 0x319ac0, 8), (const, 0x0, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x467aac | 75 |
| expr_151 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x467aac | 76 |
| expr_153 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x467aac | 77 |
| expr_155 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x467aac | 78 |
| expr_157 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x467aac | 79 |
| expr_159 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x467aac | 80 |
| expr_161 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x467aac | 81 |
| expr_163 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x467aac | 82 |
| expr_165 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x467aac | 83 |
| expr_167 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x467aac | 84 |
| expr_169 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x467aac | 85 |
| expr_171 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x44, 4) | — | — |
| stmt_172 | StmtNode | call | 0x467ac8 | 86 |
| expr_173 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x10000091, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x467ac8 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x467ac8 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x467ac8 | 89 |
| expr_179 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x467ac8 | 90 |
| expr_181 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x467ac8 | 91 |
| expr_183 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x467ac8 | 92 |
| expr_185 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x467ac8 | 93 |
| expr_187 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x467ac8 | 94 |
| expr_189 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x467ac8 | 95 |
| expr_191 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x467ac8 | 96 |
| expr_193 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x50, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x467ac8 | 97 |
| expr_195 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x50, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x467ac8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x467ad8 | 99 |
| expr_199 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x10000099, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x467ad8 | 100 |
| expr_201 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x5b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x467ad8 | 101 |
| expr_203 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x5b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x467ad8 | 102 |
| expr_205 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x5b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x467ad8 | 103 |
| expr_207 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x5b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x467ad8 | 104 |
| expr_209 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x5b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x467ad8 | 105 |
| expr_211 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x5b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x467ad8 | 106 |
| expr_213 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x5b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x467ad8 | 107 |
| expr_215 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x5b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x467ad8 | 108 |
| expr_217 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x5b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x467ad8 | 109 |
| expr_219 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x5b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x467ad8 | 110 |
| expr_221 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x5b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x467ad8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_224 | StmtNode | call | 0x467ae0 | 112 |
| expr_225 | ExprNode | None (ram, 0x325170, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x467ae0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x5e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x467ae0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x5e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x467ae0 | 115 |
| expr_231 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x5e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x467ae0 | 116 |
| expr_233 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x5e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x467ae0 | 117 |
| expr_235 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x5e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x467ae0 | 118 |
| expr_237 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x5e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x467ae0 | 119 |
| expr_239 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x5e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x467ae0 | 120 |
| expr_241 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x5e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x467ae0 | 121 |
| expr_243 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x5e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x467ae0 | 122 |
| expr_245 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x5e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x467ae0 | 123 |
| expr_247 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x5e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x467ae0 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x467af0 | 125 |
| expr_251 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x100000a9, 8), (const, 0x40000000, 4), (co... | — | — |
| stmt_252 | StmtNode | assignment | 0x467af0 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x67, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x467af0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x67, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x467af0 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x67, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x467af0 | 129 |
| expr_259 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x67, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x467af0 | 130 |
| expr_261 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x67, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x467af0 | 131 |
| expr_263 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x67, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x467af0 | 132 |
| expr_265 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x67, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x467af0 | 133 |
| expr_267 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x67, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x467af0 | 134 |
| expr_269 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x67, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x467af0 | 135 |
| expr_271 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x67, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x467af0 | 136 |
| expr_273 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x67, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x467af0 | 137 |
| expr_275 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x467b00 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2520, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x467b00 | 139 |
| expr_279 | ExprNode | None (ram, 0x467b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | call | 0x467b08 | 140 |
| expr_281 | ExprNode | None (ram, 0x320a40, 8), (unique, 0x100000b1, 8), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x467b08 | 141 |
| expr_283 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x71, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x467b08 | 142 |
| expr_285 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x71, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x467b08 | 143 |
| expr_287 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x71, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x467b08 | 144 |
| expr_289 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x71, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x467b08 | 145 |
| expr_291 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x71, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x467b08 | 146 |
| expr_293 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x71, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x467b08 | 147 |
| expr_295 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x71, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x467b08 | 148 |
| expr_297 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x71, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x467b08 | 149 |
| expr_299 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x71, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x467b08 | 150 |
| expr_301 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x71, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x467b08 | 151 |
| expr_303 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x71, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x467b08 | 152 |
| expr_305 | ExprNode | (unique, 0x100000b1, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_306 | StmtNode | call | 0x467b0c | 153 |
| expr_307 | ExprNode | None (ram, 0x326570, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x467b0c | 154 |
| expr_309 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x73, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x467b0c | 155 |
| expr_311 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x467b0c | 156 |
| expr_313 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x73, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x467b0c | 157 |
| expr_315 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x467b0c | 158 |
| expr_317 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x73, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x467b0c | 159 |
| expr_319 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x467b0c | 160 |
| expr_321 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x73, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x467b0c | 161 |
| expr_323 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x467b0c | 162 |
| expr_325 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x73, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x467b0c | 163 |
| expr_327 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x467b0c | 164 |
| expr_329 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x73, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x467b0c | 165 |
| expr_331 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x467b0c | 166 |
| expr_333 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x73, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x467b0c | 167 |
| expr_335 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x467b0c | 168 |
| expr_337 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x73, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x467b0c | 169 |
| expr_339 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x467b0c | 170 |
| expr_341 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x73, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x467b0c | 171 |
| expr_343 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x467b0c | 172 |
| expr_345 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x73, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x467b0c | 173 |
| expr_347 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x467b0c | 174 |
| expr_349 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x73, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x467b0c | 175 |
| expr_351 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x467b1c | 176 |
| expr_353 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x9c, 4) | — | — |
| stmt_354 | StmtNode | return | 0x467b1c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x467b1c | 178 |
| expr_357 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x7e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x467b1c | 179 |
| expr_359 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x467b1c | 180 |
| expr_361 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x7e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x467b1c | 181 |
| expr_363 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x467b1c | 182 |
| expr_365 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x7e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x467b1c | 183 |
| expr_367 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x467b1c | 184 |
| expr_369 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x7e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x467b1c | 185 |
| expr_371 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x467b1c | 186 |
| expr_373 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8), (const, 0x7e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x467b1c | 187 |
| expr_375 | ExprNode | (ram, 0xcd5e90, 8) (ram, 0xcd5e90, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x467b1c | 188 |
| expr_377 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8), (const, 0x7e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x467b1c | 189 |
| expr_379 | ExprNode | (ram, 0xcd5e98, 8) (ram, 0xcd5e98, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x467b1c | 190 |
| expr_381 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8), (const, 0x7e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x467b1c | 191 |
| expr_383 | ExprNode | (ram, 0xcd5ea0, 8) (ram, 0xcd5ea0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x467b1c | 192 |
| expr_385 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8), (const, 0x7e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x467b1c | 193 |
| expr_387 | ExprNode | (ram, 0xcd5ea8, 8) (ram, 0xcd5ea8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x467b1c | 194 |
| expr_389 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8), (const, 0x7e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x467b1c | 195 |
| expr_391 | ExprNode | (ram, 0xcd5eb0, 8) (ram, 0xcd5eb0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x467b1c | 196 |
| expr_393 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8), (const, 0x7e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x467b1c | 197 |
| expr_395 | ExprNode | (ram, 0xcd5eb8, 8) (ram, 0xcd5eb8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x467b1c | 198 |
| expr_397 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8), (const, 0x7e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x467b1c | 199 |
| expr_399 | ExprNode | (ram, 0xcd5ec0, 8) (ram, 0xcd5ec0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467a5c | (ram, 0xcd5ec0, 8) = piece((ram, 0xcd5ec4, 4), (ram, 0xcd5ec0, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec4, 4), (ram, 0xcd5ec0, 4) | inferred |
| 1 | 0x467a5c | (ram, 0xcd5ec0, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5ec0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x467a5c | (ram, 0xcd5ec4, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5ec4, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x467a60 | (ram, 0xcd5ea8, 8) = piece((ram, 0xcd5eac, 4), (ram, 0xcd5ea8, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5eac, 4), (ram, 0xcd5ea8, 4) | inferred |
| 4 | 0x467a60 | (ram, 0xcd5ea8, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5ea8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x467a60 | (ram, 0xcd5eac, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5eac, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x467a60 | (ram, 0xcd5ea0, 8) = piece((ram, 0xcd5ea4, 4), (ram, 0xcd5ea0, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea4, 4), (ram, 0xcd5ea0, 4) | inferred |
| 7 | 0x467a60 | (ram, 0xcd5ea0, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5ea0, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x467a60 | (ram, 0xcd5ea4, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5ea4, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x467a60 | (ram, 0xcd5eb8, 8) = piece((ram, 0xcd5ebc, 4), (ram, 0xcd5eb8, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5ebc, 4), (ram, 0xcd5eb8, 4) | inferred |
| 10 | 0x467a60 | (ram, 0xcd5eb8, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5eb8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x467a60 | (ram, 0xcd5ebc, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5ebc, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x467a60 | (ram, 0xcd5eb0, 8) = piece((ram, 0xcd5eb4, 4), (ram, 0xcd5eb0, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb4, 4), (ram, 0xcd5eb0, 4) | inferred |
| 13 | 0x467a60 | (ram, 0xcd5eb0, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5eb0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x467a60 | (ram, 0xcd5eb4, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5eb4, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x467a64 | (ram, 0xcd5e98, 8) = piece((ram, 0xcd5e9c, 4), (ram, 0xcd5e98, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e9c, 4), (ram, 0xcd5e98, 4) | inferred |
| 16 | 0x467a64 | (ram, 0xcd5e98, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5e98, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x467a64 | (ram, 0xcd5e9c, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5e9c, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x467a64 | (ram, 0xcd5e90, 8) = piece((ram, 0xcd5e94, 4), (ram, 0xcd5e90, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e94, 4), (ram, 0xcd5e90, 4) | inferred |
| 19 | 0x467a64 | (ram, 0xcd5e90, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5e90, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x467a64 | (ram, 0xcd5e94, 4) = copy((const, 0x0, 4)) | (ram, 0xcd5e94, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x467a6c | (ram, 0x32e340, 8)((unique, 0x10000089, 8)) |  | (ram, 0x32e340, 8), (unique, 0x10000089, 8) | inferred |
| 22 | 0x467a6c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x25, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x25, 4) | inferred |
| 23 | 0x467a6c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x25, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x25, 4) | inferred |
| 24 | 0x467a6c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x25, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x25, 4) | inferred |
| 25 | 0x467a6c | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x25, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x25, 4) | inferred |
| 26 | 0x467a6c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x25, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x25, 4) | inferred |
| 27 | 0x467a6c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x25, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x25, 4) | inferred |
| 28 | 0x467a6c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x25, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x25, 4) | inferred |
| 29 | 0x467a6c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x25, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x25, 4) | inferred |
| 30 | 0x467a6c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x25, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x25, 4) | inferred |
| 31 | 0x467a6c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x25, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x25, 4) | inferred |
| 32 | 0x467a6c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x25, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x25, 4) | inferred |
| 33 | 0x467a6c | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 34 | 0x467a80 | (ram, 0x9be7ec, 1) = copy((const, 0x1, 1)) | (ram, 0x9be7ec, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x467a84 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7e8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7e8, 4), (const, 0x0, 4) | inferred |
| 36 | 0x467a84 | if ((unique, 0x31500, 1)) goto (ram, 0x467a90, 1) |  | (ram, 0x467a90, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x467a88 | (ram, 0x31e3f0, 8)((ram, 0x9be7e8, 4)) |  | (ram, 0x31e3f0, 8), (ram, 0x9be7e8, 4) | inferred |
| 38 | 0x467a88 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x33, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x33, 4) | inferred |
| 39 | 0x467a88 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x33, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x33, 4) | inferred |
| 40 | 0x467a88 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x33, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x33, 4) | inferred |
| 41 | 0x467a88 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x33, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x33, 4) | inferred |
| 42 | 0x467a88 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x33, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x33, 4) | inferred |
| 43 | 0x467a88 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x33, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x33, 4) | inferred |
| 44 | 0x467a88 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x33, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x33, 4) | inferred |
| 45 | 0x467a88 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x33, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x33, 4) | inferred |
| 46 | 0x467a88 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x33, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x33, 4) | inferred |
| 47 | 0x467a88 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x33, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x33, 4) | inferred |
| 48 | 0x467a88 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x33, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x33, 4) | inferred |
| 49 | 0x467a8c | (ram, 0x9be7e8, 4) = copy((const, 0x0, 4)) | (ram, 0x9be7e8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x467a90 | (ram, 0x9be7e8, 4) = phi((ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | inferred |
| 51 | 0x467a90 | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 52 | 0x467a90 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 53 | 0x467a90 | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | inferred |
| 54 | 0x467a90 | (ram, 0xcd5e90, 8) = phi((ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8) | inferred |
| 55 | 0x467a90 | (ram, 0xcd5e98, 8) = phi((ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8) | inferred |
| 56 | 0x467a90 | (ram, 0xcd5ea0, 8) = phi((ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8) | inferred |
| 57 | 0x467a90 | (ram, 0xcd5ea8, 8) = phi((ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8) | inferred |
| 58 | 0x467a90 | (ram, 0xcd5eb0, 8) = phi((ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8) | inferred |
| 59 | 0x467a90 | (ram, 0xcd5eb8, 8) = phi((ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8) | inferred |
| 60 | 0x467a90 | (ram, 0xcd5ec0, 8) = phi((ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8) | inferred |
| 61 | 0x467a94 | (ram, 0x32fa70, 8)((const, 0x1, 1)) |  | (ram, 0x32fa70, 8), (const, 0x1, 1) | inferred |
| 62 | 0x467a94 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x39, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x39, 4) | inferred |
| 63 | 0x467a94 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x39, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x39, 4) | inferred |
| 64 | 0x467a94 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x39, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x39, 4) | inferred |
| 65 | 0x467a94 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x39, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x39, 4) | inferred |
| 66 | 0x467a94 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x39, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x39, 4) | inferred |
| 67 | 0x467a94 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x39, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x39, 4) | inferred |
| 68 | 0x467a94 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x39, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x39, 4) | inferred |
| 69 | 0x467a94 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x39, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x39, 4) | inferred |
| 70 | 0x467a94 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x39, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x39, 4) | inferred |
| 71 | 0x467a94 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x39, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x39, 4) | inferred |
| 72 | 0x467a94 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x39, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x39, 4) | inferred |
| 73 | 0x467aa8 | (ram, 0xa7694f, 1) = copy((const, 0x0, 1)) | (ram, 0xa7694f, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x467aac | (ram, 0x319ac0, 8)((const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x319ac0, 8), (const, 0x0, 8), (const, 0x1, 1) | inferred |
| 75 | 0x467aac | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x44, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x44, 4) | inferred |
| 76 | 0x467aac | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x44, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x44, 4) | inferred |
| 77 | 0x467aac | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x44, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x44, 4) | inferred |
| 78 | 0x467aac | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x44, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x44, 4) | inferred |
| 79 | 0x467aac | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x44, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x44, 4) | inferred |
| 80 | 0x467aac | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x44, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x44, 4) | inferred |
| 81 | 0x467aac | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x44, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x44, 4) | inferred |
| 82 | 0x467aac | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x44, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x44, 4) | inferred |
| 83 | 0x467aac | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x44, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x44, 4) | inferred |
| 84 | 0x467aac | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x44, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x44, 4) | inferred |
| 85 | 0x467aac | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x44, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x44, 4) | inferred |
| 86 | 0x467ac8 | (ram, 0x329ce0, 8)((unique, 0x10000091, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x10000091, 8), (const, 0x0, 1), (cons... | inferred |
| 87 | 0x467ac8 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x50, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x50, 4) | inferred |
| 88 | 0x467ac8 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x50, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x50, 4) | inferred |
| 89 | 0x467ac8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x50, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x50, 4) | inferred |
| 90 | 0x467ac8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x50, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x50, 4) | inferred |
| 91 | 0x467ac8 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x50, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x50, 4) | inferred |
| 92 | 0x467ac8 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x50, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x50, 4) | inferred |
| 93 | 0x467ac8 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x50, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x50, 4) | inferred |
| 94 | 0x467ac8 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x50, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x50, 4) | inferred |
| 95 | 0x467ac8 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x50, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x50, 4) | inferred |
| 96 | 0x467ac8 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x50, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x50, 4) | inferred |
| 97 | 0x467ac8 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x50, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x50, 4) | inferred |
| 98 | 0x467ac8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 99 | 0x467ad8 | (ram, 0x32ef70, 8)((unique, 0x10000099, 8), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x10000099, 8), (const, 0x0, 4), (cons... | inferred |
| 100 | 0x467ad8 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x5b, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x5b, 4) | inferred |
| 101 | 0x467ad8 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x5b, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x5b, 4) | inferred |
| 102 | 0x467ad8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x5b, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x5b, 4) | inferred |
| 103 | 0x467ad8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x5b, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x5b, 4) | inferred |
| 104 | 0x467ad8 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x5b, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x5b, 4) | inferred |
| 105 | 0x467ad8 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x5b, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x5b, 4) | inferred |
| 106 | 0x467ad8 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x5b, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x5b, 4) | inferred |
| 107 | 0x467ad8 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x5b, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x5b, 4) | inferred |
| 108 | 0x467ad8 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x5b, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x5b, 4) | inferred |
| 109 | 0x467ad8 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x5b, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x5b, 4) | inferred |
| 110 | 0x467ad8 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x5b, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x5b, 4) | inferred |
| 111 | 0x467ad8 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 112 | 0x467ae0 | (ram, 0x325170, 8)((unique, 0x100000a1, 8)) |  | (ram, 0x325170, 8), (unique, 0x100000a1, 8) | inferred |
| 113 | 0x467ae0 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x5e, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x5e, 4) | inferred |
| 114 | 0x467ae0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x5e, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x5e, 4) | inferred |
| 115 | 0x467ae0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x5e, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x5e, 4) | inferred |
| 116 | 0x467ae0 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x5e, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x5e, 4) | inferred |
| 117 | 0x467ae0 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x5e, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x5e, 4) | inferred |
| 118 | 0x467ae0 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x5e, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x5e, 4) | inferred |
| 119 | 0x467ae0 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x5e, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x5e, 4) | inferred |
| 120 | 0x467ae0 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x5e, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x5e, 4) | inferred |
| 121 | 0x467ae0 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x5e, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x5e, 4) | inferred |
| 122 | 0x467ae0 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x5e, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x5e, 4) | inferred |
| 123 | 0x467ae0 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x5e, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x5e, 4) | inferred |
| 124 | 0x467ae0 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 125 | 0x467af0 | (ram, 0x32ef70, 8)((unique, 0x100000a9, 8), (const, 0x40000000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x100000a9, 8), (const, 0x40000000, 4)... | inferred |
| 126 | 0x467af0 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x67, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x67, 4) | inferred |
| 127 | 0x467af0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x67, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x67, 4) | inferred |
| 128 | 0x467af0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x67, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x67, 4) | inferred |
| 129 | 0x467af0 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x67, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x67, 4) | inferred |
| 130 | 0x467af0 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x67, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x67, 4) | inferred |
| 131 | 0x467af0 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x67, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x67, 4) | inferred |
| 132 | 0x467af0 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x67, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x67, 4) | inferred |
| 133 | 0x467af0 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x67, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x67, 4) | inferred |
| 134 | 0x467af0 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x67, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x67, 4) | inferred |
| 135 | 0x467af0 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x67, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x67, 4) | inferred |
| 136 | 0x467af0 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x67, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x67, 4) | inferred |
| 137 | 0x467af0 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 138 | 0x467b00 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2520, 8), (const, 0x0, 8) | inferred |
| 139 | 0x467b00 | if ((unique, 0x31600, 1)) goto (ram, 0x467b0c, 1) |  | (ram, 0x467b0c, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x467b08 | (ram, 0x320a40, 8)((unique, 0x100000b1, 8), (const, 0x1, 1)) |  | (ram, 0x320a40, 8), (unique, 0x100000b1, 8), (const, 0x1, 1) | inferred |
| 141 | 0x467b08 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x71, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x71, 4) | inferred |
| 142 | 0x467b08 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x71, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x71, 4) | inferred |
| 143 | 0x467b08 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x71, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x71, 4) | inferred |
| 144 | 0x467b08 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x71, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x71, 4) | inferred |
| 145 | 0x467b08 | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x71, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x71, 4) | inferred |
| 146 | 0x467b08 | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x71, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x71, 4) | inferred |
| 147 | 0x467b08 | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x71, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x71, 4) | inferred |
| 148 | 0x467b08 | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x71, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x71, 4) | inferred |
| 149 | 0x467b08 | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x71, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x71, 4) | inferred |
| 150 | 0x467b08 | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x71, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x71, 4) | inferred |
| 151 | 0x467b08 | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x71, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x71, 4) | inferred |
| 152 | 0x467b08 | (unique, 0x100000b1, 8) = cast((ram, 0x9d2520, 8)) | (unique, 0x100000b1, 8) | (ram, 0x9d2520, 8) | inferred |
| 153 | 0x467b0c | (ram, 0x326570, 8)() |  | (ram, 0x326570, 8) | inferred |
| 154 | 0x467b0c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x73, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x73, 4) | inferred |
| 155 | 0x467b0c | (ram, 0x9be7e8, 4) = phi((ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | inferred |
| 156 | 0x467b0c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x73, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x73, 4) | inferred |
| 157 | 0x467b0c | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 158 | 0x467b0c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x73, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x73, 4) | inferred |
| 159 | 0x467b0c | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 160 | 0x467b0c | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x73, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x73, 4) | inferred |
| 161 | 0x467b0c | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | inferred |
| 162 | 0x467b0c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x73, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x73, 4) | inferred |
| 163 | 0x467b0c | (ram, 0xcd5e90, 8) = phi((ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (ram, 0xcd5e90, 8) | inferred |
| 164 | 0x467b0c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x73, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x73, 4) | inferred |
| 165 | 0x467b0c | (ram, 0xcd5e98, 8) = phi((ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (ram, 0xcd5e98, 8) | inferred |
| 166 | 0x467b0c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x73, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x73, 4) | inferred |
| 167 | 0x467b0c | (ram, 0xcd5ea0, 8) = phi((ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (ram, 0xcd5ea0, 8) | inferred |
| 168 | 0x467b0c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x73, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x73, 4) | inferred |
| 169 | 0x467b0c | (ram, 0xcd5ea8, 8) = phi((ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (ram, 0xcd5ea8, 8) | inferred |
| 170 | 0x467b0c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x73, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x73, 4) | inferred |
| 171 | 0x467b0c | (ram, 0xcd5eb0, 8) = phi((ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (ram, 0xcd5eb0, 8) | inferred |
| 172 | 0x467b0c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x73, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x73, 4) | inferred |
| 173 | 0x467b0c | (ram, 0xcd5eb8, 8) = phi((ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (ram, 0xcd5eb8, 8) | inferred |
| 174 | 0x467b0c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x73, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x73, 4) | inferred |
| 175 | 0x467b0c | (ram, 0xcd5ec0, 8) = phi((ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (ram, 0xcd5ec0, 8) | inferred |
| 176 | 0x467b1c | (ram, 0x328fd0, 8)((const, 0x9c, 4)) |  | (ram, 0x328fd0, 8), (const, 0x9c, 4) | inferred |
| 177 | 0x467b1c | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x467b1c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x7e, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x7e, 4) | inferred |
| 179 | 0x467b1c | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 180 | 0x467b1c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x7e, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x7e, 4) | inferred |
| 181 | 0x467b1c | (ram, 0x9be7ec, 1) = copy((ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1) | inferred |
| 182 | 0x467b1c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x7e, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x7e, 4) | inferred |
| 183 | 0x467b1c | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 184 | 0x467b1c | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x7e, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x7e, 4) | inferred |
| 185 | 0x467b1c | (ram, 0xa7694f, 1) = copy((ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1) | inferred |
| 186 | 0x467b1c | (ram, 0xcd5e90, 8) = indirect((ram, 0xcd5e90, 8), (const, 0x7e, 4)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8), (const, 0x7e, 4) | inferred |
| 187 | 0x467b1c | (ram, 0xcd5e90, 8) = copy((ram, 0xcd5e90, 8)) | (ram, 0xcd5e90, 8) | (ram, 0xcd5e90, 8) | inferred |
| 188 | 0x467b1c | (ram, 0xcd5e98, 8) = indirect((ram, 0xcd5e98, 8), (const, 0x7e, 4)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8), (const, 0x7e, 4) | inferred |
| 189 | 0x467b1c | (ram, 0xcd5e98, 8) = copy((ram, 0xcd5e98, 8)) | (ram, 0xcd5e98, 8) | (ram, 0xcd5e98, 8) | inferred |
| 190 | 0x467b1c | (ram, 0xcd5ea0, 8) = indirect((ram, 0xcd5ea0, 8), (const, 0x7e, 4)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8), (const, 0x7e, 4) | inferred |
| 191 | 0x467b1c | (ram, 0xcd5ea0, 8) = copy((ram, 0xcd5ea0, 8)) | (ram, 0xcd5ea0, 8) | (ram, 0xcd5ea0, 8) | inferred |
| 192 | 0x467b1c | (ram, 0xcd5ea8, 8) = indirect((ram, 0xcd5ea8, 8), (const, 0x7e, 4)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8), (const, 0x7e, 4) | inferred |
| 193 | 0x467b1c | (ram, 0xcd5ea8, 8) = copy((ram, 0xcd5ea8, 8)) | (ram, 0xcd5ea8, 8) | (ram, 0xcd5ea8, 8) | inferred |
| 194 | 0x467b1c | (ram, 0xcd5eb0, 8) = indirect((ram, 0xcd5eb0, 8), (const, 0x7e, 4)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8), (const, 0x7e, 4) | inferred |
| 195 | 0x467b1c | (ram, 0xcd5eb0, 8) = copy((ram, 0xcd5eb0, 8)) | (ram, 0xcd5eb0, 8) | (ram, 0xcd5eb0, 8) | inferred |
| 196 | 0x467b1c | (ram, 0xcd5eb8, 8) = indirect((ram, 0xcd5eb8, 8), (const, 0x7e, 4)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8), (const, 0x7e, 4) | inferred |
| 197 | 0x467b1c | (ram, 0xcd5eb8, 8) = copy((ram, 0xcd5eb8, 8)) | (ram, 0xcd5eb8, 8) | (ram, 0xcd5eb8, 8) | inferred |
| 198 | 0x467b1c | (ram, 0xcd5ec0, 8) = indirect((ram, 0xcd5ec0, 8), (const, 0x7e, 4)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8), (const, 0x7e, 4) | inferred |
| 199 | 0x467b1c | (ram, 0xcd5ec0, 8) = copy((ram, 0xcd5ec0, 8)) | (ram, 0xcd5ec0, 8) | (ram, 0xcd5ec0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x467a40\n0x467a84"]
    BB1["Block 1\n0x467a88\n0x467a8c"]
    BB2["Block 2\n0x467a90\n0x467b00"]
    BB3["Block 3\n0x467b04\n0x467b08"]
    BB4["Block 4\n0x467b0c\n0x467b1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467a40 | 0x467a84 | 0 | 2 |
| 1 | 0x467a88 | 0x467a8c | 1 | 1 |
| 2 | 0x467a90 | 0x467b00 | 2 | 2 |
| 3 | 0x467b04 | 0x467b08 | 1 | 1 |
| 4 | 0x467b0c | 0x467b1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x467a40\n0x467a87"]
    BB1["Block 1\n0x467a88\n0x467a8f"]
    BB2["Block 2\n0x467a90\n0x467b03"]
    BB3["Block 3\n0x467b04\n0x467b0b"]
    BB4["Block 4\n0x467b0c\n0x467b1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467a40 | 0x467a87 | 18 |
| 1 | 0x467a88 | 0x467a8f | 2 |
| 2 | 0x467a90 | 0x467b03 | 29 |
| 3 | 0x467b04 | 0x467b0b | 2 |
| 4 | 0x467b0c | 0x467b1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e340, 8) |
| call_arg | callee: (ram, 0x31e3f0, 8) |
| call_arg | callee: (ram, 0x32fa70, 8) |
| call_arg | callee: (ram, 0x319ac0, 8) |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x325170, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x320a40, 8) |
| call_arg | callee: (ram, 0x326570, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SettingsBeforeStartingGame["SettingsBeforeStartingGame"]
    Menu_LoadSlot_caller["Menu_LoadSlot"]
    Menu_LoadSlot_caller --> SettingsBeforeStartingGame
    Menu_RetryMission_caller["Menu_RetryMission"]
    Menu_RetryMission_caller --> SettingsBeforeStartingGame
    Menu_NewGame_caller["Menu_NewGame"]
    Menu_NewGame_caller --> SettingsBeforeStartingGame
    Menu_Resume_caller["Menu_Resume"]
    Menu_Resume_caller --> SettingsBeforeStartingGame
    Reset_callee["Reset"]
    SettingsBeforeStartingGame -->|"call"| Reset_callee
    ClearBlip_callee["ClearBlip"]
    SettingsBeforeStartingGame -->|"call"| ClearBlip_callee
    UpdateRespectStat_callee["UpdateRespectStat"]
    SettingsBeforeStartingGame -->|"call"| UpdateRespectStat_callee
    SetZoneName_callee["SetZoneName"]
    SettingsBeforeStartingGame -->|"call"| SetZoneName_callee
    SetFadeColour_callee["SetFadeColour"]
    SettingsBeforeStartingGame -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    SettingsBeforeStartingGame -->|"call"| Fade_callee
    ProcessFade_callee["ProcessFade"]
    SettingsBeforeStartingGame -->|"call"| ProcessFade_callee
    Fade_callee["Fade"]
    SettingsBeforeStartingGame -->|"call"| Fade_callee
    ClearQueue_callee["ClearQueue"]
    SettingsBeforeStartingGame -->|"call"| ClearQueue_callee
    RemoveQueuedText_callee["RemoveQueuedText"]
    SettingsBeforeStartingGame -->|"call"| RemoveQueuedText_callee
    DeleteWidget_callee["DeleteWidget"]
    SettingsBeforeStartingGame -->|"call"| DeleteWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSlot` | `—` | `0x468084` |
| `Menu_RetryMission` | `—` | `0x467ff4` |
| `Menu_NewGame` | `—` | `0x4683e4` |
| `Menu_Resume` | `—` | `0x468400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x32e340` | `0x467a6c` | No | Yes | Reset |
| `ClearBlip` | `CRadar` | `0x31e3f0` | `0x467a88` | No | Yes | ClearBlip |
| `UpdateRespectStat` | `CStats` | `0x32fa70` | `0x467a94` | No | Yes | UpdateRespectStat |
| `SetZoneName` | `CHud` | `0x319ac0` | `0x467aac` | No | Yes | SetZoneName |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x467ac8` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x467ad8` | No | Yes | Fade |
| `ProcessFade` | `CCamera` | `0x325170` | `0x467ae0` | No | Yes | ProcessFade |
| `Fade` | `CCamera` | `0x32ef70` | `0x467af0` | No | Yes | Fade |
| `ClearQueue` | `CWidgetHelpText` | `0x320a40` | `0x467b08` | No | Yes | ClearQueue |
| `RemoveQueuedText` | `CHID` | `0x326570` | `0x467b0c` | No | Yes | RemoveQueuedText |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x467b1c` | No | Yes | DeleteWidget |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ef70` | — | — | INDIRECTION | No | Yes |
| `0x8a9270` | — | — | DATA | No | Yes |
| `0x468040` | Menu_RetryMission | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4680b4` | Menu_LoadSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468434` | Menu_Resume | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4683f0` | Menu_NewGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SettingsBeforeStartingGame | — | WRITE | Yes | Yes |
